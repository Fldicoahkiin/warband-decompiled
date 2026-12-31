// hkDataObjectDict::asVec(_hkDataObject_MemberHandle const*, int)  Linux 0x1356ea0

/* hkDataObjectDict::asVec(_hkDataObject_MemberHandle const*, int) */

undefined8 __thiscall
hkDataObjectDict::asVec(hkDataObjectDict *this,_hkDataObject_MemberHandle *param_1,int param_2)

{
  long lVar1;
  int extraout_EDX;
  
  _readAccess(this,param_1,9);
  lVar1 = *(long *)((long)extraout_EDX * 0x10 + *(long *)(this + 0x18) + 8);
  if (*(int *)(lVar1 + 0x18) < param_2) {
    return 0;
  }
  return *(undefined8 *)(lVar1 + 0x10);
}

