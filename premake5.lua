workspace "Velvet"
	architecture "x64"

	configurations
	{
		"Debug",
		"Release",
		"Dist"
	}

	buildoptions "/utf-8"

	outputdir = "%{cfg.buildcfg}-%{cfg.system}-%{cfg.architecture}"

	project "Velvet"
		location "Velvet"
		kind "SharedLib"
		language "C++"

		targetdir ("bin/" .. outputdir .. "/%{prj.name}")
		objdir ("bin-int/" .. outputdir .. "/%{prj.name}")
	
		files
		{
			"%{prj.name}/src/**.h",
			"%{prj.name}/src/**.cpp",
		}

		includedirs
		{
			"%{prj.name}/vendor/spdlog/include"
		}

		filter "system:windows"
			cppdialect "C++20"
			staticruntime "On"
			systemversion "latest"

			defines
			{
				"VV_PLATFORM_WINDOWS",
				"VV_BUILD_DLL"
			}

			postbuildcommands
			{
				("{MKDIR} ../bin/" .. outputdir .. "/Sandbox"),
				("{COPYFILE} %{cfg.buildtarget.relpath} ../bin/" .. outputdir .. "/Sandbox/Velvet.dll")
			}

		filter "configurations:Debug"
			defines "VV_DEBUG"
			symbols "On"

		filter "configurations:Release"
			defines "VV_RELEASE"
			optimize "On"

		filter "configurations:Dist"
			defines "VV_DIST"
			optimize "On"


	project "Sandbox"
		location "Sandbox"
		kind "ConsoleApp"
		language "C++"

		targetdir ("bin/" .. outputdir .. "/%{prj.name}")
		objdir ("bin-int/" .. outputdir .. "/%{prj.name}")
	
		files
		{
			"%{prj.name}/src/**.h",
			"%{prj.name}/src/**.cpp",
		}

		includedirs
		{
			"Velvet/vendor/spdlog/include",
			"Velvet/src"
		}

		links
		{
			"Velvet"
		}

		filter "system:windows"
			cppdialect "C++20"
			staticruntime "On"
			systemversion "latest"

			defines
			{
				"VV_PLATFORM_WINDOWS"
			}

		filter "configurations:Debug"
			defines "VV_DEBUG"
			symbols "On"

		filter "configurations:Release"
			defines "VV_RELEASE"
			optimize "On"

		filter "configurations:Dist"
			defines "VV_DIST"
			optimize "On"