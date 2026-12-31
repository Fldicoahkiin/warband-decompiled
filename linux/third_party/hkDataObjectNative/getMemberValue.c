// hkDataObjectNative::getMemberValue(int) const  Linux 0x13594e0

/* hkDataObjectNative::getMemberValue(int) const */

undefined1  [16] __thiscall hkDataObjectNative::getMemberValue(hkDataObjectNative *this,int param_1)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = hkClass::getMember(*(hkClass **)(this + 0x18),param_1);
  auVar2._8_8_ = uVar1;
  auVar2._0_8_ = this;
  return auVar2;
}

