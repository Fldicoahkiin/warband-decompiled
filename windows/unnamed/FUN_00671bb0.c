// FUN_00671bb0  Windows 0x671bb0

void __thiscall FUN_00671bb0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(uint *)(param_1 + 0x38) == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x34),0x38);
  }
  iVar2 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar2 + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x34) + iVar2 * 0x38);
  puVar3 = puVar1;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (puVar1[8] == 0) {
    puVar1[0xc] = 1;
    puVar1[10] = &DAT_02dad250;
    puVar1[8] = &DAT_02dad250;
  }
  return;
}

