// FUN_00742980  Windows 0x742980

void __thiscall FUN_00742980(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(*(int *)(param_1 + 8) + param_2 * 0xc);
  iVar4 = 0;
  if (0 < piVar1[1]) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + (*piVar1 + iVar4) * 8);
      iVar2 = *(int *)(param_1 + 0x14) + (*piVar1 + iVar4) * 8;
      if (*(int *)(*(int *)(iVar3 + 0x18) + 0x40 + (param_3 + *(int *)(iVar2 + 4) * 0x14) * 4) != 0)
      {
        FUN_00644830();
      }
      *(int *)(*(int *)(iVar3 + 0x18) + 0x40 + (param_3 + *(int *)(iVar2 + 4) * 0x14) * 4) = param_4
      ;
      if (param_4 != 0) {
        FUN_00644790();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar1[1]);
  }
  return;
}

