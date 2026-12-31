// FUN_005a02b0  Windows 0x5a02b0

undefined4 __fastcall FUN_005a02b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 2 != 0) {
    piVar1 = *(int **)(param_1 + 0x144);
    do {
      if ((*(byte *)(*piVar1 + 0x14) & 1) == 0) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 2));
  }
  return 0;
}

