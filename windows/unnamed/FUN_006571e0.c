// FUN_006571e0  Windows 0x6571e0

undefined4 __thiscall FUN_006571e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_3 == 0) {
    iVar5 = param_2;
  }
  else if (param_3 == 1) {
    iVar5 = *(int *)(param_1 + 0xc) + param_2;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xc);
    if (param_3 == 2) {
      iVar5 = *(int *)(*(int *)(param_1 + 8) + 4) - param_2;
    }
  }
  if (iVar5 < 0) {
    return 1;
  }
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2[1] < iVar5) {
    iVar4 = piVar2[1];
    iVar1 = iVar5 + 1;
    if (iVar4 < iVar1) {
      if ((int)(piVar2[2] & 0x3fffffffU) < iVar1) {
        iVar3 = (piVar2[2] & 0x3fffffffU) * 2;
        if (iVar3 <= iVar1) {
          iVar3 = iVar1;
        }
        FUN_00645390(piVar2,iVar3,1);
      }
      for (; iVar4 < iVar1; iVar4 = iVar4 + 1) {
        *(undefined1 *)(iVar4 + *piVar2) = 0;
      }
    }
    piVar2[1] = iVar1;
    *(int *)(*(int *)(param_1 + 8) + 4) = iVar5;
  }
  *(int *)(param_1 + 0xc) = iVar5;
  return 0;
}

