// hkDataArrayNative::asStridedBasicArray(hkStridedBasicArray&)  Linux 0x1359060

/* hkDataArrayNative::asStridedBasicArray(hkStridedBasicArray&) */

undefined8 __thiscall
hkDataArrayNative::asStridedBasicArray(hkDataArrayNative *this,hkStridedBasicArray *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x28);
  switch(*(undefined4 *)(this + 0x28)) {
  case 0xc:
  case 0xd:
    *(undefined4 *)param_1 = 0xb;
    *(undefined4 *)(param_1 + 4) = 4;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
    *(undefined4 *)param_1 = 0xb;
    *(undefined4 *)(param_1 + 4) = 0xc;
    break;
  case 0x11:
  case 0x12:
    *(undefined4 *)param_1 = 0xb;
    *(undefined4 *)(param_1 + 4) = 0x10;
    break;
  case 0x18:
  case 0x1f:
    *(undefined4 *)param_1 = *(undefined4 *)(this + 0x2c);
  }
  uVar1 = (**(code **)(*(long *)this + 0x30))(this);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(this + 0x24);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 0x18);
  return 0;
}

