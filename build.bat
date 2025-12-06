@echo off
call "C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\Tools\VsDevCmd.bat"
msbuild Calculator.sln /p:Configuration=Debug /p:Platform=x64 > build_output.txt 2>&1
