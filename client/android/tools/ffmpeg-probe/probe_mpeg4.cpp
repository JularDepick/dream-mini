//
// FFmpeg 4.4.4 双 ABI 探针.
//
// 按 MCIWrap(由 FFmpeg 2.3.2 反编译而来) 的调用序列完整跑一遍 mpeg4 编码 + mp4 封装,
// 覆盖 MCIWrap 用到的全部 22 个 ffmpeg API. 既是链接证据, 也是运行期证据:
// 推到设备上执行后, 只要打印 [probe] RESULT OK 并产出可播放的 mp4, 就说明符号与行为都可用.
//
// 用法: probe_mpeg4 [输出路径] [帧数]
//
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cstdint>

extern "C" {
#include <libavcodec/avcodec.h>
#include <libavformat/avformat.h>
#include <libavutil/mathematics.h>
#include <libswscale/swscale.h>
}

#define PROBE_W 320
#define PROBE_H 240
#define PROBE_FPS 20
#define PROBE_FRAMES 40
/* flush 阶段最多再喂这么多次空帧, 取完编码器里的残留包. */
#define PROBE_FLUSH 32

static int g_hits = 0;
static const char *g_hit_names[32];

/* 记录一次 API 触达, 结束时打印覆盖清单. */
static void hit(const char *name)
{
    for (int i = 0; i < g_hits; i++) {
        if (strcmp(g_hit_names[i], name) == 0) {
            return;
        }
    }
    if (g_hits < 32) {
        g_hit_names[g_hits++] = name;
    }
}

#define HIT(x) do { hit(x); } while (0)

static void fail(const char *step, int err)
{
    printf("[probe] FAIL %s: %d\n", step, err);
    fflush(stdout);
    exit(1);
}

