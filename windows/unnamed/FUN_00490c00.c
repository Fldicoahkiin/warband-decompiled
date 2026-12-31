// FUN_00490c00  Windows 0x490c00

undefined1 FUN_00490c00(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char local_11;
  
  iVar3 = 0;
  local_11 = '\x01';
  piVar4 = (int *)(param_1 + 0x34);
  do {
    if (*(int *)(param_1 + 0x44) <= iVar3) {
      return local_11;
    }
    iVar3 = iVar3 + 1;
    iVar1 = *piVar4;
    iVar2 = *(int *)(param_1 + 0x34 + (iVar3 % *(int *)(param_1 + 0x44)) * 4);
    if ((*(float *)(iVar2 + 4) - *(float *)(iVar1 + 4)) * (param_2[1] - *(float *)(iVar1 + 8)) -
        (*param_2 - *(float *)(iVar1 + 4)) * (*(float *)(iVar2 + 8) - *(float *)(iVar1 + 8)) < 0.0)
    {
      local_11 = '\0';
    }
    piVar4 = piVar4 + 1;
  } while (local_11 != '\0');
  return 0;
}

