set +e
# 1. 工具链迁入正式目录
mkdir -p scripts/tools
cp -f temp/tools/*.jar scripts/tools/ 2>/dev/null
echo "已迁入 scripts/tools: $(ls scripts/tools 2>/dev/null | tr "\n" " ")"
# 2. 删除 temp 根下全部一次性脚本
rm -f temp/*.sh temp/*.py temp/*.mjs temp/*.ps1 temp/*.txt
echo "temp 根下脚本已清空"
# 3. 清理 temp/build: 只保留运行期 dex 与明文镜像
mkdir -p temp/keep
cp -f temp/build/dumped_dex/mem/d0.dex temp/keep/ 2>/dev/null
cp -f temp/build/dumped_dex/mem/d1.dex temp/keep/ 2>/dev/null
cp -f temp/build/dumped_dex/mem/d2.dex temp/keep/ 2>/dev/null
cp -f temp/build/native_image_rx.bin temp/keep/ 2>/dev/null
rm -rf temp/build
mv temp/keep/* temp/ 2>/dev/null; rmdir temp/keep 2>/dev/null
echo "temp/build 已清理"
# 4. 现状
du -sh temp/* 2>/dev/null | sort -hr | head -10
echo "temp 总计: $(du -sh temp | cut -f1)"