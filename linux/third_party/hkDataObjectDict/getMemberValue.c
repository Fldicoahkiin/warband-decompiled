// hkDataObjectDict::getMemberValue(int) const  Linux 0x1350260

/* hkDataObjectDict::getMemberValue(int) const */

undefined1  [16] __thiscall hkDataObjectDict::getMemberValue(hkDataObjectDict *this,int param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = *(undefined8 *)((long)param_1 * 0x10 + *(long *)(this + 0x18));
  auVar1._0_8_ = this;
  return auVar1;
}

