// hkDataObjectDict::asString(_hkDataObject_MemberHandle const*)  Linux 0x1356f90

/* hkDataObjectDict::asString(_hkDataObject_MemberHandle const*) */

undefined8 __thiscall
hkDataObjectDict::asString(hkDataObjectDict *this,_hkDataObject_MemberHandle *param_1)

{
  int extraout_EDX;
  
  _readAccess(this,param_1,5);
  return *(undefined8 *)((long)extraout_EDX * 0x10 + *(long *)(this + 0x18) + 8);
}

