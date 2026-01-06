workspace "Sol"
  configurations { "Debug", "Release" }

project "Ignatius"
	kind "SharedLib"
	language "C"
	architecture "x64"
	location "build/Ignatius"
	targetdir "bin/%{cfg.buildcfg}"
    defines { "EXPORT_LIBRARY" }
    includedirs { "Ignatius/inc/" }

	files { "Ignatius/src/**.h", "Ignatius/src/**.c" }

project "Game"
	kind "ConsoleApp"
	language "C"
	architecture "x64"
	location "build/Game"
	targetdir "bin/%{cfg.buildcfg}"
    includedirs { "./Ignatius/inc/" }
    libdirs { "./bin/Debug" }
    links { "Ignatius" }

	files { "Game/src/**.h", "Game/src/**.c" }