// StructArrayImplementation::Object::asObject(_hkDataObject_MemberHandle const*)  Linux 0x13566b0

/* StructArrayImplementation::Object::asObject(_hkDataObject_MemberHandle const*) */

void __thiscall
StructArrayImplementation::Object::asObject(Object *this,_hkDataObject_MemberHandle *param_1)

{
  long *plVar1;
  int iVar2;
  
  iVar2 = _findOrAdd(*(StructArrayImplementation **)(this + 0x10),param_1);
  plVar1 = *(long **)((long)iVar2 * 0x10 + *(long *)(*(long *)(this + 0x10) + 0x10) + 8);
                    /* WARNING: Could not recover jumptable at 0x013566dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xb0))(plVar1,*(undefined4 *)(this + 0x18));
  return;
}

