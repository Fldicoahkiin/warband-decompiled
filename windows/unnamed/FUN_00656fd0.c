// FUN_00656fd0  Windows 0x656fd0

size_t __thiscall FUN_00656fd0(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = piVar1[1];
  iVar4 = iVar2 - *(int *)(param_1 + 0xc);
  if (iVar4 < (int)param_3) {
    iVar4 = (iVar2 - iVar4) + param_3;
    iVar2 = iVar4 + 1;
    if ((int)(piVar1[2] & 0x3fffffffU) < iVar2) {
      iVar3 = (piVar1[2] & 0x3fffffffU) * 2;
      if (iVar3 <= iVar2) {
        iVar3 = iVar2;
      }
      FUN_00645390(piVar1,iVar3,1);
    }
    *(int *)(*(int *)(param_1 + 8) + 4) = iVar4;
    *(undefined1 *)(iVar4 + **(int **)(param_1 + 8)) = 0;
  }
  else if (iVar2 < (int)(piVar1[2] & 0x3fffffffU)) {
    *(undefined1 *)(iVar2 + *piVar1) = 0;
  }
  _memcpy((void *)(**(int **)(param_1 + 8) + *(int *)(param_1 + 0xc)),param_2,param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  return param_3;
}

