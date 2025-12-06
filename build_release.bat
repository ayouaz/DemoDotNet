@echo off
call "C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\Tools\VsDevCmd.bat"
msbuild Calculator.sln /p:Configuration=Release /p:Platform=x64 > build_release.txt 2>&1
