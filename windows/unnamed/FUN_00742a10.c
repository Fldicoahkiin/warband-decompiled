// FUN_00742a10  Windows 0x742a10

void __thiscall FUN_00742a10(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)(*(int *)(param_1 + 8) + param_2 * 0xc);
  iVar4 = 0;
  if (0 < piVar1[1]) {
    iVar2 = *(int *)(param_1 + 0x14);
    do {
      iVar3 = *(int *)(*(int *)(iVar2 + (*piVar1 + iVar4) * 8) + 0x18);
      iVar5 = *(int *)(iVar2 + 4 + (*piVar1 + iVar4) * 8) * 0x50;
      *(undefined4 *)(iVar5 + 0x20 + iVar3) = *param_3;
      iVar3 = iVar5 + 0x20 + iVar3;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(iVar3 + 4) = param_3[1];
      *(undefined4 *)(iVar3 + 8) = param_3[2];
      *(undefined4 *)(iVar3 + 0xc) = param_3[3];
    } while (iVar4 < piVar1[1]);
  }
  return;
}

