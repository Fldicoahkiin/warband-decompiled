// FUN_00598ca0  Windows 0x598ca0

void * __thiscall FUN_00598ca0(void *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5a90;
  local_10 = ExceptionList;
  pcVar1 = (char *)((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x30);
  ExceptionList = &local_10;
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if (pcVar1 != (char *)0x0) {
    if ((char *)0x5555555 < pcVar1) {
      FUN_004144f0();
    }
    iVar2 = FUN_00429fc0(pcVar1);
    *(int *)((int)param_1 + 4) = iVar2;
    *(int *)((int)param_1 + 8) = iVar2;
    *(int *)((int)param_1 + 0xc) = (int)pcVar1 * 0x30 + iVar2;
    local_8 = 0;
    uVar3 = FUN_00594b80(param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)((int)param_1 + 4));
    *(undefined4 *)((int)param_1 + 8) = uVar3;
  }
  ExceptionList = local_10;
  return param_1;
}

