// Windissect signature-verified virtual-slot helpers. DO NOT EDIT.
#pragma once
#include <cstdint>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed vcalls currently require the Windows x64 ABI"
#endif

namespace windissect_vcalls {

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* exception_vslot_0_vector_deleting_destructor(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* exception_vslot_1_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* bad_cast_vslot_0_vector_deleting_destructor(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* bad_cast_vslot_1_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* bad_typeid_vslot_0_vector_deleting_destructor(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* bad_typeid_vslot_1_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* non_rtti_object_vslot_0_vector_deleting_destructor(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* non_rtti_object_vslot_1_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* std__bad_exception_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* std__bad_exception_vslot_1_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void std__bad_exception_vslot_2_Doraise(const void* self) {
    using Fn = void (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t charNode_vslot_0_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int8_t charNode_vslot_1_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* charNode_vslot_2_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t pcharNode_vslot_0_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int8_t pcharNode_vslot_1_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* pcharNode_vslot_2_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t pDNameNode_vslot_0_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int8_t pDNameNode_vslot_1_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* pDNameNode_vslot_2_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t DNameStatusNode_vslot_0_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int8_t DNameStatusNode_vslot_1_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* DNameStatusNode_vslot_2_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* type_info_vslot_0_vector_deleting_destructor(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* std__bad_alloc_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* std__bad_alloc_vslot_1_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* std___Ref_count_base_vslot_2_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* std___Ref_count_base_vslot_3_Get_deleter(const void* self, const void* p0) {
    using Fn = void* (*)(const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
inline void std___Ref_count_class___ExceptionPtr_vslot_0_Destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    function_ptr(self);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void std___Ref_count_class___ExceptionPtr_vslot_1_Delete_this(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* std___Ref_count_class___ExceptionPtr_vslot_2_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* std___Ref_count_class___ExceptionPtr_vslot_3_Get_deleter(const void* self, const void* p0) {
    using Fn = void* (*)(const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
inline void std___Ref_count_del_alloc_class___ExceptionPtr__void____cdecl____class___Except_774c28993838e47a_vslot_0_Destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    function_ptr(self);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void std___Ref_count_del_alloc_class___ExceptionPtr__void____cdecl____class___Except_774c28993838e47a_vslot_1_Delete_this(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* std___Ref_count_del_alloc_class___ExceptionPtr__void____cdecl____class___Except_774c28993838e47a_vslot_2_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* std___Ref_count_del_alloc_class___ExceptionPtr__void____cdecl____class___Except_774c28993838e47a_vslot_3_Get_deleter(const void* self, const void* p0) {
    using Fn = void* (*)(const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

} // namespace windissect_vcalls
