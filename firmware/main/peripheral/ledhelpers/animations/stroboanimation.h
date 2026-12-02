#pragma once

// local includes
#include "peripheral/ledhelpers/ledanimation.h"

namespace animation {

class StroboAnimation : public LedAnimation
{
    using Base = LedAnimation;

public:
    [[nodiscard]] espchrono::milliseconds32 getUpdateInterval() const override { return espchrono::milliseconds32{48}; }

    void update() override;

    [[nodiscard]] constexpr RenderType renderType() const override { return AllAtOnce; }

    [[nodiscard]] cpputils::ColorHelper getPrimaryColor() const override { return cpputils::ColorHelper{0, 0, 0}; }

    void render_all(CRGB* leds, size_t length) override;

    void render_dot(ClockDot& clockDot, CRGB* leds, size_t leds_length) override;

    [[nodiscard]] std::optional<LedAnimationName> getEnumValue() const override { return LedAnimationName::Strobo; }

private:
    bool m_on{};
};

} // namespace animation
