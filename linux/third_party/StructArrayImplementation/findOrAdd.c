// StructArrayImplementation::_findOrAdd(_hkDataObject_MemberHandle const*)  Linux 0x13562f0

/* StructArrayImplementation::_findOrAdd(_hkDataObject_MemberHandle const*) */

void __thiscall
StructArrayImplementation::_findOrAdd
          (StructArrayImplementation *this,_hkDataObject_MemberHandle *param_1)

{
  int iVar1;
  long *plVar2;
  
  if (*(int *)(this + 0x18) < 1) {
LAB_01356320:
    iVar1 = (**(code **)(*(long *)this + 0x30))(this);
    _addMember(this,(MemberInfo *)param_1,iVar1);
    return;
  }
  plVar2 = *(long **)(this + 0x10);
  iVar1 = 0;
  if (*plVar2 != *(long *)param_1) {
    do {
      iVar1 = iVar1 + 1;
      if (iVar1 == *(int *)(this + 0x18)) goto LAB_01356320;
      plVar2 = plVar2 + 2;
    } while (*plVar2 != *(long *)param_1);
    if (iVar1 == -1) goto LAB_01356320;
  }
  return;
}

