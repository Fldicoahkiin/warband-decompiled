// FUN_00596aa0  Windows 0x596aa0

int __thiscall FUN_00596aa0(int param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_2 & 2) == 0) {
    FUN_005961f0();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4) + -1;
  if (-1 < iVar1) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + -4) * 0x1b0 + param_1 + 0x1a4);
    do {
      if (puVar2[-0x6c] != 0) {
        FUN_00624159(puVar2[-0x6c]);
      }
      puVar2[-0x6c] = 0;
      puVar2[-0x6b] = 0;
      puVar2[-0x6a] = 0;
      FUN_00452ed0();
      FUN_00452ed0();
      iVar1 = iVar1 + -1;
      puVar2 = puVar2 + -0x6c;
    } while (-1 < iVar1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

