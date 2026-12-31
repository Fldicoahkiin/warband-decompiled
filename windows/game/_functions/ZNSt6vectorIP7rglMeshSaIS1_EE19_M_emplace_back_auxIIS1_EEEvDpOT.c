// __ZNSt6vectorIP7rglMeshSaIS1_EE19_M_emplace_back_auxIIS1_EEEvDpOT_  Windows 0x42a9a0

void * __thiscall FUN_0042a9a0(void *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5420;
  local_10 = ExceptionList;
  pcVar3 = (char *)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2);
  ExceptionList = &local_10;
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if (pcVar3 != (char *)0x0) {
    if ((char *)0x3fffffff < pcVar3) {
      FUN_004144f0();
    }
    iVar1 = FUN_00445340(pcVar3);
    *(int *)((int)param_1 + 4) = iVar1;
    *(int *)((int)param_1 + 8) = iVar1;
    *(int *)((int)param_1 + 0xc) = iVar1 + (int)pcVar3 * 4;
    local_8 = 0;
    uVar2 = FUN_0042a8b0(param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)((int)param_1 + 4));
    *(undefined4 *)((int)param_1 + 8) = uVar2;
  }
  ExceptionList = local_10;
  return param_1;
}

