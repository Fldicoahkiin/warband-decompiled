// __ZNSt6vectorIP7rglMeshSaIS1_EE19_M_emplace_back_auxIIS1_EEEvDpOT_  Windows 0x42a9a0

int __thiscall FUN_0042a9a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5420;
  local_10 = ExceptionList;
  uVar3 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  uVar1 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      uVar1 = FUN_004144f0();
    }
    iVar2 = FUN_00445340(uVar3,uVar1);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(uint *)(param_1 + 0xc) = iVar2 + uVar3 * 4;
    local_8 = 0;
    uVar1 = FUN_0042a8b0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  ExceptionList = local_10;
  return param_1;
}

