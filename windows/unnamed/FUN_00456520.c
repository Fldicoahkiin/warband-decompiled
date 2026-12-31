// FUN_00456520  Windows 0x456520

int __thiscall FUN_00456520(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5530;
  local_10 = ExceptionList;
  uVar3 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3;
  uVar1 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x1fffffff < uVar3) {
      uVar1 = FUN_004144f0();
    }
    iVar2 = FUN_00541a20(uVar3,uVar1);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(uint *)(param_1 + 0xc) = iVar2 + uVar3 * 8;
    local_8 = 0;
    uVar1 = FUN_004070c0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  ExceptionList = local_10;
  return param_1;
}

