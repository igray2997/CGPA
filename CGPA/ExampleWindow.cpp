#include "ExampleWindow.h"
#include "imgui.h"
#include "imgui_impl_glfw.h"
#include "imgui_impl_opengl3.h"
#include <GLFW/glfw3.h>

ExampleWindow::ExampleWindow()
{

}

ExampleWindow::~ExampleWindow()
{

}

void ExampleWindow::RunExampleWindow()
{
    // NOTE: This code is an example provided from online resources
    // This code is not meant to stay within the final project 
    // It serves as an example of how we are to structure and create
    // the UI for the final applicaiton
    // 1. Initialize windowing library (GLFW) and OpenGL context
    glfwInit();
    GLFWwindow* window = glfwCreateWindow(1280, 720, "Dear ImGui Example", nullptr, nullptr);
    glfwMakeContextCurrent(window);

    // 2. Setup Dear ImGui context
    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGui::StyleColorsDark();

    // 3. Initialize Platform and Renderer backends
    ImGui_ImplGlfw_InitForOpenGL(window, true);
    ImGui_ImplOpenGL3_Init("#version 130");

    // 4. Main application loop
    while (!glfwWindowShouldClose(window)) 
    {
        glfwPollEvents();

        // Start the Dear ImGui frame
        ImGui_ImplOpenGL3_NewFrame();
        ImGui_ImplGlfw_NewFrame();
        ImGui::NewFrame();

        // Build UI widgets here
        ImGui::ShowDemoWindow();

        // Render UI
        ImGui::Render();
        glClearColor(0.1f, 0.1f, 0.1f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
        ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());

        glfwSwapBuffers(window);
    }

    // 5. Cleanup
    ImGui_ImplOpenGL3_Shutdown();
    ImGui_ImplGlfw_Shutdown();
    ImGui::DestroyContext();
    glfwDestroyWindow(window);
    glfwTerminate();
}