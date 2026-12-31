// hkDataObjectDict::asInt(_hkDataObject_MemberHandle const*)  Linux 0x1356f30

/* hkDataObjectDict::asInt(_hkDataObject_MemberHandle const*) */

undefined8 __thiscall
hkDataObjectDict::asInt(hkDataObjectDict *this,_hkDataObject_MemberHandle *param_1)

{
  int iVar1;
  undefined1 auVar2 [12];
  
  auVar2 = _readAccess(this,param_1,1);
  iVar1 = **(int **)(auVar2._0_8_ + 0x10);
  if ((iVar1 == 2) || (iVar1 == 4)) {
    return *(undefined8 *)(*(long *)(this + 0x18) + 8 + (long)auVar2._8_4_ * 0x10);
  }
  return 0;
}

