// hkDataObjectDict::getMemberName(int) const  Linux 0x1350250

/* hkDataObjectDict::getMemberName(int) const */

undefined8 __thiscall hkDataObjectDict::getMemberName(hkDataObjectDict *this,int param_1)

{
  return *(undefined8 *)((long)param_1 * 0x10 + *(long *)(this + 0x18));
}

