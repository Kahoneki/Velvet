#include <Velvet.h>

class Sandbox : public Velvet::Application
{
public:
	Sandbox() {}
	~Sandbox() {}
};

Velvet::Application* Velvet::CreateApplication()
{
	VV_INFO("Initialised Client!");
	int a{ 5 };
	VV_ERROR("Hello! Var={0}", a);
	return new Sandbox();
}