// hkDataObjectDict::isSet(_hkDataObject_MemberHandle const*)  Linux 0x1351ea0

/* hkDataObjectDict::isSet(_hkDataObject_MemberHandle const*) */

undefined8 __thiscall
hkDataObjectDict::isSet(hkDataObjectDict *this,_hkDataObject_MemberHandle *param_1)

{
  int iVar1;
  long *plVar2;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    return 1;
  }
  if (0 < *(int *)(this + 0x20)) {
    plVar2 = *(long **)(this + 0x18);
    if (*plVar2 == *(long *)param_1) {
      return 1;
    }
    iVar1 = 0;
    while (iVar1 = iVar1 + 1, iVar1 != *(int *)(this + 0x20)) {
      plVar2 = plVar2 + 2;
      if (*plVar2 == *(long *)param_1) {
        return 1;
      }
    }
  }
  return 0;
}

