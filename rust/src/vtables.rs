//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const exception::`vftable'", rva: 0x7A008, first_slot: 0, slot_count: 2, confidence: "likely" },
    VTableInfo { name: "const bad_cast::`vftable'", rva: 0x7A020, first_slot: 2, slot_count: 2, confidence: "likely" },
    VTableInfo { name: "const bad_typeid::`vftable'", rva: 0x7A038, first_slot: 4, slot_count: 2, confidence: "likely" },
    VTableInfo { name: "const __non_rtti_object::`vftable'", rva: 0x7A050, first_slot: 6, slot_count: 2, confidence: "likely" },
    VTableInfo { name: "const std::bad_exception::`vftable'", rva: 0x7A068, first_slot: 8, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const charNode::`vftable'", rva: 0x7A390, first_slot: 11, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const pcharNode::`vftable'", rva: 0x7A3B0, first_slot: 14, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const pDNameNode::`vftable'", rva: 0x7A3D0, first_slot: 17, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const DNameStatusNode::`vftable'", rva: 0x7A3F0, first_slot: 20, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const type_info::`vftable'", rva: 0x7A410, first_slot: 23, slot_count: 1, confidence: "likely" },
    VTableInfo { name: "const std::bad_alloc::`vftable'", rva: 0x7A418, first_slot: 24, slot_count: 2, confidence: "likely" },
    VTableInfo { name: "const std::_Ref_count_base::`vftable'", rva: 0x7A428, first_slot: 26, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const std::_Ref_count<class __ExceptionPtr>::`vftable'", rva: 0x7A448, first_slot: 30, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const std::_Ref_count_del_alloc<class __ExceptionPtr, void (__cdecl *)(class __ExceptionPtr *), class _DebugMallocator<int> >::`vftable'", rva: 0x7A468, first_slot: 34, slot_count: 4, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x7A008, slot: 0, byte_offset: 0, target_rva: 0xAD00, target_id: Some("??_Eexception@@UEAAPEAXI@Z"), target_name: Some("public: virtual void * __cdecl exception::`vector deleting destructor'(unsigned int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A008, slot: 1, byte_offset: 8, target_rva: 0xADC0, target_id: Some("?what@exception@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl exception::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A020, slot: 0, byte_offset: 0, target_rva: 0xAC70, target_id: Some("??_Ebad_cast@@UEAAPEAXI@Z"), target_name: Some("public: virtual void * __cdecl bad_cast::`vector deleting destructor'(unsigned int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A020, slot: 1, byte_offset: 8, target_rva: 0xADC0, target_id: Some("?what@exception@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl exception::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A038, slot: 0, byte_offset: 0, target_rva: 0xABE0, target_id: Some("??_Ebad_typeid@@UEAAPEAXI@Z"), target_name: Some("public: virtual void * __cdecl bad_typeid::`vector deleting destructor'(unsigned int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A038, slot: 1, byte_offset: 8, target_rva: 0xADC0, target_id: Some("?what@exception@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl exception::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A050, slot: 0, byte_offset: 0, target_rva: 0xABE0, target_id: Some("??_E__non_rtti_object@@UEAAPEAXI@Z"), target_name: Some("public: virtual void * __cdecl __non_rtti_object::`vector deleting destructor'(unsigned int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A050, slot: 1, byte_offset: 8, target_rva: 0xADC0, target_id: Some("?what@exception@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl exception::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A068, slot: 0, byte_offset: 0, target_rva: 0xB450, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7A068, slot: 1, byte_offset: 8, target_rva: 0xADC0, target_id: Some("?what@exception@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl exception::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A068, slot: 2, byte_offset: 16, target_rva: 0xBE10, target_id: Some("?_Doraise@bad_exception@std@@MEBAXXZ"), target_name: Some("protected: virtual void __cdecl std::bad_exception::_Doraise(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A390, slot: 0, byte_offset: 0, target_rva: 0x147A0, target_id: Some("?length@charNode@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl charNode::length(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A390, slot: 1, byte_offset: 8, target_rva: 0x11E90, target_id: Some("?getLastChar@charNode@@UEBADXZ"), target_name: Some("public: virtual char __cdecl charNode::getLastChar(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A390, slot: 2, byte_offset: 16, target_rva: 0x132D0, target_id: Some("?getString@charNode@@UEBAPEADPEADH@Z"), target_name: Some("public: virtual char * __cdecl charNode::getString(char *, int) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A3B0, slot: 0, byte_offset: 0, target_rva: 0x147E0, target_id: Some("?length@pcharNode@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl pcharNode::length(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A3B0, slot: 1, byte_offset: 8, target_rva: 0x11ED0, target_id: Some("?getLastChar@pcharNode@@UEBADXZ"), target_name: Some("public: virtual char __cdecl pcharNode::getLastChar(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A3B0, slot: 2, byte_offset: 16, target_rva: 0x13320, target_id: Some("?getString@pcharNode@@UEBAPEADPEADH@Z"), target_name: Some("public: virtual char * __cdecl pcharNode::getString(char *, int) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A3D0, slot: 0, byte_offset: 0, target_rva: 0x147B0, target_id: Some("?length@pDNameNode@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl pDNameNode::length(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A3D0, slot: 1, byte_offset: 8, target_rva: 0x11EA0, target_id: Some("?getLastChar@pDNameNode@@UEBADXZ"), target_name: Some("public: virtual char __cdecl pDNameNode::getLastChar(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A3D0, slot: 2, byte_offset: 16, target_rva: 0x132F0, target_id: Some("?getString@pDNameNode@@UEBAPEADPEADH@Z"), target_name: Some("public: virtual char * __cdecl pDNameNode::getString(char *, int) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A3F0, slot: 0, byte_offset: 0, target_rva: 0x14790, target_id: Some("?length@DNameStatusNode@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl DNameStatusNode::length(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A3F0, slot: 1, byte_offset: 8, target_rva: 0x11E70, target_id: Some("?getLastChar@DNameStatusNode@@UEBADXZ"), target_name: Some("public: virtual char __cdecl DNameStatusNode::getLastChar(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A3F0, slot: 2, byte_offset: 16, target_rva: 0x13280, target_id: Some("?getString@DNameStatusNode@@UEBAPEADPEADH@Z"), target_name: Some("public: virtual char * __cdecl DNameStatusNode::getString(char *, int) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A410, slot: 0, byte_offset: 0, target_rva: 0x16AD0, target_id: Some("??_Etype_info@@UEAAPEAXI@Z"), target_name: Some("public: virtual void * __cdecl type_info::`vector deleting destructor'(unsigned int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A418, slot: 0, byte_offset: 0, target_rva: 0x172B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7A418, slot: 1, byte_offset: 8, target_rva: 0xADC0, target_id: Some("?what@exception@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl exception::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A428, slot: 0, byte_offset: 0, target_rva: 0x2F0B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7A428, slot: 1, byte_offset: 8, target_rva: 0x2F0B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7A428, slot: 2, byte_offset: 16, target_rva: 0x17240, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7A428, slot: 3, byte_offset: 24, target_rva: 0x17940, target_id: Some("?_Get_deleter@_Ref_count_base@std@@UEBAPEAXAEBVtype_info@@@Z"), target_name: Some("public: virtual void * __cdecl std::_Ref_count_base::_Get_deleter(class type_info const &) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A448, slot: 0, byte_offset: 0, target_rva: 0x178A0, target_id: Some("?_Destroy@?$_Ref_count@V__ExceptionPtr@@@std@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl std::_Ref_count<class __ExceptionPtr>::_Destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A448, slot: 1, byte_offset: 8, target_rva: 0x17820, target_id: Some("?_Delete_this@?$_Ref_count@V__ExceptionPtr@@@std@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl std::_Ref_count<class __ExceptionPtr>::_Delete_this(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A448, slot: 2, byte_offset: 16, target_rva: 0x17240, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7A448, slot: 3, byte_offset: 24, target_rva: 0x17940, target_id: Some("?_Get_deleter@_Ref_count_base@std@@UEBAPEAXAEBVtype_info@@@Z"), target_name: Some("public: virtual void * __cdecl std::_Ref_count_base::_Get_deleter(class type_info const &) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A468, slot: 0, byte_offset: 0, target_rva: 0x178D0, target_id: Some("?_Destroy@?$_Ref_count_del_alloc@V__ExceptionPtr@@P6AXPEAV1@@ZV?$_DebugMallocator@H@@@std@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl std::_Ref_count_del_alloc<class __ExceptionPtr, void (__cdecl *)(class __ExceptionPtr *), class _DebugMallocator<int> >::_Destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A468, slot: 1, byte_offset: 8, target_rva: 0x17860, target_id: Some("?_Delete_this@?$_Ref_count_del_alloc@V__ExceptionPtr@@P6AXPEAV1@@ZV?$_DebugMallocator@H@@@std@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl std::_Ref_count_del_alloc<class __ExceptionPtr, void (__cdecl *)(class __ExceptionPtr *), class _DebugMallocator<int> >::_Delete_this(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7A468, slot: 2, byte_offset: 16, target_rva: 0x17240, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7A468, slot: 3, byte_offset: 24, target_rva: 0x17900, target_id: Some("?_Get_deleter@?$_Ref_count_del_alloc@V__ExceptionPtr@@P6AXPEAV1@@ZV?$_DebugMallocator@H@@@std@@UEBAPEAXAEBVtype_info@@@Z"), target_name: Some("public: virtual void * __cdecl std::_Ref_count_del_alloc<class __ExceptionPtr, void (__cdecl *)(class __ExceptionPtr *), class _DebugMallocator<int> >::_Get_deleter(class type_info const &) const"), ambiguous: false, this_adjustment: None },
];

/// Reads a raw function pointer from an object's primary vftable.
///
/// # Safety
/// `object` must point to a live object with a readable primary vftable,
/// and `slot` must be valid for that concrete object. This function does
/// not invent or transmute a callable signature.
pub unsafe fn raw_object_slot(object: *const c_void, slot: usize) -> Option<*const ()> {
if object.is_null() { return None; }
let table = unsafe { *(object.cast::<*const *const ()>()) };
if table.is_null() { return None; }
let target = unsafe { *table.add(slot) };
(!target.is_null()).then_some(target)
}

/// Slot 0: public: virtual void * __cdecl exception::`vector deleting destructor'(unsigned int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn exception_vslot_0_vector_deleting_destructor(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual char const * __cdecl exception::what(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn exception_vslot_1_what(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: public: virtual void * __cdecl bad_cast::`vector deleting destructor'(unsigned int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn bad_cast_vslot_0_vector_deleting_destructor(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual char const * __cdecl exception::what(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn bad_cast_vslot_1_what(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: public: virtual void * __cdecl bad_typeid::`vector deleting destructor'(unsigned int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn bad_typeid_vslot_0_vector_deleting_destructor(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual char const * __cdecl exception::what(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn bad_typeid_vslot_1_what(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: public: virtual void * __cdecl __non_rtti_object::`vector deleting destructor'(unsigned int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn non_rtti_object_vslot_0_vector_deleting_destructor(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual char const * __cdecl exception::what(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn non_rtti_object_vslot_1_what(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std__bad_exception_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual char const * __cdecl exception::what(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std__bad_exception_vslot_1_what(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: protected: virtual void __cdecl std::bad_exception::_Doraise(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std__bad_exception_vslot_2_Doraise(this: *const c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: public: virtual int __cdecl charNode::length(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn charNode_vslot_0_length(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 1: public: virtual char __cdecl charNode::getLastChar(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn charNode_vslot_1_getLastChar(this: *const c_void) -> i8 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i8 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual char * __cdecl charNode::getString(char *, int) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn charNode_vslot_2_getString(this: *const c_void, p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 0: public: virtual int __cdecl pcharNode::length(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn pcharNode_vslot_0_length(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 1: public: virtual char __cdecl pcharNode::getLastChar(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn pcharNode_vslot_1_getLastChar(this: *const c_void) -> i8 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i8 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual char * __cdecl pcharNode::getString(char *, int) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn pcharNode_vslot_2_getString(this: *const c_void, p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 0: public: virtual int __cdecl pDNameNode::length(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn pDNameNode_vslot_0_length(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 1: public: virtual char __cdecl pDNameNode::getLastChar(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn pDNameNode_vslot_1_getLastChar(this: *const c_void) -> i8 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i8 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual char * __cdecl pDNameNode::getString(char *, int) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn pDNameNode_vslot_2_getString(this: *const c_void, p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 0: public: virtual int __cdecl DNameStatusNode::length(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn DNameStatusNode_vslot_0_length(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 1: public: virtual char __cdecl DNameStatusNode::getLastChar(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn DNameStatusNode_vslot_1_getLastChar(this: *const c_void) -> i8 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i8 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual char * __cdecl DNameStatusNode::getString(char *, int) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn DNameStatusNode_vslot_2_getString(this: *const c_void, p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 0: public: virtual void * __cdecl type_info::`vector deleting destructor'(unsigned int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn type_info_vslot_0_vector_deleting_destructor(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std__bad_alloc_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual char const * __cdecl exception::what(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std__bad_alloc_vslot_1_what(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_base_vslot_2_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void * __cdecl std::_Ref_count_base::_Get_deleter(class type_info const &) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_base_vslot_3_Get_deleter(this: *const c_void, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: private: virtual void __cdecl std::_Ref_count<class __ExceptionPtr>::_Destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_class___ExceptionPtr_vslot_0_Destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 1: private: virtual void __cdecl std::_Ref_count<class __ExceptionPtr>::_Delete_this(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_class___ExceptionPtr_vslot_1_Delete_this(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_class___ExceptionPtr_vslot_2_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void * __cdecl std::_Ref_count_base::_Get_deleter(class type_info const &) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_class___ExceptionPtr_vslot_3_Get_deleter(this: *const c_void, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: private: virtual void __cdecl std::_Ref_count_del_alloc<class __ExceptionPtr, void (__cdecl *)(class __ExceptionPtr *), class _DebugMallocator<int> >::_Destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_del_alloc_class___ExceptionPtr__void____cdecl____class___ExceptionPtr_____class__DebugMallocator_int_vslot_0_Destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 1: private: virtual void __cdecl std::_Ref_count_del_alloc<class __ExceptionPtr, void (__cdecl *)(class __ExceptionPtr *), class _DebugMallocator<int> >::_Delete_this(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_del_alloc_class___ExceptionPtr__void____cdecl____class___ExceptionPtr_____class__DebugMallocator_int_vslot_1_Delete_this(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_del_alloc_class___ExceptionPtr__void____cdecl____class___ExceptionPtr_____class__DebugMallocator_int_vslot_2_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void * __cdecl std::_Ref_count_del_alloc<class __ExceptionPtr, void (__cdecl *)(class __ExceptionPtr *), class _DebugMallocator<int> >::_Get_deleter(class type_info const &) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_del_alloc_class___ExceptionPtr__void____cdecl____class___ExceptionPtr_____class__DebugMallocator_int_vslot_3_Get_deleter(this: *const c_void, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}
