// hkDataArrayNative::setAll(unsigned char const*, int)  Linux 0x13596b0

/* hkDataArrayNative::setAll(unsigned char const*, int) */

void __thiscall hkDataArrayNative::setAll(hkDataArrayNative *this,uchar *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(this + 0x28);
  if (iVar1 == 1) {
    uVar3 = 1;
  }
  else if (iVar1 == 2) {
    uVar3 = 2;
  }
  else {
    if (iVar1 != 4) {
      return;
    }
    uVar3 = 4;
  }
  (**(code **)(*(long *)this + 0x28))(this,param_2);
  lVar2 = hkClassMember::getClassMemberTypeProperties(uVar3);
  hkString::memCpy(*(void **)(this + 0x18),param_1,param_2 * *(short *)(lVar2 + 0x10));
  return;
}

