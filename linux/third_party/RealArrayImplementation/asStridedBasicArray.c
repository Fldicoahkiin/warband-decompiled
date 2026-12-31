// RealArrayImplementation::asStridedBasicArray(hkStridedBasicArray&)  Linux 0x1350d90

/* RealArrayImplementation::asStridedBasicArray(hkStridedBasicArray&) */

undefined8 __thiscall
RealArrayImplementation::asStridedBasicArray
          (RealArrayImplementation *this,hkStridedBasicArray *param_1)

{
  undefined4 uVar1;
  
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(param_1 + 0x14) = 4;
  *(undefined4 *)param_1 = 0xb;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return 0;
}

