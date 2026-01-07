workspace "Sol"
  configurations { "Debug", "Release" }

project "Ignatius"
	kind "SharedLib"
	language "C++"
	architecture "x64"
	location "build/Ignatius"
	targetdir "bin/%{cfg.buildcfg}"
    defines { "IGNATIUS_EXPORTS" }
    includedirs { "Ignatius/inc/", "Ignatius/vendor/" }
	links { "gdi32", "OpenGL32" }

	files { "Ignatius/src/**.hpp", "Ignatius/src/**.cpp" }

project "Game"
	kind "ConsoleApp"
	language "C++"
	architecture "x64"
	location "build/Game"
	targetdir "bin/%{cfg.buildcfg}"
    includedirs { "./Ignatius/inc/" }
    libdirs { "./bin/Debug" }
    links { "gdi32", "OpenGL32", "Ignatius" }

	files { "Game/src/**.hpp", "Game/src/**.cpp" }