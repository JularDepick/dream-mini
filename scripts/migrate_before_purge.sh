set -e
# 1. 引擎明文镜像入 game/
cp -f temp/native_image_rx.bin client/android/game/native_image_rx.bin
echo "已迁 native_image_rx.bin: $(stat -c %s client/android/game/native_image_rx.bin) 字节"
# 2. 分析报告入 docs/reports/
mkdir -p docs/reports
cp -f temp/reports/*.md docs/reports/ 2>/dev/null
echo "已迁分析报告 $(ls docs/reports/*.md 2>/dev/null | wc -l) 篇"
# 3. 兼容性研究入 docs/
cp -f temp/client-64bit-compat-research.md docs/ 2>/dev/null && echo "已迁 64 位兼容性研究"
# 4. 原始基线清单存档(防将来无法核对)
mkdir -p docs/reports
find temp/original/reversed/src -type f -printf "%s %p\n" 2>/dev/null | sed "s|temp/original/reversed/src/||" | sort -k2 > docs/reports/baseline-filelist.txt
echo "已存基线清单 $(wc -l < docs/reports/baseline-filelist.txt) 行"