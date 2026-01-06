workspace "Forasteiro"
  configurations { "Debug", "Release" }

project "Game"
	kind "ConsoleApp"
	language "C"
	architecture "x64"
	location "build/Game"
	targetdir "bin/%{cfg.buildcfg}"
    includedirs { "inc/" }

	files { "src/**.h", "src/**.c" }