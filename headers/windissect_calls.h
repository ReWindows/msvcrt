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
if (live_timestamp != 3608084387U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "b8bda580e2e450002da002186b928f76b5f62b7e4a696d9d6e03e1fd7648ee2a"; }

// RVA 0xB120; ??4__non_rtti_object@@QEAAAEAV0@AEBV0@@Z; PE export.
[[nodiscard]] inline void* non_rtti_object_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB120U)));
    return target(self, p0);
}

// RVA 0xB120; ??4bad_cast@@QEAAAEAV0@AEBV0@@Z; PE export.
[[nodiscard]] inline void* bad_cast_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB120U)));
    return target(self, p0);
}

// RVA 0xB120; ??4bad_typeid@@QEAAAEAV0@AEBV0@@Z; PE export.
[[nodiscard]] inline void* bad_typeid_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB120U)));
    return target(self, p0);
}

// RVA 0xB140; ??4exception@@QEAAAEAV0@AEBV0@@Z; PE export.
[[nodiscard]] inline void* exception_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB140U)));
    return target(self, p0);
}

// RVA 0xB370; ??_Fbad_cast@@QEAAXXZ; PE export.
inline void bad_cast__default_constructor_closure(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB370U)));
    target(self);
}

// RVA 0xB390; ??_Fbad_typeid@@QEAAXXZ; PE export.
inline void bad_typeid__default_constructor_closure(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB390U)));
    target(self);
}

// RVA 0xB3B0; ?what@exception@@UEBAPEBDXZ; PE export.
[[nodiscard]] inline const void* exception_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3B0U)));
    return target(self);
}

// RVA 0xB450; ?_CallMemberFunction0@@YAXQEAX0@Z; PDB internal.
inline void global__CallMemberFunction0(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB450U)));
    target(p0, p1);
}

// RVA 0xB460; ?__uncaught_exception@@YA_NXZ; PE export.
[[nodiscard]] inline bool global___uncaught_exception() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB460U)));
    return target();
}

// RVA 0xB480; ?_is_exception_typeof@@YAHAEBVtype_info@@PEAU_EXCEPTION_POINTERS@@@Z; PE export.
[[nodiscard]] inline std::int32_t global__is_exception_typeof(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB480U)));
    return target(p0, p1);
}

// RVA 0xB620; ?_inconsistency@@YAXXZ; PE export.
inline void global__inconsistency() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB620U)));
    target();
}

// RVA 0xB650; ?terminate@@YAXXZ; PE export.
inline void global_terminate() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB650U)));
    target();
}

// RVA 0xB680; ?unexpected@@YAXXZ; PE export.
inline void global_unexpected() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB680U)));
    target();
}

// RVA 0xB7D0; ?name@type_info@@QEBAPEBDXZ; PE export.
[[nodiscard]] inline const void* type_info_name(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7D0U)));
    return target(self);
}

// RVA 0xC3F0; ?_CallMemberFunction1@@YAXQEAX00@Z; PDB internal.
inline void global__CallMemberFunction1(const void* p0, const void* p1, const void* p2) {
    using Fn = void (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3F0U)));
    target(p0, p1, p2);
}

// RVA 0xC400; ?_CallMemberFunction2@@YAXQEAX00H@Z; PDB internal.
inline void global__CallMemberFunction2(const void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(const void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC400U)));
    target(p0, p1, p2, p3);
}

// RVA 0xCFDC; ??$_CallSETranslator@V__FrameHandler4@@@@YAHPEAUEHExceptionRecord@@PEA_KPEAU_CONTEXT@@PEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__CallSETranslator_class___FrameHandler4(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCFDCU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xD160; ?ExecutionInCatch@__FrameHandler4@@SA_NPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@@Z; PDB internal.
[[nodiscard]] inline bool FrameHandler4_ExecutionInCatch(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD160U)));
    return target(p0, p1);
}

// RVA 0xD16C; ?FrameUnwindToEmptyState@__FrameHandler4@@SAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@@Z; PDB internal.
inline void FrameHandler4_FrameUnwindToEmptyState(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD16CU)));
    target(p0, p1, p2);
}

