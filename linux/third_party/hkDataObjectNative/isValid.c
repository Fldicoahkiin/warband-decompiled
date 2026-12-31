// hkDataObjectNative::isValid(int) const  Linux 0x13595a0

/* hkDataObjectNative::isValid(int) const */

bool __thiscall hkDataObjectNative::isValid(hkDataObjectNative *this,int param_1)

{
  int iVar1;
  
  iVar1 = hkClass::getNumMembers(*(hkClass **)(this + 0x18));
  return param_1 < iVar1;
}

