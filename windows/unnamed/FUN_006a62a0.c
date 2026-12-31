// FUN_006a62a0  Windows 0x6a62a0

void FUN_006a62a0(undefined4 param_1)

{
  int unaff_ESI;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(unaff_ESI + 0x28);
  if (puVar1 != puVar1 + *(int *)(unaff_ESI + 0x2c)) {
    do {
      FUN_006a6230(*puVar1,param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)(*(int *)(unaff_ESI + 0x28) + *(int *)(unaff_ESI + 0x2c) * 4));
  }
  puVar1 = *(undefined4 **)(unaff_ESI + 0x34);
  if (puVar1 != puVar1 + *(int *)(unaff_ESI + 0x38)) {
    do {
      FUN_006a6230(*puVar1,param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)(*(int *)(unaff_ESI + 0x34) + *(int *)(unaff_ESI + 0x38) * 4));
  }
  return;
}

