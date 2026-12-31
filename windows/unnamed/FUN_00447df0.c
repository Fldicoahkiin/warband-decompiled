// FUN_00447df0  Windows 0x447df0

void __thiscall FUN_00447df0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_2;
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0xcc);
    *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
    iVar1 = *(int *)(param_1 + 0xb0);
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(int *)(param_1 + 0xb8) - iVar1 >> 2;
    }
    piVar2 = *(int **)(param_1 + 0xb4);
    if ((uint)((int)piVar2 - iVar1 >> 2) < uVar4) {
      *piVar2 = param_2;
      *(int **)(param_1 + 0xb4) = piVar2 + 1;
      *(int *)(param_2 + 4) = param_1;
      return;
    }
    FUN_00438900(piVar2,1,&param_2);
    *(int *)(iVar3 + 4) = param_1;
  }
  return;
}

