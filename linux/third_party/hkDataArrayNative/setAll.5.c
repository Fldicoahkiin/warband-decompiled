// hkDataArrayNative::setAll(unsigned short const*, int)  Linux 0x135a4c0

/* hkDataArrayNative::setAll(unsigned short const*, int) */

void __thiscall hkDataArrayNative::setAll(hkDataArrayNative *this,ushort *param_1,int param_2)

{
  long lVar1;
  
  if (*(int *)(this + 0x28) == 6) {
    (**(code **)(*(long *)this + 0x28))(this,param_2);
    lVar1 = hkClassMember::getClassMemberTypeProperties(6);
    hkString::memCpy(*(void **)(this + 0x18),param_1,param_2 * *(short *)(lVar1 + 0x10));
    return;
  }
  return;
}

