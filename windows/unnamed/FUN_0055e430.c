// FUN_0055e430  Windows 0x55e430

void __thiscall FUN_0055e430(void *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *extraout_ECX;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char *local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b58f0;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x34);
  if (*(int *)((int)param_1 + 4) == 0) {
    local_18 = (char *)0x0;
  }
  else {
    local_18 = (char *)((*(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4)) / 0xc);
  }
  if (param_3 != 0) {
    iVar2 = *(int *)((int)param_1 + 8);
    iVar4 = (iVar2 - *(int *)((int)param_1 + 4)) / 0xc;
    ExceptionList = &local_10;
    puVar3 = (undefined1 *)((int)register0x00000010 + -0x34);
    if (0x15555555U - iVar4 < param_3) {
      ExceptionList = &local_10;
      iVar4 = FUN_004144f0();
      local_18 = extraout_ECX;
      puVar3 = local_14;
    }
    local_14 = puVar3;
    pcVar1 = (char *)(iVar4 + param_3);
    if (local_18 < pcVar1) {
      if ((char *)(0x15555555 - ((uint)local_18 >> 1)) < local_18) {
        local_18 = (char *)0x0;
      }
      else {
        local_18 = local_18 + ((uint)local_18 >> 1);
      }
      if (local_18 < pcVar1) {
        local_18 = pcVar1;
      }
      iVar5 = FUN_0041aef0(local_18);
      iVar2 = (param_2 - *(int *)((int)param_1 + 4)) / 0xc;
      local_8 = 0;
      FUN_0041b290(iVar5 + iVar2 * 0xc,param_3,param_4);
      local_1c = 1;
      FUN_0041b510(param_1,*(undefined4 *)((int)param_1 + 4),param_2,iVar5);
      local_1c = 2;
      FUN_0041b510(param_1,param_2,*(undefined4 *)((int)param_1 + 8),iVar5 + (iVar2 + param_3) * 0xc
                  );
      local_8 = 0xffffffff;
      iVar2 = *(int *)((int)param_1 + 4);
      iVar4 = *(int *)((int)param_1 + 8);
      if (iVar2 != 0) {
        FUN_00624159(iVar2);
      }
      *(int *)((int)param_1 + 0xc) = iVar5 + (int)local_18 * 0xc;
      *(uint *)((int)param_1 + 8) = iVar5 + (param_3 + (iVar4 - iVar2) / 0xc) * 0xc;
      *(int *)((int)param_1 + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    if ((uint)((iVar2 - param_2) / 0xc) < param_3) {
      local_28 = *param_4;
      local_24 = param_4[1];
      local_20 = param_4[2];
      FUN_0041b510(param_1,param_2,iVar2,param_3 * 0xc + param_2);
      local_8 = 2;
      FUN_0041b290(*(int *)((int)param_1 + 8),param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0xc
                   ,&local_28);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0xc;
      FUN_0041af90(param_2,*(int *)((int)param_1 + 8) + param_3 * -0xc,&local_28);
      ExceptionList = local_10;
      return;
    }
    local_28 = *param_4;
    local_24 = param_4[1];
    local_20 = param_4[2];
    iVar4 = iVar2 + param_3 * -0xc;
    uVar6 = FUN_0041b510(param_1,iVar4,iVar2,iVar2);
    *(undefined4 *)((int)param_1 + 8) = uVar6;
    FUN_004ad500(param_2,iVar4,iVar2);
    FUN_0041af90(param_2,param_3 * 0xc + param_2,&local_28);
  }
  ExceptionList = local_10;
  return;
}