// RVA 0xD1A4; ?GetEstablisherFrame@__FrameHandler4@@SAPEA_KPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@0@Z; PDB internal.
[[nodiscard]] inline void* FrameHandler4_GetEstablisherFrame(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD1A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD354; ?UnwindNestedFrames@__FrameHandler4@@SAXPEA_KPEAUEHExceptionRecord@@PEAU_CONTEXT@@0PEAXPEAUFuncInfo4@FH4@@HHPEAUHandlerType4@5@PEAU_xDISPATCHER_CONTEXT@@E@Z; PDB internal.
inline void FrameHandler4_UnwindNestedFrames(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, std::int32_t p6, std::int32_t p7, void* p8, void* p9, std::uint8_t p10) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, std::int32_t, std::int32_t, void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD354U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xD47C; ?_ExecutionInCatch@@YAHPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ExecutionInCatch(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD47CU)));
    return target(p0, p1);
}

// RVA 0xD504; ?_GetEstablisherFrame@@YAPEA_KPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@0@Z; PDB internal.
[[nodiscard]] inline void* global__GetEstablisherFrame(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = void* (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD504U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD5FC; ?_GetRangeOfTrysToCheck@@YAPEBU_s_TryBlockMapEntry@@PEA_KPEBU_s_FuncInfo@@HHPEAI2PEAU_xDISPATCHER_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline const void* global__GetRangeOfTrysToCheck(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = const void* (*)(void*, const void*, std::int32_t, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD5FCU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xD738; ?__FrameUnwindToEmptyState@@YAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z; PDB internal.
inline void global___FrameUnwindToEmptyState(void* p0, void* p1, const void* p2) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD738U)));
    target(p0, p1, p2);
}

// RVA 0xEC68; ??4DName@@QEAAAEAV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline void* DName_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC68U)));
    return target(self, p0);
}

// RVA 0xECEC; ??4DName@@QEAAAEAV0@D@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_2(void* self, std::int8_t p0) {
    using Fn = void* (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xECECU)));
    return target(self, p0);
}

// RVA 0xED20; ??4DName@@QEAAAEAV0@PEBD@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_3(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xED20U)));
    return target(self, p0);
}

// RVA 0xEE14; ??BUnDecorator@@QEAAPEADXZ; PDB internal.
[[nodiscard]] inline void* UnDecorator_operator_char(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEE14U)));
    return target(self);
}

// RVA 0xF394; ??YDName@@QEAAAEAV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_4(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF394U)));
    return target(self, p0);
}

// RVA 0xF428; ??YDName@@QEAAAEAV0@D@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_5(void* self, std::int8_t p0) {
    using Fn = void* (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF428U)));
    return target(self, p0);
}

// RVA 0xF4C4; ??YDName@@QEAAAEAV0@PEBD@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_6(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF4C4U)));
    return target(self, p0);
}

// RVA 0xF638; ??YDNameNode@@QEAAAEAV0@PEAV0@@Z; PDB internal.
[[nodiscard]] inline void* DNameNode_operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF638U)));
    return target(self, p0);
}

// RVA 0xF66C; ??YReplicator@@QEAAAEAV0@AEBVDName@@@Z; PDB internal.
[[nodiscard]] inline void* Replicator_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF66CU)));
    return target(self, p0);
}

// RVA 0xF778; ??_5DName@@QEAAAEAV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_7(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF778U)));
    return target(self, p0);
}

// RVA 0xF7B4; ?clone@DNameNode@@QEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* DNameNode_clone(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF7B4U)));
    return target(self);
}

// RVA 0x10534; ?doPchar@DName@@AEAAXPEBDH@Z; PDB internal.
inline void DName_doPchar(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10534U)));
    target(self, p0, p1);
}

// RVA 0x128E8; ?getLastChar@DName@@QEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t DName_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128E8U)));
    return target(self);
}

// RVA 0x12960; ?getLastChar@DNameStatusNode@@UEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t DNameStatusNode_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12960U)));
    return target(self);
}

// RVA 0x12980; ?getLastChar@charNode@@UEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t charNode_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12980U)));
    return target(self);
}

// RVA 0x12990; ?getLastChar@pDNameNode@@UEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t pDNameNode_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12990U)));
    return target(self);
}

// RVA 0x129B0; ?getLastChar@pcharNode@@UEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t pcharNode_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129B0U)));
    return target(self);
}

// RVA 0x12A78; ?getNumberOfDimensions@UnDecorator@@CAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t UnDecorator_getNumberOfDimensions() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A78U)));
    return target();
}

// RVA 0x13ECC; ?getString@DName@@QEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* DName_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13ECCU)));
    return target(self, p0, p1);
}

// RVA 0x13FC0; ?getString@DNameStatusNode@@UEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* DNameStatusNode_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13FC0U)));
    return target(self, p0, p1);
}

// RVA 0x14010; ?getString@charNode@@UEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* charNode_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14010U)));
    return target(self, p0, p1);
}

