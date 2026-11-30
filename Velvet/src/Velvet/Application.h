#pragma once

#include "Core.h"

namespace Velvet
{
	class VV_API Application
	{
	public:
		Application();
		virtual ~Application();

		void Run();
	};

	//To be defined in CLIENT
	Application* CreateApplication();
}