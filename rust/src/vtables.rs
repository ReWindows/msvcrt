//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const exception::`vftable'", rva: 0x7F008, first_slot: 0, slot_count: 2, confidence: "likely" },
    VTableInfo { name: "const bad_cast::`vftable'", rva: 0x7F020, first_slot: 2, slot_count: 2, confidence: "likely" },
    VTableInfo { name: "const bad_typeid::`vftable'", rva: 0x7F038, first_slot: 4, slot_count: 2, confidence: "likely" },
    VTableInfo { name: "const __non_rtti_object::`vftable'", rva: 0x7F050, first_slot: 6, slot_count: 2, confidence: "likely" },
    VTableInfo { name: "const std::bad_exception::`vftable'", rva: 0x7F068, first_slot: 8, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const charNode::`vftable'", rva: 0x7F390, first_slot: 11, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const pcharNode::`vftable'", rva: 0x7F3B0, first_slot: 14, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const pDNameNode::`vftable'", rva: 0x7F3D0, first_slot: 17, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const DNameStatusNode::`vftable'", rva: 0x7F3F0, first_slot: 20, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const type_info::`vftable'", rva: 0x7F410, first_slot: 23, slot_count: 15, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x7F008, slot: 0, byte_offset: 0, target_rva: 0xB2F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F008, slot: 1, byte_offset: 8, target_rva: 0xB3B0, target_id: Some("?what@exception@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl exception::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x7F020, slot: 0, byte_offset: 0, target_rva: 0xB260, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F020, slot: 1, byte_offset: 8, target_rva: 0xB3B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F038, slot: 0, byte_offset: 0, target_rva: 0xB1D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F038, slot: 1, byte_offset: 8, target_rva: 0xB3B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F050, slot: 0, byte_offset: 0, target_rva: 0xB1D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F050, slot: 1, byte_offset: 8, target_rva: 0xB3B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F068, slot: 0, byte_offset: 0, target_rva: 0xB9E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F068, slot: 1, byte_offset: 8, target_rva: 0xB3B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F068, slot: 2, byte_offset: 16, target_rva: 0xC420, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F390, slot: 0, byte_offset: 0, target_rva: 0x15530, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F390, slot: 1, byte_offset: 8, target_rva: 0x12980, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F390, slot: 2, byte_offset: 16, target_rva: 0x14010, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F3B0, slot: 0, byte_offset: 0, target_rva: 0x15560, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F3B0, slot: 1, byte_offset: 8, target_rva: 0x129B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F3B0, slot: 2, byte_offset: 16, target_rva: 0x14060, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F3D0, slot: 0, byte_offset: 0, target_rva: 0x15540, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F3D0, slot: 1, byte_offset: 8, target_rva: 0x12990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F3D0, slot: 2, byte_offset: 16, target_rva: 0x14030, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F3F0, slot: 0, byte_offset: 0, target_rva: 0x15520, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F3F0, slot: 1, byte_offset: 8, target_rva: 0x12960, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F3F0, slot: 2, byte_offset: 16, target_rva: 0x13FC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 0, byte_offset: 0, target_rva: 0x17A40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 1, byte_offset: 8, target_rva: 0x184D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 2, byte_offset: 16, target_rva: 0xB3B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 3, byte_offset: 24, target_rva: 0x30340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 4, byte_offset: 32, target_rva: 0x30340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 5, byte_offset: 40, target_rva: 0x183E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 6, byte_offset: 48, target_rva: 0x7FC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 7, byte_offset: 56, target_rva: 0x18A40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 8, byte_offset: 64, target_rva: 0x189E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 9, byte_offset: 72, target_rva: 0x183E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 10, byte_offset: 80, target_rva: 0x7FC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 11, byte_offset: 88, target_rva: 0x18A70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 12, byte_offset: 96, target_rva: 0x18A10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 13, byte_offset: 104, target_rva: 0x183E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x7F410, slot: 14, byte_offset: 112, target_rva: 0x18A90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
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