// RVA 0x14030; ?getString@pDNameNode@@UEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* pDNameNode_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14030U)));
    return target(self, p0, p1);
}

// RVA 0x14060; ?getString@pcharNode@@UEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* pcharNode_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14060U)));
    return target(self, p0, p1);
}

// RVA 0x14AA4; ?getTypeEncoding@UnDecorator@@CAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t UnDecorator_getTypeEncoding() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14AA4U)));
    return target();
}

// RVA 0x154C4; ?length@DName@@QEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t DName_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154C4U)));
    return target(self);
}

// RVA 0x15520; ?length@DNameStatusNode@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t DNameStatusNode_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15520U)));
    return target(self);
}

// RVA 0x15530; ?length@charNode@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t charNode_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15530U)));
    return target(self);
}

// RVA 0x15540; ?length@pDNameNode@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t pDNameNode_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15540U)));
    return target(self);
}

// RVA 0x15560; ?length@pcharNode@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t pcharNode_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15560U)));
    return target(self);
}

// RVA 0x15880; ?_ValidateExecute@@YAHP6A_JXZ@Z; PE export.
[[nodiscard]] inline std::int32_t global__ValidateExecute(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15880U)));
    return target(p0);
}

// RVA 0x15880; ?_ValidateRead@@YAHPEBXI@Z; PE export.
[[nodiscard]] inline std::int32_t global__ValidateRead(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15880U)));
    return target(p0, p1);
}

// RVA 0x15880; ?_ValidateWrite@@YAHPEAXI@Z; PE export.
[[nodiscard]] inline std::int32_t global__ValidateWrite(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15880U)));
    return target(p0, p1);
}

// RVA 0x15890; ?__GetCurrentState@@YAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global___GetCurrentState(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15890U)));
    return target(p0, p1, p2);
}

// RVA 0x158C0; ?__GetUnwindTryBlock@@YAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global___GetUnwindTryBlock(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x158C0U)));
    return target(p0, p1, p2);
}

// RVA 0x158F8; ?__SetState@@YAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H@Z; PDB internal.
inline void global___SetState(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x158F8U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1590C; ?__SetUnwindTryBlock@@YAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H@Z; PDB internal.
inline void global___SetUnwindTryBlock(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1590CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x15958; ?__StateFromControlPc@@YAHPEBU_s_FuncInfo@@PEAU_xDISPATCHER_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global___StateFromControlPc(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15958U)));
    return target(p0, p1);
}

// RVA 0x167F4; ??$TypeMatchHelper@V__FrameHandler4@@@@YAHPEAUHandlerType4@FH4@@PEBU_s_CatchableType@@PEBU_s_ThrowInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TypeMatchHelper_class___FrameHandler4(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x167F4U)));
    return target(p0, p1, p2);
}

// RVA 0x16D50; ?CxxCallCatchBlock@__FrameHandler4@@SAPEAXPEAU_EXCEPTION_RECORD@@@Z; PDB internal.
[[nodiscard]] inline void* FrameHandler4_CxxCallCatchBlock(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D50U)));
    return target(p0);
}

// RVA 0x1703C; ?DecompHandler@HandlerMap4@FH4@@AEAAXXZ; PDB internal.
inline void HandlerMap4_DecompHandler(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1703CU)));
    target(self);
}

// RVA 0x172A8; ?FrameUnwindToState@__FrameHandler4@@SAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@H@Z; PDB internal.
inline void FrameHandler4_FrameUnwindToState(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172A8U)));
    target(p0, p1, p2, p3);
}

// RVA 0x17608; ?GetHandlerSearchState@__FrameHandler4@@SAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FrameHandler4_GetHandlerSearchState(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17608U)));
    return target(p0, p1, p2);
}

// RVA 0x17688; ?ReadEntry@UWMap4@FH4@@AEAAXPEAPEAE@Z; PDB internal.
inline void UWMap4_ReadEntry(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17688U)));
    target(self, p0);
}

// RVA 0x1772C; ?getStartStop@UWMap4@FH4@@QEAAXHHAEAViterator@12@0@Z; PDB internal.
inline void UWMap4_getStartStop(void* self, std::int32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1772CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x17800; ?getStateFromIterators@UWMap4@FH4@@SAHAEBViterator@12@H0H0@Z; PDB internal.
[[nodiscard]] inline std::int32_t UWMap4_getStateFromIterators(const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17800U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x178B8; ?StateFromControlPc@__FrameHandler4@@SAHPEAUFuncInfo4@FH4@@PEAU_xDISPATCHER_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FrameHandler4_StateFromControlPc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x178B8U)));
    return target(p0, p1);
}

