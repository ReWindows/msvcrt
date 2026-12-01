// Windissect exact-build RVA call helpers. DO NOT EDIT.
// Configure set_resolver() with a loader that validates the expected build.
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstdlib>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed direct calls currently require the Windows x64 ABI"
#endif

namespace windissect_calls {
using ResolveRva = const void* (*)(std::uint32_t);
#if defined(_WIN32)
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(const wchar_t*);
[[nodiscard]] inline const void* default_resolver(std::uint32_t rva) {
static constexpr wchar_t module_name[11] = {0x006D, 0x0073, 0x0076, 0x0063, 0x0072, 0x0074, 0x002E, 0x0064, 0x006C, 0x006C, 0x0000};
const auto base = static_cast<const std::uint8_t*>(GetModuleHandleW(module_name));
if (base == nullptr) return nullptr;
const auto pe = *reinterpret_cast<const std::uint32_t*>(base + 0x3c);
const auto live_timestamp = *reinterpret_cast<const std::uint32_t*>(base + pe + 8);
const auto image_size = *reinterpret_cast<const std::uint32_t*>(base + pe + 80);
if (live_timestamp != 4179728003U || rva >= image_size) return nullptr;
return base + rva;
}
inline ResolveRva resolver = nullptr; // Explicit identity/lifetime-validating resolver required.
#else
inline ResolveRva resolver = nullptr;
#endif
inline void set_resolver(ResolveRva value) noexcept { resolver = value; }
[[nodiscard]] inline const void* require(std::uint32_t rva) {
if (resolver == nullptr) std::abort();
const void* address = resolver(rva);
if (address == nullptr) std::abort();
return address;
}
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "20b7ca1d4389bc576a327b51f15de1b721771c3f55a7e1819cc0e6539aebbf04"; }

// RVA 0xAEF0; ??4__non_rtti_object@@QEAAAEAV0@AEBV0@@Z; PE export.
[[nodiscard]] inline void* non_rtti_object_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEF0U)));
    return target(self, p0);
}

// RVA 0xAEF0; ??4bad_cast@@QEAAAEAV0@AEBV0@@Z; PE export.
[[nodiscard]] inline void* bad_cast_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEF0U)));
    return target(self, p0);
}

// RVA 0xAEF0; ??4bad_typeid@@QEAAAEAV0@AEBV0@@Z; PE export.
[[nodiscard]] inline void* bad_typeid_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEF0U)));
    return target(self, p0);
}

// RVA 0xAF10; ??4exception@@QEAAAEAV0@AEBV0@@Z; PE export.
[[nodiscard]] inline void* exception_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF10U)));
    return target(self, p0);
}

// RVA 0xB140; ??_Fbad_cast@@QEAAXXZ; PE export.
inline void bad_cast__default_constructor_closure(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB140U)));
    target(self);
}

// RVA 0xB160; ??_Fbad_typeid@@QEAAXXZ; PE export.
inline void bad_typeid__default_constructor_closure(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB160U)));
    target(self);
}

// RVA 0xB180; ?what@exception@@UEBAPEBDXZ; PE export.
[[nodiscard]] inline const void* exception_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB180U)));
    return target(self);
}

// RVA 0xB218; ?_CallMemberFunction0@@YAXQEAX0@Z; PDB internal.
inline void global__CallMemberFunction0(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB218U)));
    target(p0, p1);
}

// RVA 0xB230; ?__uncaught_exception@@YA_NXZ; PE export.
[[nodiscard]] inline bool global___uncaught_exception() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB230U)));
    return target();
}

// RVA 0xB250; ?_is_exception_typeof@@YAHAEBVtype_info@@PEAU_EXCEPTION_POINTERS@@@Z; PE export.
[[nodiscard]] inline std::int32_t global__is_exception_typeof(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB250U)));
    return target(p0, p1);
}

// RVA 0xB3F0; ?_inconsistency@@YAXXZ; PE export.
inline void global__inconsistency() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3F0U)));
    target();
}

