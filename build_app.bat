@echo off
call "C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\Tools\VsDevCmd.bat"
msbuild App\App.vcxproj /p:Configuration=Debug /p:Platform=x64 > app_debug.txt 2>&1
