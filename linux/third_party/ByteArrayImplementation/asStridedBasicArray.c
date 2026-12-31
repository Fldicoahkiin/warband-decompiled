// ByteArrayImplementation::asStridedBasicArray(hkStridedBasicArray&)  Linux 0x1350640

/* ByteArrayImplementation::asStridedBasicArray(hkStridedBasicArray&) */

undefined8 __thiscall
ByteArrayImplementation::asStridedBasicArray
          (ByteArrayImplementation *this,hkStridedBasicArray *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)param_1 = 4;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x18);
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return 0;
}