// RVA 0xB420; ?terminate@@YAXXZ; PE export.
inline void global_terminate() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB420U)));
    target();
}

// RVA 0xB450; ?unexpected@@YAXXZ; PE export.
inline void global_unexpected() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB450U)));
    target();
}

// RVA 0xB5A0; ?name@type_info@@QEBAPEBDXZ; PE export.
[[nodiscard]] inline const void* type_info_name(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5A0U)));
    return target(self);
}

// RVA 0xC1B8; ?_CallMemberFunction1@@YAXQEAX00@Z; PDB internal.
inline void global__CallMemberFunction1(const void* p0, const void* p1, const void* p2) {
    using Fn = void (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1B8U)));
    target(p0, p1, p2);
}

// RVA 0xC1C8; ?_CallMemberFunction2@@YAXQEAX00H@Z; PDB internal.
inline void global__CallMemberFunction2(const void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(const void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1C8U)));
    target(p0, p1, p2, p3);
}

// RVA 0xCDD0; ??$_CallSETranslator@V__FrameHandler4@@@@YAHPEAUEHExceptionRecord@@PEA_KPEAU_CONTEXT@@PEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__CallSETranslator_class___FrameHandler4(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCDD0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xCF58; ?ExecutionInCatch@__FrameHandler4@@SA_NPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@@Z; PDB internal.
[[nodiscard]] inline bool FrameHandler4_ExecutionInCatch(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCF58U)));
    return target(p0, p1);
}

// RVA 0xCF64; ?FrameUnwindToEmptyState@__FrameHandler4@@SAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@@Z; PDB internal.
inline void FrameHandler4_FrameUnwindToEmptyState(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCF64U)));
    target(p0, p1, p2);
}

// RVA 0xCF9C; ?GetEstablisherFrame@__FrameHandler4@@SAPEA_KPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@0@Z; PDB internal.
[[nodiscard]] inline void* FrameHandler4_GetEstablisherFrame(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCF9CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD134; ?UnwindNestedFrames@__FrameHandler4@@SAXPEA_KPEAUEHExceptionRecord@@PEAU_CONTEXT@@0PEAXPEAUFuncInfo4@FH4@@HHPEAUHandlerType4@5@PEAU_xDISPATCHER_CONTEXT@@E@Z; PDB internal.
inline void FrameHandler4_UnwindNestedFrames(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, std::int32_t p6, std::int32_t p7, void* p8, void* p9, std::uint8_t p10) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, std::int32_t, std::int32_t, void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD134U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xD25C; ?_ExecutionInCatch@@YAHPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ExecutionInCatch(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD25CU)));
    return target(p0, p1);
}

// RVA 0xD2E4; ?_GetEstablisherFrame@@YAPEA_KPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@0@Z; PDB internal.
[[nodiscard]] inline void* global__GetEstablisherFrame(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = void* (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD2E4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD3C4; ?_GetRangeOfTrysToCheck@@YAPEBU_s_TryBlockMapEntry@@PEA_KPEBU_s_FuncInfo@@HHPEAI2PEAU_xDISPATCHER_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline const void* global__GetRangeOfTrysToCheck(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = const void* (*)(void*, const void*, std::int32_t, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3C4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xD4F0; ?__FrameUnwindToEmptyState@@YAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z; PDB internal.
inline void global___FrameUnwindToEmptyState(void* p0, void* p1, const void* p2) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4F0U)));
    target(p0, p1, p2);
}

// RVA 0xE9AC; ??4DName@@QEAAAEAV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline void* DName_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9ACU)));
    return target(self, p0);
}

// RVA 0xEA30; ??4DName@@QEAAAEAV0@D@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_2(void* self, std::int8_t p0) {
    using Fn = void* (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEA30U)));
    return target(self, p0);
}

// RVA 0xEA64; ??4DName@@QEAAAEAV0@PEBD@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_3(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEA64U)));
    return target(self, p0);
}

