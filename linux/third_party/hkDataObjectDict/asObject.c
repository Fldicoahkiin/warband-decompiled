// hkDataObjectDict::asObject(_hkDataObject_MemberHandle const*)  Linux 0x1356f00

/* hkDataObjectDict::asObject(_hkDataObject_MemberHandle const*) */

undefined8 __thiscall
hkDataObjectDict::asObject(hkDataObjectDict *this,_hkDataObject_MemberHandle *param_1)

{
  int extraout_EDX;
  
  _readAccess(this,param_1,6);
  return *(undefined8 *)((long)extraout_EDX * 0x10 + *(long *)(this + 0x18) + 8);
}

