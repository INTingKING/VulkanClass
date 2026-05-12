#if !defined(RENDERER_HPP) && defined( __cplusplus )
#define RENDERER_HPP

#pragma once

#include <cstdint>
#include <memory>
#include <Viewport.hpp>

class CRenderer{

public:
    
    CRenderer();

    auto Initialize(void) const -> const int32_t;
    auto Finalize(void) const -> const int32_t;
    auto Run(void) const -> const int32_t;

private:

    std::unique_ptr<CViewport> m_pViewport = nullptr;
};

#endif //!RENDERER_HPP