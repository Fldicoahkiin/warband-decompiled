// FUN_00598ca0  Windows 0x598ca0

int __thiscall FUN_00598ca0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5a90;
  local_10 = ExceptionList;
  uVar1 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x30;
  uVar2 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar1 != 0) {
    if (0x5555555 < uVar1) {
      uVar2 = FUN_004144f0();
    }
    iVar3 = FUN_00429fc0(uVar1,uVar2);
    *(int *)(param_1 + 4) = iVar3;
    *(int *)(param_1 + 8) = iVar3;
    *(uint *)(param_1 + 0xc) = uVar1 * 0x30 + iVar3;
    local_8 = 0;
    uVar2 = FUN_00594b80(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  ExceptionList = local_10;
  return param_1;
}