// RVA 0xEB4C; ??BUnDecorator@@QEAAPEADXZ; PDB internal.
[[nodiscard]] inline void* UnDecorator_operator_char(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB4CU)));
    return target(self);
}

// RVA 0xF0A4; ??YDName@@QEAAAEAV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_4(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF0A4U)));
    return target(self, p0);
}

// RVA 0xF138; ??YDName@@QEAAAEAV0@D@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_5(void* self, std::int8_t p0) {
    using Fn = void* (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF138U)));
    return target(self, p0);
}

// RVA 0xF1D0; ??YDName@@QEAAAEAV0@PEBD@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_6(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF1D0U)));
    return target(self, p0);
}

// RVA 0xF340; ??YDNameNode@@QEAAAEAV0@PEAV0@@Z; PDB internal.
[[nodiscard]] inline void* DNameNode_operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF340U)));
    return target(self, p0);
}

// RVA 0xF374; ??YReplicator@@QEAAAEAV0@AEBVDName@@@Z; PDB internal.
[[nodiscard]] inline void* Replicator_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF374U)));
    return target(self, p0);
}

// RVA 0xF480; ??_5DName@@QEAAAEAV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_7(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF480U)));
    return target(self, p0);
}

// RVA 0xF4B4; ?clone@DNameNode@@QEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* DNameNode_clone(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF4B4U)));
    return target(self);
}

// RVA 0x10284; ?doPchar@DName@@AEAAXPEBDH@Z; PDB internal.
inline void DName_doPchar(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10284U)));
    target(self, p0, p1);
}

// RVA 0x12654; ?getLastChar@DName@@QEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t DName_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12654U)));
    return target(self);
}

// RVA 0x126D0; ?getLastChar@DNameStatusNode@@UEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t DNameStatusNode_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126D0U)));
    return target(self);
}

// RVA 0x126F0; ?getLastChar@charNode@@UEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t charNode_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126F0U)));
    return target(self);
}

// RVA 0x12700; ?getLastChar@pDNameNode@@UEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t pDNameNode_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12700U)));
    return target(self);
}

// RVA 0x12720; ?getLastChar@pcharNode@@UEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t pcharNode_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12720U)));
    return target(self);
}

// RVA 0x127E8; ?getNumberOfDimensions@UnDecorator@@CAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t UnDecorator_getNumberOfDimensions() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x127E8U)));
    return target();
}

// RVA 0x13C50; ?getString@DName@@QEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* DName_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13C50U)));
    return target(self, p0, p1);
}

// RVA 0x13D40; ?getString@DNameStatusNode@@UEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* DNameStatusNode_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13D40U)));
    return target(self, p0, p1);
}

// RVA 0x13D90; ?getString@charNode@@UEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* charNode_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13D90U)));
    return target(self, p0, p1);
}

// RVA 0x13DB0; ?getString@pDNameNode@@UEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* pDNameNode_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13DB0U)));
    return target(self, p0, p1);
}

// RVA 0x13DE0; ?getString@pcharNode@@UEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* pcharNode_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13DE0U)));
    return target(self, p0, p1);
}

// RVA 0x14824; ?getTypeEncoding@UnDecorator@@CAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t UnDecorator_getTypeEncoding() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14824U)));
    return target();
}

// RVA 0x15214; ?length@DName@@QEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t DName_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15214U)));
    return target(self);
}

// RVA 0x15270; ?length@DNameStatusNode@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t DNameStatusNode_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15270U)));
    return target(self);
}

// RVA 0x15280; ?length@charNode@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t charNode_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15280U)));
    return target(self);
}

// RVA 0x15290; ?length@pDNameNode@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t pDNameNode_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15290U)));
    return target(self);
}

// RVA 0x152B0; ?length@pcharNode@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t pcharNode_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x152B0U)));
    return target(self);
}

// RVA 0x155D0; ?_ValidateExecute@@YAHP6A_JXZ@Z; PE export.
[[nodiscard]] inline std::int32_t global__ValidateExecute(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155D0U)));
    return target(p0);
}

