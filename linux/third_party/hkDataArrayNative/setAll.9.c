// hkDataArrayNative::setAll(float const*, int)  Linux 0x135a680

/* hkDataArrayNative::setAll(float const*, int) */

void __thiscall hkDataArrayNative::setAll(hkDataArrayNative *this,float *param_1,int param_2)

{
  long lVar1;
  
  if (*(int *)(this + 0x28) == 0xb) {
    (**(code **)(*(long *)this + 0x28))(this,param_2);
    lVar1 = hkClassMember::getClassMemberTypeProperties(0xb);
    hkString::memCpy(*(void **)(this + 0x18),param_1,param_2 * *(short *)(lVar1 + 0x10));
    return;
  }
  return;
}

