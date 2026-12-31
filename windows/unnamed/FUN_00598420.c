// FUN_00598420  Windows 0x598420

void __thiscall FUN_00598420(int param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5a50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (&DAT_01c71c71 < param_2) {
    ExceptionList = &local_10;
    FUN_004144f0();
  }
  puVar3 = (undefined *)0x0;
  if (*(int *)(param_1 + 4) != 0) {
    puVar3 = (undefined *)((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x90);
  }
  if (puVar3 < param_2) {
    iVar4 = FUN_0043ae70(param_2,0);
    local_8 = 0;
    FUN_00594b50(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar4);
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 != 0) {
      FUN_0043ea60(iVar2,*(undefined4 *)(param_1 + 8));
      FUN_00624159(*(undefined4 *)(param_1 + 4));
    }
    *(int *)(param_1 + 0xc) = (int)param_2 * 0x90 + iVar4;
    *(int *)(param_1 + 8) = ((iVar1 - iVar2) / 0x90) * 0x90 + iVar4;
    *(int *)(param_1 + 4) = iVar4;
  }
  ExceptionList = local_10;
  return;
}

