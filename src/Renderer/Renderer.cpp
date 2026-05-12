#include <Renderer.hpp>
#include <ErrorCodes.hpp>



CRenderer::CRenderer(){

    if (!m_pViewport) m_pViewport = std::make_unique<CViewport>();
}

auto CRenderer::Initialize(void) const -> const int32_t{

    auto iResult = ErrorCodes::I_SUCCESS;

    if (m_pViewport) iResult = m_pViewport -> Initialize();

    return iResult;
}

auto CRenderer::Finalize(void) const -> const int32_t{

    auto iResult = ErrorCodes::I_SUCCESS;

    if (m_pViewport) iResult = m_pViewport -> Finalize();

    return iResult;
}

auto CRenderer::Run(void) const -> const int32_t{

    auto iResult = ErrorCodes::I_SUCCESS;

    while (m_pViewport && !(m_pViewport -> ShouldClose())){

        if (m_pViewport) iResult = m_pViewport -> Update();
    }
    

    return iResult;
}