// hkDataObjectNative::getMemberName(int) const  Linux 0x1359500

/* hkDataObjectNative::getMemberName(int) const */

undefined8 __thiscall hkDataObjectNative::getMemberName(hkDataObjectNative *this,int param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)hkClass::getMember(*(hkClass **)(this + 0x18),param_1);
  return *puVar1;
}