int main(int argc, char **argv)
{
    const char *out = (argc > 1) ? argv[1] : "probe.mp4";
    int frames = (argc > 2) ? atoi(argv[2]) : PROBE_FRAMES;
    if (frames <= 0) {
        frames = PROBE_FRAMES;
    }

    printf("[probe] libavcodec=%d.%d.%d libavformat=%d.%d.%d libavutil=%d.%d.%d libswscale=%d.%d.%d\n",
           LIBAVCODEC_VERSION_MAJOR, LIBAVCODEC_VERSION_MINOR, LIBAVCODEC_VERSION_MICRO,
           LIBAVFORMAT_VERSION_MAJOR, LIBAVFORMAT_VERSION_MINOR, LIBAVFORMAT_VERSION_MICRO,
           LIBAVUTIL_VERSION_MAJOR, LIBAVUTIL_VERSION_MINOR, LIBAVUTIL_VERSION_MICRO,
           LIBSWSCALE_VERSION_MAJOR, LIBSWSCALE_VERSION_MINOR, LIBSWSCALE_VERSION_MICRO);
    printf("[probe] license=%s\n", avcodec_license());
    printf("[probe] out=%s frames=%d\n", out, frames);
    fflush(stdout);

    /* 1. av_register_all: 4.x 里是空操作, 保留以贴合 2.3.2 调用序列. */
    av_register_all();
    HIT("av_register_all");

    /* 2. 找 mpeg4 编码器: 这是本探针最核心的一条, 证明编码器真的编进了 .so. */
    const AVCodec *codec = avcodec_find_encoder(AV_CODEC_ID_MPEG4);
    HIT("avcodec_find_encoder");
    if (!codec) {
        fail("avcodec_find_encoder(AV_CODEC_ID_MPEG4) 返回 NULL", -1);
    }
    printf("[probe] encoder=%s id=%d\n", codec->name, (int)codec->id);
    fflush(stdout);

    /* 3. 输出上下文 + 流. */
    AVFormatContext *fmt = NULL;
    int ret = avformat_alloc_output_context2(&fmt, NULL, "mp4", out);
    HIT("avformat_alloc_output_context2");
    if (ret < 0 || fmt == NULL) {
        fail("avformat_alloc_output_context2", ret);
    }
    AVStream *st = avformat_new_stream(fmt, NULL);
    HIT("avformat_new_stream");
    if (st == NULL) {
        fail("avformat_new_stream", -1);
    }

    /* 4. 编码参数: 与 2.3.2 版 MCIWrap 基线一致(mpeg4 / 20fps / 150kbps / yuv420p / 无音轨). */
    AVCodecContext *c = st->codec; /* 4.4 仍保留的废弃字段, avformat_write_header 会同步到 codecpar */
    c->codec_id = AV_CODEC_ID_MPEG4;
    c->codec_type = AVMEDIA_TYPE_VIDEO;
    c->bit_rate = 150000;
    c->width = PROBE_W;
    c->height = PROBE_H;
    c->time_base.num = 1;
    c->time_base.den = PROBE_FPS;
    c->framerate.num = PROBE_FPS;
    c->framerate.den = 1;
    c->gop_size = 12;
    c->max_b_frames = 0;
    c->pix_fmt = AV_PIX_FMT_YUV420P;
    if (fmt->oformat->flags & AVFMT_GLOBALHEADER) {
        c->flags |= AV_CODEC_FLAG_GLOBAL_HEADER;
    }
    ret = avcodec_open2(c, codec, NULL);
    HIT("avcodec_open2");
    if (ret < 0) {
        fail("avcodec_open2", ret);
    }

    /* 5. 帧与像素缓冲: avpicture_* 是 2.3.2 的写法, 4.4 仍可用. */
    AVFrame *frame = av_frame_alloc();
    HIT("av_frame_alloc");
    if (frame == NULL) {
        fail("av_frame_alloc", -1);
    }
    int pic_size = avpicture_get_size(AV_PIX_FMT_YUV420P, PROBE_W, PROBE_H);
    HIT("avpicture_get_size");
    if (pic_size <= 0) {
        fail("avpicture_get_size", pic_size);
    }
    uint8_t *pic_buf = (uint8_t *)av_malloc((size_t)pic_size);
    if (pic_buf == NULL) {
        fail("av_malloc(pic_buf)", -1);
    }
    avpicture_fill((AVPicture *)frame, pic_buf, AV_PIX_FMT_YUV420P, PROBE_W, PROBE_H);
    HIT("avpicture_fill");
    frame->format = AV_PIX_FMT_YUV420P;
    frame->width = PROBE_W;
    frame->height = PROBE_H;

    /* 6. 打开输出并写头. */
    ret = avio_open(&fmt->pb, out, AVIO_FLAG_WRITE);
    HIT("avio_open");
    if (ret < 0) {
        fail("avio_open", ret);
    }
    ret = avformat_write_header(fmt, NULL);
    HIT("avformat_write_header");
    if (ret < 0) {
        fail("avformat_write_header", ret);
    }

    /* 7. RGB24 -> YUV420P, 与 MCIWrap 的 sws 用法一致. */
    struct SwsContext *sws = sws_getContext(PROBE_W, PROBE_H, AV_PIX_FMT_RGB24,
                                            PROBE_W, PROBE_H, AV_PIX_FMT_YUV420P,
                                            SWS_BILINEAR, NULL, NULL, NULL);
    HIT("sws_getContext");
    if (sws == NULL) {
        fail("sws_getContext", -1);
    }
    uint8_t *rgb = (uint8_t *)av_malloc((size_t)PROBE_W * PROBE_H * 3);
    if (rgb == NULL) {
        fail("av_malloc(rgb)", -1);
    }
    const uint8_t *src_slice[4] = { rgb, NULL, NULL, NULL };
    int src_stride[4] = { PROBE_W * 3, 0, 0, 0 };

    /* 8. 编码主循环 + flush. */
    AVPacket pkt;
    int packets = 0;
    long long payload = 0;
    int total = frames + PROBE_FLUSH;
    for (int i = 0; i < total; i++) {
        int got = 0;
        av_init_packet(&pkt);
        HIT("av_init_packet");
        pkt.data = NULL;
        pkt.size = 0;

        if (i < frames) {
            for (int y = 0; y < PROBE_H; y++) {
                for (int x = 0; x < PROBE_W; x++) {
                    uint8_t *p = rgb + ((size_t)y * PROBE_W + x) * 3;
                    p[0] = (uint8_t)((x * 255) / PROBE_W);
                    p[1] = (uint8_t)((y * 255) / PROBE_H);
                    p[2] = (uint8_t)(((x + i * 4) / 16) % 2 ? 255 : 0);
                }
            }
            sws_scale(sws, src_slice, src_stride, 0, PROBE_H, frame->data, frame->linesize);
            HIT("sws_scale");
            frame->pts = i;
        }

        ret = avcodec_encode_video2(c, &pkt, (i < frames) ? frame : NULL, &got);
        HIT("avcodec_encode_video2");
        if (ret < 0) {
            fail("avcodec_encode_video2", ret);
        }
        if (got) {
            pkt.stream_index = st->index;
            pkt.pts = av_rescale_q_rnd(pkt.pts, c->time_base, st->time_base,
                                       (enum AVRounding)(AV_ROUND_NEAR_INF | AV_ROUND_PASS_MINMAX));
            HIT("av_rescale_q_rnd");
            pkt.dts = av_rescale_q_rnd(pkt.dts, c->time_base, st->time_base,
                                       (enum AVRounding)(AV_ROUND_NEAR_INF | AV_ROUND_PASS_MINMAX));
            pkt.duration = (int)av_rescale_q_rnd(pkt.duration, c->time_base, st->time_base,
                                                 (enum AVRounding)(AV_ROUND_NEAR_INF | AV_ROUND_PASS_MINMAX));
            ret = av_interleaved_write_frame(fmt, &pkt);
            HIT("av_interleaved_write_frame");
            if (ret < 0) {
                fail("av_interleaved_write_frame", ret);
            }
            packets++;
            payload += pkt.size;
        }
        av_free_packet(&pkt);
        HIT("av_free_packet");
        if (i >= frames && !got) {
            break;
        }
    }

    /* 9. 收尾: 顺序与 MCIWrap 一致. */
    ret = av_write_trailer(fmt);
    HIT("av_write_trailer");
    if (ret < 0) {
        fail("av_write_trailer", ret);
    }
    avio_close(fmt->pb);
    HIT("avio_close");
    avformat_free_context(fmt);
    HIT("avformat_free_context");
    sws_freeContext(sws);
    HIT("sws_freeContext");
    av_frame_free(&frame);
    HIT("av_frame_free");
    av_free(pic_buf);
    av_free(rgb);

    printf("[probe] packets=%d payload=%lld bytes\n", packets, payload);
    printf("[probe] API 触达 %d 个: ", g_hits);
    for (int i = 0; i < g_hits; i++) {
        printf("%s%s", i ? ", " : "", g_hit_names[i]);
    }
    printf("\n");
    if (packets <= 0) {
        printf("[probe] RESULT FAIL: 没有写出任何包\n");
        return 1;
    }
    printf("[probe] RESULT OK\n");
    return 0;
}
