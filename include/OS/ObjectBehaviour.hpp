#if !defined(OBJECT_BEHAVIOUR_HPP) && defined( __cplusplus )
#define OBJECT_BEHAVIOUR_HPP

#pragma once

#include <cstdint>

/// @brief CPU-sided Interface
class IObjectBehaviour{

public:

    virtual auto Initialize(void) const -> const int32_t = 0;
    virtual auto Finalize(void) const -> const int32_t = 0;
    virtual auto Update(void) const -> const int32_t = 0; //CPU Update
};

#endif //!OBJECT_BEHAVIOUR_HPP