// FUN_0050c330  Windows 0x50c330

void __thiscall FUN_0050c330(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5850;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x71c71c7 < param_2) {
    ExceptionList = &local_10;
    FUN_004144f0();
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar3 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x24;
  }
  if (uVar3 < param_2) {
    iVar4 = FUN_00445280(param_2,0);
    local_8 = 0;
    FUN_0050ad30(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar4);
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 8);
    if (iVar1 != 0) {
      FUN_00624159(iVar1);
    }
    *(uint *)(param_1 + 0xc) = iVar4 + param_2 * 0x24;
    *(int *)(param_1 + 8) = iVar4 + ((iVar2 - iVar1) / 0x24) * 0x24;
    *(int *)(param_1 + 4) = iVar4;
  }
  ExceptionList = local_10;
  return;
}

