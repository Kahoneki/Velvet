#include <Velvet.h>

class Sandbox : public Velvet::Application
{
public:
	Sandbox() {}
	~Sandbox() {}
};

Velvet::Application* Velvet::CreateApplication()
{
	return new Sandbox();
}