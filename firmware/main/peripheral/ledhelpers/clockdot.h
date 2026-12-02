#pragma once

// system includes
#include <string>

// 3rdparty lib includes
#include <FastLED.h>

class ClockDot
{
public:
    enum DotPlacement
    {
        Top = 0,
        Bottom,
    };

    explicit ClockDot(DotPlacement placement, CRGB* startLed, size_t length);

    void render() const;

    void on(const bool on) { m_on = on; }

    [[nodiscard]] bool on() const { return m_on; }

    [[nodiscard]] CRGB* begin() const { return m_startLed; }
    [[nodiscard]] CRGB* end() const { return m_startLed + m_length; }
    [[nodiscard]] size_t length() const { return m_length; }

    [[nodiscard]] std::string toString() const;

    [[nodiscard]] DotPlacement placement() const { return m_placement; }

private:
    CRGB* m_startLed;
    size_t m_length;

    bool m_on;

    DotPlacement m_placement;
};
