// StructArrayImplementation::Object::asVec(_hkDataObject_MemberHandle const*, int)  Linux 0x13567d0

/* StructArrayImplementation::Object::asVec(_hkDataObject_MemberHandle const*, int) */

void StructArrayImplementation::Object::asVec(_hkDataObject_MemberHandle *param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  undefined4 in_register_00000034;
  
  iVar2 = _findOrAdd(*(StructArrayImplementation **)(param_1 + 0x10),
                     (_hkDataObject_MemberHandle *)CONCAT44(in_register_00000034,param_2));
  plVar1 = *(long **)((long)iVar2 * 0x10 + *(long *)(*(long *)(param_1 + 0x10) + 0x10) + 8);
                    /* WARNING: Could not recover jumptable at 0x013567fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x60))(plVar1,*(undefined4 *)(param_1 + 0x18));
  return;
}

