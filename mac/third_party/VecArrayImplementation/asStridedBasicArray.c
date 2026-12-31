// VecArrayImplementation::asStridedBasicArray(hkStridedBasicArray&)  macOS 0x10086ca50

undefined8 FUN_10086ca50(long param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x18);
  iVar1 = FUN_100851040(*(undefined8 *)(param_1 + 0x28));
  param_2[4] = iVar2 / iVar1;
  iVar2 = FUN_100851040(*(undefined8 *)(param_1 + 0x28));
  param_2[5] = iVar2 << 2;
  *param_2 = 0xb;
  uVar3 = FUN_100851040(*(undefined8 *)(param_1 + 0x28));
  param_2[1] = uVar3;
  return 0;
}

