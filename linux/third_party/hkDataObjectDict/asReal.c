// hkDataObjectDict::asReal(_hkDataObject_MemberHandle const*)  Linux 0x1356e60

/* hkDataObjectDict::asReal(_hkDataObject_MemberHandle const*) */

undefined4 __thiscall
hkDataObjectDict::asReal(hkDataObjectDict *this,_hkDataObject_MemberHandle *param_1)

{
  int extraout_EDX;
  
  _readAccess(this,param_1,3);
  return *(undefined4 *)((long)extraout_EDX * 0x10 + *(long *)(this + 0x18) + 8);
}

