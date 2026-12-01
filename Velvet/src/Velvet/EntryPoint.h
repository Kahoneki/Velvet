#pragma once

#ifdef VV_PLATFORM_WINDOWS

extern Velvet::Application* Velvet::CreateApplication();

int main(int argc, char** argv)
{
	Velvet::Log::Init();
	VV_CORE_WARN("Initialised Velvet!");

	Velvet::Application* app{ Velvet::CreateApplication() };
	app->Run();
	delete app;
}

#endif