// RVA 0x179E0; ??8type_info@@QEBAHAEBV0@@Z; PE export.
[[nodiscard]] inline std::int32_t type_info_operator(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x179E0U)));
    return target(self, p0);
}

// RVA 0x17A10; ??9type_info@@QEBAHAEBV0@@Z; PE export.
[[nodiscard]] inline std::int32_t type_info_operator_2(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17A10U)));
    return target(self, p0);
}

// RVA 0x17AC0; ?_Doraise@bad_cast@@MEBAXXZ; PE export.
inline void bad_cast__Doraise(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17AC0U)));
    target(self);
}

// RVA 0x17AF0; ?_Doraise@bad_typeid@@MEBAXXZ; PE export.
inline void bad_typeid__Doraise(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17AF0U)));
    target(self);
}

// RVA 0x17B20; ?before@type_info@@QEBAHAEBV1@@Z; PE export.
[[nodiscard]] inline std::int32_t type_info_before(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B20U)));
    return target(self, p0);
}

// RVA 0x17B50; ?name@type_info@@QEBAPEBDPEAU__type_info_node@@@Z; PE export.
[[nodiscard]] inline const void* type_info_name_2(const void* self, void* p0) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B50U)));
    return target(self, p0);
}

// RVA 0x17B60; ?raw_name@type_info@@QEBAPEBDXZ; PE export.
[[nodiscard]] inline const void* type_info_raw_name(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B60U)));
    return target(self);
}

// RVA 0x17B70; ?__ExceptionPtrCreate@@YAXPEAX@Z; PE export.
inline void global___ExceptionPtrCreate(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B70U)));
    target(p0);
}

// RVA 0x17B90; ?__ExceptionPtrDestroy@@YAXPEAX@Z; PE export.
inline void global___ExceptionPtrDestroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B90U)));
    target(p0);
}

// RVA 0x17BA0; ?__ExceptionPtrCopy@@YAXPEAXPEBX@Z; PE export.
inline void global___ExceptionPtrCopy(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17BA0U)));
    target(p0, p1);
}

// RVA 0x17BE0; ?__ExceptionPtrAssign@@YAXPEAXPEBX@Z; PE export.
inline void global___ExceptionPtrAssign(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17BE0U)));
    target(p0, p1);
}

// RVA 0x17BF0; ?__ExceptionPtrCompare@@YA_NPEBX0@Z; PE export.
[[nodiscard]] inline bool global___ExceptionPtrCompare(const void* p0, const void* p1) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17BF0U)));
    return target(p0, p1);
}

// RVA 0x17C00; ?__ExceptionPtrToBool@@YA_NPEBX@Z; PE export.
[[nodiscard]] inline bool global___ExceptionPtrToBool(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C00U)));
    return target(p0);
}

// RVA 0x17C10; ?__ExceptionPtrSwap@@YAXPEAX0@Z; PE export.
inline void global___ExceptionPtrSwap(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C10U)));
    target(p0, p1);
}

// RVA 0x17C40; ?__ExceptionPtrCurrentException@@YAXPEAX@Z; PE export.
inline void global___ExceptionPtrCurrentException(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C40U)));
    target(p0);
}

// RVA 0x17CC0; ?__ExceptionPtrRethrow@@YAXPEBX@Z; PE export.
inline void global___ExceptionPtrRethrow(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17CC0U)));
    target(p0);
}

// RVA 0x17CD0; ?__ExceptionPtrCopyException@@YAXPEAXPEBX1@Z; PE export.
inline void global___ExceptionPtrCopyException(void* p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17CD0U)));
    target(p0, p1, p2);
}

// RVA 0x189B0; ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z; PDB internal.
inline void global__DeleteExceptionPtr(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x189B0U)));
    target(p0);
}

// RVA 0x18BC4; ?_RethrowException@__ExceptionPtr@@QEBAXXZ; PDB internal.
inline void ExceptionPtr__RethrowException(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18BC4U)));
    target(self);
}

// RVA 0x1CE10; ??3@YAXPEAX@Z; PE export.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CE10U)));
    target(p0);
}

// RVA 0x1CE30; ??_V@YAXPEAX@Z; PE export.
inline void global_operator_delete_2(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CE30U)));
    target(p0);
}

// RVA 0x1CF10; ?_query_new_mode@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global__query_new_mode() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CF10U)));
    return target();
}

// RVA 0x1CF20; ?_set_new_mode@@YAHH@Z; PE export.
[[nodiscard]] inline std::int32_t global__set_new_mode(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CF20U)));
    return target(p0);
}

} // namespace windissect_calls
