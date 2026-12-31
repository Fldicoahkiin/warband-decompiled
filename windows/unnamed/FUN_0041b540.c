// FUN_0041b540  Windows 0x41b540

int __thiscall FUN_0041b540(int param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_2 & 2) == 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_00624159(*(int *)(param_1 + 0x14));
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00624159(*(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4) + -1;
  if (-1 < iVar1) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + -4) * 0x20 + param_1 + 0x14);
    do {
      if (puVar2[-8] != 0) {
        FUN_00624159(puVar2[-8]);
      }
      puVar2[-8] = 0;
      puVar2[-7] = 0;
      puVar2[-6] = 0;
      if (puVar2[-0xc] != 0) {
        FUN_00624159(puVar2[-0xc]);
      }
      iVar1 = iVar1 + -1;
      puVar2[-0xc] = 0;
      puVar2[-0xb] = 0;
      puVar2[-10] = 0;
      puVar2 = puVar2 + -8;
    } while (-1 < iVar1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

