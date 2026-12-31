// FUN_0050c150  Windows 0x50c150

void __thiscall FUN_0050c150(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5830;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xaaaaaaa < param_2) {
    ExceptionList = &local_10;
    FUN_004144f0();
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar3 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x18;
  }
  if (uVar3 < param_2) {
    iVar4 = FUN_00406350(param_2,0);
    local_8 = 0;
    FUN_0050acd0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar4);
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 8);
    if (iVar1 != 0) {
      FUN_00624159(iVar1);
    }
    *(uint *)(param_1 + 0xc) = iVar4 + param_2 * 0x18;
    *(int *)(param_1 + 8) = iVar4 + ((iVar2 - iVar1) / 0x18) * 0x18;
    *(int *)(param_1 + 4) = iVar4;
  }
  ExceptionList = local_10;
  return;
}

