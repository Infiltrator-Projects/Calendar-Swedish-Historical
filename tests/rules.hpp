// SPDX-License-Identifier: GPL-3.0-or-later
// Independent forward enumeration. See docs/reference for epochs and sources.

template<class Append> void construct(Append add) {
    I cursor=2305458;
    constexpr int size[]={31,28,31,30,31,30,31,31,30,31,30,31};
    for(int y=1600;y<2101;++y) for(int m=1;m<=12;++m){
        int len=size[m-1]+(m==2 && (y<1753 ? y%4==0 : leap(y)));
        if(m==2 && y==1700) len=28;
        if(m==2 && y==1712) len=30;
        if(m==2 && y==1753) len=17;
        add(cursor,y,m,len);
        cursor+=len;
    }
}
F fields(Period a,int d) {
    F f{a.year,a.month,d+base,a.aux,a.special};
    f.special=f.year==1712 && f.month==2 && f.day==30;
    return f;
}
I year_target([[maybe_unused]] const std::vector<Period>& v,I i,int delta) {
    return i+delta*12;
}
