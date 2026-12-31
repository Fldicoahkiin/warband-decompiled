// FUN_0072d2c0  Windows 0x72d2c0

void __thiscall FUN_0072d2c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int local_4;
  
  iVar4 = 0;
  piVar2 = (int *)(param_1 + 0xc);
  local_4 = 0;
  pfVar3 = (float *)(param_2 + 0x10);
  do {
    iVar1 = FUN_00756750((pfVar3[-1] - *(float *)(param_3 + iVar4 * 4)) * *(float *)(param_3 + 0xc))
    ;
    *piVar2 = iVar1;
    iVar1 = FUN_00756750((*pfVar3 - *(float *)(param_3 + iVar4 * 4)) * *(float *)(param_3 + 0xc));
    *(int *)((param_1 - param_2) + (int)pfVar3) = iVar1 + 1;
    iVar1 = (iVar1 + 1) - *piVar2;
    if (local_4 <= iVar1) {
      local_4 = iVar1;
    }
    iVar4 = iVar4 + 1;
    pfVar3 = pfVar3 + 2;
    piVar2 = piVar2 + 2;
  } while (iVar4 < 3);
  return;
}

