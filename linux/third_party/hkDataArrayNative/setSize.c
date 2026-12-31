// hkDataArrayNative::setSize(int)  Linux 0x1359b80

/* hkDataArrayNative::setSize(int) */

void __thiscall hkDataArrayNative::setSize(hkDataArrayNative *this,int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = (**(code **)(*(long *)this + 0x30))();
  if (iVar1 != param_1) {
    uVar2 = hkVariantDataUtil::setArraySize
                      (*(undefined8 *)(*(long *)(this + 0x10) + 0x20),*(undefined8 *)(this + 0x48),
                       *(undefined4 *)(this + 0x28),*(undefined8 *)(this + 0x30),param_1);
    *(undefined8 *)(this + 0x18) = uVar2;
  }
  return;
}