// RVA 0x155D0; ?_ValidateRead@@YAHPEBXI@Z; PE export.
[[nodiscard]] inline std::int32_t global__ValidateRead(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155D0U)));
    return target(p0, p1);
}

// RVA 0x155D0; ?_ValidateWrite@@YAHPEAXI@Z; PE export.
[[nodiscard]] inline std::int32_t global__ValidateWrite(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155D0U)));
    return target(p0, p1);
}

// RVA 0x155E0; ?__GetCurrentState@@YAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global___GetCurrentState(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155E0U)));
    return target(p0, p1, p2);
}

// RVA 0x15610; ?__GetUnwindTryBlock@@YAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global___GetUnwindTryBlock(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15610U)));
    return target(p0, p1, p2);
}

// RVA 0x15648; ?__SetState@@YAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H@Z; PDB internal.
inline void global___SetState(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15648U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1565C; ?__SetUnwindTryBlock@@YAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H@Z; PDB internal.
inline void global___SetUnwindTryBlock(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1565CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x156A4; ?__StateFromControlPc@@YAHPEBU_s_FuncInfo@@PEAU_xDISPATCHER_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global___StateFromControlPc(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156A4U)));
    return target(p0, p1);
}

// RVA 0x16514; ??$TypeMatchHelper@V__FrameHandler4@@@@YAHPEAUHandlerType4@FH4@@PEBU_s_CatchableType@@PEBU_s_ThrowInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TypeMatchHelper_class___FrameHandler4(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16514U)));
    return target(p0, p1, p2);
}

// RVA 0x16A60; ?CxxCallCatchBlock@__FrameHandler4@@SAPEAXPEAU_EXCEPTION_RECORD@@@Z; PDB internal.
[[nodiscard]] inline void* FrameHandler4_CxxCallCatchBlock(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A60U)));
    return target(p0);
}

// RVA 0x16D60; ?DecompHandler@HandlerMap4@FH4@@AEAAXXZ; PDB internal.
inline void HandlerMap4_DecompHandler(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D60U)));
    target(self);
}

// RVA 0x16FC4; ?FrameUnwindToState@__FrameHandler4@@SAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@H@Z; PDB internal.
inline void FrameHandler4_FrameUnwindToState(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16FC4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x17328; ?GetHandlerSearchState@__FrameHandler4@@SAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FrameHandler4_GetHandlerSearchState(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17328U)));
    return target(p0, p1, p2);
}

// RVA 0x173A8; ?ReadEntry@UWMap4@FH4@@AEAAXPEAPEAE@Z; PDB internal.
inline void UWMap4_ReadEntry(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A8U)));
    target(self, p0);
}

// RVA 0x1744C; ?getStartStop@UWMap4@FH4@@QEAAXHHAEAViterator@12@0@Z; PDB internal.
inline void UWMap4_getStartStop(void* self, std::int32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1744CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x17520; ?getStateFromIterators@UWMap4@FH4@@SAHAEBViterator@12@H0H0@Z; PDB internal.
[[nodiscard]] inline std::int32_t UWMap4_getStateFromIterators(const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17520U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x175D8; ?StateFromControlPc@__FrameHandler4@@SAHPEAUFuncInfo4@FH4@@PEAU_xDISPATCHER_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FrameHandler4_StateFromControlPc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x175D8U)));
    return target(p0, p1);
}

// RVA 0x17700; ??8type_info@@QEBAHAEBV0@@Z; PE export.
[[nodiscard]] inline std::int32_t type_info_operator(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17700U)));
    return target(self, p0);
}

// RVA 0x17730; ??9type_info@@QEBAHAEBV0@@Z; PE export.
[[nodiscard]] inline std::int32_t type_info_operator_2(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17730U)));
    return target(self, p0);
}

// RVA 0x177E0; ?_Doraise@bad_cast@@MEBAXXZ; PE export.
inline void bad_cast__Doraise(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x177E0U)));
    target(self);
}

