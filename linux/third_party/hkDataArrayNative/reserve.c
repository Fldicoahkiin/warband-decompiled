// hkDataArrayNative::reserve(int)  Linux 0x1359a40

/* hkDataArrayNative::reserve(int) */

void __thiscall hkDataArrayNative::reserve(hkDataArrayNative *this,int param_1)

{
  undefined8 uVar1;
  
  uVar1 = hkVariantDataUtil::reserveArray
                    (*(undefined8 *)(this + 0x48),*(undefined4 *)(this + 0x28),
                     *(undefined8 *)(this + 0x30),param_1);
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}

