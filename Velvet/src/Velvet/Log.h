#pragma once

#include "Core.h"
#include "spdlog/spdlog.h"

namespace Velvet
{
	class VV_API Log
	{
	public:
		static void Init();

		inline static std::shared_ptr<spdlog::logger>& GetCoreLogger() { return s_CoreLogger; }
		inline static std::shared_ptr<spdlog::logger>& GetClientLogger() { return s_ClientLogger; }

	private:
		static std::shared_ptr<spdlog::logger> s_CoreLogger;
		static std::shared_ptr<spdlog::logger> s_ClientLogger;
	};
}

//Core log macros
#define VV_CORE_TRACE(...)	Velvet::Log::GetCoreLogger()->trace(__VA_ARGS__)
#define VV_CORE_INFO(...)	Velvet::Log::GetCoreLogger()->info(__VA_ARGS__)
#define VV_CORE_WARN(...)	Velvet::Log::GetCoreLogger()->warn(__VA_ARGS__)
#define VV_CORE_ERROR(...)	Velvet::Log::GetCoreLogger()->error(__VA_ARGS__)

//Client log macros
#define VV_TRACE(...)	Velvet::Log::GetClientLogger()->trace(__VA_ARGS__)
#define VV_INFO(...)	Velvet::Log::GetClientLogger()->info(__VA_ARGS__)
#define VV_WARN(...)	Velvet::Log::GetClientLogger()->warn(__VA_ARGS__)
#define VV_ERROR(...)	Velvet::Log::GetClientLogger()->error(__VA_ARGS__)