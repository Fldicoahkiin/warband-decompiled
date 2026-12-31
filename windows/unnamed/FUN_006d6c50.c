// FUN_006d6c50  Windows 0x6d6c50

void FUN_006d6c50(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x4c);
  if (puVar1 < *(undefined4 **)(param_1 + 0x48)) {
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined4 **)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x28)) {
    FUN_007944e0(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x2c),
                 *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x38)) {
    FUN_007944e0(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x3c),
                 *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x40));
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
  return;
}

