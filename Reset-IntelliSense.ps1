ScriptRemove-Item -Path '.vs' -Recurse -Force -ErrorAction SilentlyContinue
Get-ChildItem -Recurse -Include '*.sdf','*.ipch','*.db','*.VC.db*' -ErrorAction SilentlyContinue | Remove-Item -Force
Write-Host 'IntelliSense cache cleared!' -ForegroundColor Green
msbuild ZeGame.sln /t:Clean /p:Configuration=Debug /p:Platform=x64 /v:minimal /nologo
msbuild ZeGame.sln /t:Rebuild /p:Configuration=Debug /p:Platform=x64 /v:minimal /nologo
Write-Host 'Rebuild complete!' -ForegroundColor Green
