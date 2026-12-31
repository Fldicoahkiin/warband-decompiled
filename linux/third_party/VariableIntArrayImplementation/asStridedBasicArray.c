// VariableIntArrayImplementation::asStridedBasicArray(hkStridedBasicArray&)  Linux 0x1350410

/* VariableIntArrayImplementation::asStridedBasicArray(hkStridedBasicArray&) */

undefined8 __thiscall
VariableIntArrayImplementation::asStridedBasicArray
          (VariableIntArrayImplementation *this,hkStridedBasicArray *param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(this + 0x18) == 0) {
    *(undefined4 *)param_1 = 7;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x28);
    uVar1 = *(undefined8 *)(this + 0x20);
    *(undefined4 *)(param_1 + 0x14) = 4;
    *(undefined4 *)(param_1 + 4) = 1;
    *(undefined8 *)(param_1 + 8) = uVar1;
    return 0;
  }
  *(undefined4 *)param_1 = 9;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x38);
  uVar1 = *(undefined8 *)(this + 0x30);
  *(undefined4 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return 0;
}

