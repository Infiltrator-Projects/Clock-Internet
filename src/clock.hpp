// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "format.hpp"

namespace dial {

constexpr bool valid(Input) noexcept { return true; }
// The reference day always begins at 23:00 UTC, including summer.
constexpr Time phase(Input x) noexcept
{
    return modulo(x.us % day + 3600 * second, day);
}

struct Reading { unsigned whole, fraction; bool fine; };
inline constexpr Time unit = day/1000;
constexpr Reading read(Input x) noexcept
{
    const Time local = phase(x);
    return {static_cast<unsigned>(local/unit),
            static_cast<unsigned>(local/(unit/100)%100), x.fine};
}
constexpr std::uint32_t next(Input x) noexcept
{
    const Time step = x.fine ? unit/100 : unit;
    return milliseconds(step - phase(x)%step);
}
static_assert(unit == 86'400'000 && unit/100 == 864'000);

inline void write(Text &out, Reading v, bool, const char *) noexcept
{
    out.put('@');
    out.put(static_cast<char>('0'+v.whole/100));
    out.pair(v.whole%100);
    if (v.fine) { out.put('.'); out.pair(v.fraction); }
}
} // namespace dial
