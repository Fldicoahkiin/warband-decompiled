// FUN_0050c420  Windows 0x50c420

void __thiscall FUN_0050c420(int param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5860;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (&DAT_01e1e1e1 < param_2) {
    ExceptionList = &local_10;
    FUN_004144f0();
  }
  puVar3 = (undefined *)0x0;
  if (*(int *)(param_1 + 4) != 0) {
    puVar3 = (undefined *)((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x88);
  }
  if (puVar3 < param_2) {
    iVar4 = FUN_004452e0(param_2,0);
    local_8 = 0;
    FUN_0050bac0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar4);
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 8);
    if (iVar1 != 0) {
      FUN_00624159(iVar1);
    }
    *(int *)(param_1 + 0xc) = (int)param_2 * 0x88 + iVar4;
    *(int *)(param_1 + 8) = ((iVar2 - iVar1) / 0x88) * 0x88 + iVar4;
    *(int *)(param_1 + 4) = iVar4;
  }
  ExceptionList = local_10;
  return;
}

