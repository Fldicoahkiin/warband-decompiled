// StructArrayImplementation::Object::isSet(_hkDataObject_MemberHandle const*)  Linux 0x13510a0

/* StructArrayImplementation::Object::isSet(_hkDataObject_MemberHandle const*) */

undefined8 __thiscall
StructArrayImplementation::Object::isSet(Object *this,_hkDataObject_MemberHandle *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  
  iVar1 = *(int *)(*(long *)(this + 0x10) + 0x18);
  if (iVar1 < 1) {
    return 0;
  }
  plVar3 = *(long **)(*(long *)(this + 0x10) + 0x10);
  if (*(long *)param_1 != *plVar3) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (iVar2 == iVar1) {
        return 0;
      }
      plVar3 = plVar3 + 2;
    } while (*plVar3 != *(long *)param_1);
  }
  return 1;
}

