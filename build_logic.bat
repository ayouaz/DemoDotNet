@echo off
call "C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\Tools\VsDevCmd.bat"
msbuild Logic\Logic.vcxproj /p:Configuration=Debug /p:Platform=x64 > logic_debug.txt 2>&1
