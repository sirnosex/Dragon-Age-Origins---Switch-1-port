#include <cmath>

// Clang can lower SIMDe's round-to-even builtin to this call. The Windows CRT lacks it.
extern "C" float roundevenf(float value) noexcept
{
    if (!std::isfinite(value) || value == 0.0f) return value;

    const float magnitude = std::fabs(value);
    const float lower = std::floor(magnitude);
    const float fraction = magnitude - lower;
    const bool round_up = fraction > 0.5f || (fraction == 0.5f && std::fmod(lower, 2.0f) != 0.0f);
    return std::copysign(round_up ? lower + 1.0f : lower, value);
}
