# Configure UtilLib with SDL3 and Vulkan headers

$projectFile = "UtilLib\UtilLib.vcxproj"
$xml = [xml](Get-Content $projectFile)
$ns = New-Object System.Xml.XmlNamespaceManager($xml.NameTable)
$ns.AddNamespace("msbuild", "http://schemas.microsoft.com/developer/msbuild/2003")

$configs = @(
	"'`$(Configuration)|`$(Platform)'=='Debug|x64'",
	"'`$(Configuration)|`$(Platform)'=='Release|x64'",
	"'`$(Configuration)|`$(Platform)'=='Debug|Win32'",
	"'`$(Configuration)|`$(Platform)'=='Release|Win32'"
)

foreach ($config in $configs) {
	$itemDefGroup = $xml.SelectSingleNode("//msbuild:ItemDefinitionGroup[@Condition=`"$config`"]", $ns)

	if ($itemDefGroup) {
		Write-Host "Configuring $config..."
		$clCompile = $itemDefGroup.SelectSingleNode("msbuild:ClCompile", $ns)
		if ($clCompile) {
			$existingInc = $clCompile.SelectSingleNode("msbuild:AdditionalIncludeDirectories", $ns)
			if ($existingInc) {
				# Add SDL3 and Vulkan to existing includes
				$existingInc.InnerText = "`$(SolutionDir)external\SDL3\include;`$(SolutionDir)external\Vulkan-Headers\include;" + $existingInc.InnerText
			} else {
				$newInc = $xml.CreateElement("AdditionalIncludeDirectories", "http://schemas.microsoft.com/developer/msbuild/2003")
				$newInc.InnerText = "`$(SolutionDir)external\SDL3\include;`$(SolutionDir)external\Vulkan-Headers\include;%(AdditionalIncludeDirectories)"
				$clCompile.AppendChild($newInc) | Out-Null
			}
		}

		$link = $itemDefGroup.SelectSingleNode("msbuild:Link", $ns)
		if ($link) {
			# Update library dependencies to include SDL3
			$existingDeps = $link.SelectSingleNode("msbuild:AdditionalDependencies", $ns)
			if ($existingDeps) {
				$existingDeps.InnerText = "SDL3.lib;" + $existingDeps.InnerText
			}

			# Add library directories
			$existingLibDirs = $link.SelectSingleNode("msbuild:AdditionalLibraryDirectories", $ns)
			if ($existingLibDirs) {
				$existingLibDirs.InnerText = "`$(SolutionDir)external\SDL3\build\Release;" + $existingLibDirs.InnerText
			} else {
				$newLibDirs = $xml.CreateElement("AdditionalLibraryDirectories", "http://schemas.microsoft.com/developer/msbuild/2003")
				$newLibDirs.InnerText = "`$(SolutionDir)external\SDL3\build\Release;%(AdditionalLibraryDirectories)"
				$link.AppendChild($newLibDirs) | Out-Null
			}
		}
	}
}

$xml.Save((Resolve-Path $projectFile).Path)
Write-Host "`nConfigured UtilLib with:" -ForegroundColor Green
Write-Host "  - SDL3 include and lib paths"
Write-Host "  - Vulkan headers"
Write-Host "  - DirectX, OpenGL already configured"
