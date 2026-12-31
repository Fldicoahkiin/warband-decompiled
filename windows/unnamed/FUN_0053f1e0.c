// FUN_0053f1e0  Windows 0x53f1e0

undefined4 __thiscall FUN_0053f1e0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x1f0);
  if (iVar1 == 0) {
    return 1;
  }
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)(param_1 + 0x1b0);
    do {
      if (*piVar3 == *param_2) {
        return 1;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  return 0;
}

