// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "civil.hpp"

namespace calendar {
inline constexpr Day low = civil<false>(INT32_MIN,1), high = civil(INT32_MAX,12,31);
constexpr bool valid(Day j) { return j>=low && j<=high; }
// Compute the actual span from successive month starts. This gives 28,
// 30 and 17 days for February 1700, 1712 and 1753 respectively.
constexpr Day boundary(Day y, int m) {
    if (y>1753 || (y==1753 && m>=3)) return civil(y,m);
    const Day a = civil<false>(y,m);
    return a - (a>=civil<false>(1700,3) && a<civil<false>(1712,3));
}
inline bool readDate(Day j, Date& d) {
    if (j>=civil(1753,3)) d=split(j);
    else if (j==civil<false>(1712,2,29)) d={1712,2,30,0,true};
    else {
        const bool ahead = j>=civil<false>(1700,2,29) && j<civil<false>(1712,2,29);
        d=split<false>(j+ahead);
    }
    return true;
}
inline bool move(Day j, Day amount, bool years, Day& out) {
    Date d{};
    readDate(j,d);
    if (years) d.year+=amount; else shift(d.year,d.month,12,amount);
    Day a=boundary(d.year,d.month);
    shift(d.year,d.month,12,1);
    Day end=boundary(d.year,d.month);
    out=a+lesser(d.day,static_cast<int>(end-a))-1;
    return true;
}
static_assert(boundary(1712,3)-boundary(1712,2)==30);
static_assert(boundary(1753,3)-boundary(1753,2)==17);

inline bool first(Day j, Day& out) {
    Date d{};
    if (!readDate(j,d)) return false;
    out = j - (d.day-1);
    return true;
}
} // namespace calendar
