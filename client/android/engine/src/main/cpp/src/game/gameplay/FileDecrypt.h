/* FS-01: serverlist 解密通路(原库 0x00F05CCC 起的 4 个自由函数).
 * 依据: 工程文档 对 des_key_schedule 0x00F05BF4 /
 *       des_block 0x00F05A3C / Key_Go 0x00F05CCC / getDecryptFileBuffer 0x00F05DE8 的还原,
 *       该还原已用 6 个 serverlist 密文实解 + 往返一致 + XML 可解析三重校验.
 * 3DES 原语本体在 src/ogre/utils/OgreDesCipher.{h,cpp}(Ogre::MiniDes).
 * 本文件是「资源全明文」在装载层的落地点: 解密前先判内容前缀. */
#ifndef ENGINE_GAME_GAMEPLAY_FILEDECRYPT_H
#define ENGINE_GAME_GAMEPLAY_FILEDECRYPT_H

// 原库 getDecryptFileBuffer 第二参. 参考实现 0x00F05DE8 显示该值只做 "!= 0" 判定:
// 非 0 走解密方向(D-E-D), 0 走加密方向(E-D-E). loadServerList 传 0.
enum EnCodeOp {
    ENCODE_OP_COPY = 0,
    ENCODE_OP_DECRYPT = 1
};

/* orig: 0x00f05de8
 * 读文件 -> 明文判定(命中则原样返回副本) -> 否则 Key_Go 走 3DES.
 * 明文判定补丁就在本函数内, 见实现里的 isPlainTextPayload.
 * 失败返回 0; 成功返回 8 字节对齐后再 +1 的缓冲, 调用方负责 delete[]. */
char* getDecryptFileBuffer(char const* path, EnCodeOp op);

/* orig: 0x00f05ccc
 * DES/3DES 原语: 密钥长度 < 9 走单 DES, 否则 3DES; ECB 无填充, 只处理整块.
 * 调用方传 13 字节密钥 '@$#^!1345^&()', 走 3DES. */
void Key_Go(char* dst, char* src, long len, char const* key, int keyLen, bool decrypt);

/* orig: 0x00f05f64 全库 0 调用方(死代码), 保持源码形态. */
void DesDecryptFileFromBuffer(char const* src, char const* dst, EnCodeOp op);

/* orig: 0x00f06070 全库 0 调用方(死代码), 恰是「没有第二处解密实现」的证据. */
void DesDecryptFile(char const* src, char const* dst, EnCodeOp op);

#endif
