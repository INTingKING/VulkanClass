#include <Viewport.hpp>
#include <ErrorCodes.hpp>

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#define GLM_FORCE_RADIANS
#define GLM_FORCE_DEPTH_ZERO_TO_ONE

#include <glm/vec4.hpp>
#include <glm/mat4x4.hpp>

#include <iostream>


auto CViewport::ShouldClose(void) const -> const bool{

    return glfwWindowShouldClose(m_pWindow);
}

auto CViewport::Initialize(void) const -> const int32_t{

    auto iResult = ErrorCodes::I_SUCCESS;

    glfwInit();

    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
    m_pWindow = glfwCreateWindow( 800, 600, "Pudding in VSCode", nullptr, nullptr );

    // auto, auto const&, auto&&
    auto iExtensionCount = uint32_t(0);
    vkEnumerateInstanceExtensionProperties( nullptr, &iExtensionCount, nullptr );
    std::cout << iExtensionCount << " extensions supported!" << std::endl;

    auto matrix = glm::mat4x4(0);
    auto vec = glm::vec4(0);
    auto test = matrix * vec;

    return iResult;
}

auto CViewport::Finalize(void) const -> const int32_t{

    auto iResult = ErrorCodes::I_SUCCESS;

    glfwDestroyWindow(m_pWindow);

    glfwTerminate();

    return iResult;
}

auto CViewport::Update(void) const -> const int32_t{

    auto iResult = ErrorCodes::I_SUCCESS;

    glfwPollEvents();

    return iResult;
}