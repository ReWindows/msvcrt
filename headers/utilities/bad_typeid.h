#pragma once
#include "../windissect_forwards.h"

// Reconstructed from msvcrt.dll by Windissect. 6 member(s).
class bad_typeid {
public:
    // Category: Ctor | Source: PE Export
    // Symbol: ??0bad_typeid@@QEAA@AEBV0@@Z
    bad_typeid(bad_typeid const &);
    // Category: Ctor | Source: PE Export
    // Symbol: ??0bad_typeid@@QEAA@PEBD@Z
    bad_typeid(char const *);
    // Category: Dtor | Source: PE Export
    // Symbol: ??1bad_typeid@@UEAA@XZ
    virtual ~bad_typeid();
protected:
    // Category: Method | Source: PE Export
    // Symbol: ?_Doraise@bad_typeid@@MEBAXXZ
    virtual void _Doraise() const;
};
