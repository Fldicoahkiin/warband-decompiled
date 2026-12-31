// FUN_00490c00  Windows 0x490c00

void FUN_00490c00(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  bVar3 = true;
  piVar5 = (int *)(param_1 + 0x34);
  do {
    if (*(int *)(param_1 + 0x44) <= iVar4) {
      return;
    }
    iVar4 = iVar4 + 1;
    iVar1 = *piVar5;
    iVar2 = *(int *)(param_1 + 0x34 + (iVar4 % *(int *)(param_1 + 0x44)) * 4);
    if ((*(float *)(iVar2 + 4) - *(float *)(iVar1 + 4)) * (param_2[1] - *(float *)(iVar1 + 8)) -
        (*param_2 - *(float *)(iVar1 + 4)) * (*(float *)(iVar2 + 8) - *(float *)(iVar1 + 8)) < 0.0)
    {
      bVar3 = false;
    }
    piVar5 = piVar5 + 1;
  } while (bVar3);
  return;
}

