#if !defined(VIEWPORT_HPP) && defined( __cplusplus )
#define VIEWPORT_HPP

#pragma once

#include "ObjectBehaviour.hpp"

//Forward Declarations
struct GLFWwindow;

class CViewport : public IObjectBehaviour{

public:

    auto ShouldClose(void) const -> const bool;

    auto Initialize(void) const -> const int32_t override;
    auto Finalize(void) const -> const int32_t override;
    auto Update(void) const -> const int32_t override;

private:

    mutable GLFWwindow* m_pWindow = nullptr;
};

#endif //!VIEWPORT_HPP