#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#include <iostream>
#include <string>
#include <stdexcept>
#include <cstdlib>

class HelloTriangleApplication
{
public:
    HelloTriangleApplication(size_t in_width, size_t in_height, std::string in_name = "Vulkan Window")
    {
        init_window(in_width, in_height, in_name);
    }

    void run()
    {
        initVulkan();
        mainLoop();
        cleanup();
    }

private:
    GLFWwindow* window;

    void init_window(size_t& in_width, size_t& in_height, std::string& in_name)
    {
        glfwInit();

        glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
        glfwWindowHint(GLFW_RESIZABLE, GLFW_FALSE);
        window = glfwCreateWindow(in_width, in_height, in_name.c_str(), nullptr, nullptr);
    }

    void initVulkan()
    {

    }

    void mainLoop()
    {
        while (!glfwWindowShouldClose(window))
        {
            glfwPollEvents();

        }
    }

    void cleanup()
    {
        glfwDestroyWindow(window);
        glfwTerminate();
    }
};

int main()
{
    HelloTriangleApplication app(800, 600);

    try
    {
        app.run();
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}