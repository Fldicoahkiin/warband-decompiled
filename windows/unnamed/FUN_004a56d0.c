// FUN_004a56d0  Windows 0x4a56d0

undefined1 __thiscall FUN_004a56d0(int param_1,int *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar1 = 0;
  if (param_3 != 0) {
    iVar2 = *(int *)(param_1 + 4) + *param_2 * 0x21c;
    uVar4 = 0;
    if (*(int *)(iVar2 + 0x1f8) - *(int *)(iVar2 + 500) >> 2 != 0) {
      piVar3 = *(int **)(iVar2 + 500);
      while (*piVar3 != param_3) {
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 1;
        if ((uint)(*(int *)(iVar2 + 0x1f8) - *(int *)(iVar2 + 500) >> 2) <= uVar4) {
          return uVar1;
        }
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}