// RVA 0x17810; ?_Doraise@bad_typeid@@MEBAXXZ; PE export.
inline void bad_typeid__Doraise(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17810U)));
    target(self);
}

// RVA 0x17840; ?before@type_info@@QEBAHAEBV1@@Z; PE export.
[[nodiscard]] inline std::int32_t type_info_before(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17840U)));
    return target(self, p0);
}

// RVA 0x17870; ?name@type_info@@QEBAPEBDPEAU__type_info_node@@@Z; PE export.
[[nodiscard]] inline const void* type_info_name_2(const void* self, void* p0) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17870U)));
    return target(self, p0);
}

// RVA 0x17880; ?raw_name@type_info@@QEBAPEBDXZ; PE export.
[[nodiscard]] inline const void* type_info_raw_name(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17880U)));
    return target(self);
}

// RVA 0x17890; ?__ExceptionPtrCreate@@YAXPEAX@Z; PE export.
inline void global___ExceptionPtrCreate(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17890U)));
    target(p0);
}

// RVA 0x178A0; ?__ExceptionPtrDestroy@@YAXPEAX@Z; PE export.
inline void global___ExceptionPtrDestroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x178A0U)));
    target(p0);
}

// RVA 0x178B0; ?__ExceptionPtrCopy@@YAXPEAXPEBX@Z; PE export.
inline void global___ExceptionPtrCopy(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x178B0U)));
    target(p0, p1);
}

// RVA 0x178F0; ?__ExceptionPtrAssign@@YAXPEAXPEBX@Z; PE export.
inline void global___ExceptionPtrAssign(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x178F0U)));
    target(p0, p1);
}

// RVA 0x17900; ?__ExceptionPtrCompare@@YA_NPEBX0@Z; PE export.
[[nodiscard]] inline bool global___ExceptionPtrCompare(const void* p0, const void* p1) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17900U)));
    return target(p0, p1);
}

// RVA 0x17910; ?__ExceptionPtrToBool@@YA_NPEBX@Z; PE export.
[[nodiscard]] inline bool global___ExceptionPtrToBool(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17910U)));
    return target(p0);
}

// RVA 0x17920; ?__ExceptionPtrSwap@@YAXPEAX0@Z; PE export.
inline void global___ExceptionPtrSwap(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17920U)));
    target(p0, p1);
}

// RVA 0x17950; ?__ExceptionPtrCurrentException@@YAXPEAX@Z; PE export.
inline void global___ExceptionPtrCurrentException(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17950U)));
    target(p0);
}

// RVA 0x179D0; ?__ExceptionPtrRethrow@@YAXPEBX@Z; PE export.
inline void global___ExceptionPtrRethrow(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x179D0U)));
    target(p0);
}

// RVA 0x179E0; ?__ExceptionPtrCopyException@@YAXPEAXPEBX1@Z; PE export.
inline void global___ExceptionPtrCopyException(void* p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x179E0U)));
    target(p0, p1, p2);
}

// RVA 0x186A0; ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z; PDB internal.
inline void global__DeleteExceptionPtr(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x186A0U)));
    target(p0);
}

// RVA 0x188B4; ?_RethrowException@__ExceptionPtr@@QEBAXXZ; PDB internal.
inline void ExceptionPtr__RethrowException(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x188B4U)));
    target(self);
}

// RVA 0x1CB10; ??3@YAXPEAX@Z; PE export.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CB10U)));
    target(p0);
}

// RVA 0x1CB30; ??_V@YAXPEAX@Z; PE export.
inline void global_operator_delete_2(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CB30U)));
    target(p0);
}

// RVA 0x1CC10; ?_query_new_mode@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global__query_new_mode() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CC10U)));
    return target();
}

// RVA 0x1CC20; ?_set_new_mode@@YAHH@Z; PE export.
[[nodiscard]] inline std::int32_t global__set_new_mode(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CC20U)));
    return target(p0);
}

} // namespace windissect_calls
