// FUN_00407d40  Windows 0x407d40

void __thiscall FUN_00407d40(void *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *extraout_ECX;
  undefined1 auStack_1e [2];
  char *local_1c;
  undefined2 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5240;
  local_10 = ExceptionList;
  local_14 = auStack_1e + -0xe;
  if (*(int *)((int)param_1 + 4) == 0) {
    local_1c = (char *)0x0;
  }
  else {
    local_1c = (char *)((*(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4)) / 6);
  }
  if (param_3 != 0) {
    iVar2 = *(int *)((int)param_1 + 8);
    iVar4 = (iVar2 - *(int *)((int)param_1 + 4)) / 6;
    ExceptionList = &local_10;
    puVar3 = auStack_1e + -0xe;
    if (0x2aaaaaaaU - iVar4 < param_3) {
      ExceptionList = &local_10;
      iVar4 = FUN_004144f0();
      local_1c = extraout_ECX;
      puVar3 = local_14;
    }
    local_14 = puVar3;
    pcVar1 = (char *)(iVar4 + param_3);
    if (local_1c < pcVar1) {
      if ((char *)(0x2aaaaaaa - ((uint)local_1c >> 1)) < local_1c) {
        local_1c = (char *)0x0;
      }
      else {
        local_1c = local_1c + ((uint)local_1c >> 1);
      }
      if (local_1c < pcVar1) {
        local_1c = pcVar1;
      }
      iVar5 = FUN_004063b0(local_1c);
      iVar2 = (param_2 - *(int *)((int)param_1 + 4)) / 6;
      local_8 = 0;
      FUN_00407270(iVar5 + iVar2 * 6,param_3,param_4);
      FUN_0041b260(param_1,*(undefined4 *)((int)param_1 + 4),param_2,iVar5);
      FUN_0041b260(param_1,param_2,*(undefined4 *)((int)param_1 + 8),iVar5 + (iVar2 + param_3) * 6);
      local_8 = 0xffffffff;
      iVar2 = *(int *)((int)param_1 + 4);
      iVar4 = *(int *)((int)param_1 + 8);
      if (iVar2 != 0) {
        FUN_00624159(iVar2);
      }
      *(int *)((int)param_1 + 0xc) = iVar5 + (int)local_1c * 6;
      *(uint *)((int)param_1 + 8) = iVar5 + (param_3 + (iVar4 - iVar2) / 6) * 6;
      *(int *)((int)param_1 + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    if ((uint)((iVar2 - param_2) / 6) < param_3) {
      local_1c = (char *)*param_4;
      local_18 = *(undefined2 *)(param_4 + 1);
      FUN_0041b260(param_1,param_2,iVar2,param_3 * 6 + param_2);
      local_8 = 2;
      FUN_00407270(*(int *)((int)param_1 + 8),param_3 - (*(int *)((int)param_1 + 8) - param_2) / 6,
                   &local_1c);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 6;
      FUN_00406770(param_2,*(int *)((int)param_1 + 8) + param_3 * -6,&local_1c);
      ExceptionList = local_10;
      return;
    }
    local_1c = (char *)*param_4;
    local_18 = *(undefined2 *)(param_4 + 1);
    iVar4 = iVar2 + param_3 * -6;
    uVar6 = FUN_0041b260(param_1,iVar4,iVar2,iVar2);
    *(undefined4 *)((int)param_1 + 8) = uVar6;
    FUN_00406e10(param_2,iVar4,iVar2);
    FUN_00406770(param_2,param_3 * 6 + param_2,&local_1c);
  }
  ExceptionList = local_10;
  return;
}

