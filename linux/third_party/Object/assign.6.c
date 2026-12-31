// StructArrayImplementation::Object::assign(_hkDataObject_MemberHandle const*, hkHalf)  Linux 0x13564d0

/* StructArrayImplementation::Object::assign(_hkDataObject_MemberHandle const*, hkHalf) */

void __thiscall
StructArrayImplementation::Object::assign
          (Object *this,_hkDataObject_MemberHandle *param_1,undefined4 param_3)

{
  long *plVar1;
  int iVar2;
  
  iVar2 = _findOrAdd(*(StructArrayImplementation **)(this + 0x10),param_1);
  plVar1 = *(long **)((long)iVar2 * 0x10 + *(long *)(*(long *)(this + 0x10) + 0x10) + 8);
                    /* WARNING: Could not recover jumptable at 0x0135651b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xd8))(plVar1,*(undefined4 *)(this + 0x18),param_3);
  return;
}

