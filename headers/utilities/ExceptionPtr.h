#pragma once
#include "../windissect_forwards.h"

// Reconstructed from msvcrt.dll by Windissect. 5 member(s).
class __ExceptionPtr {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?_RethrowException@__ExceptionPtr@@QEBAXXZ
    void _RethrowException() const;
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1__ExceptionPtr@@QEAA@XZ
    ~__ExceptionPtr();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?_CallCopyCtor@__ExceptionPtr@@AEBAXPEAX0_KQEBU_s_CatchableType@@@Z
    void _CallCopyCtor(void *, void *, uint64_t, _s_CatchableType const * const) const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0__ExceptionPtr@@AEAA@PEBUEHExceptionRecord@@_N@Z
    __ExceptionPtr(EHExceptionRecord const *, bool);
};
