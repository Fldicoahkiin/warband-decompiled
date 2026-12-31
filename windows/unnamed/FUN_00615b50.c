// FUN_00615b50  Windows 0x615b50

void __thiscall FUN_00615b50(void *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 local_c8 [2];
  undefined1 auStack_c6 [158];
  int local_28;
  void *local_24;
  undefined4 local_20;
  int local_1c;
  char *local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5c10;
  local_10 = ExceptionList;
  local_14 = local_c8 + -0xc;
  if (*(int *)((int)param_1 + 4) == 0) {
    local_18 = (char *)0x0;
  }
  else {
    local_18 = (char *)((*(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4)) / 0xa0);
  }
  if (param_3 != 0) {
    iVar1 = *(int *)((int)param_1 + 8);
    iVar3 = (iVar1 - *(int *)((int)param_1 + 4)) / 0xa0;
    ExceptionList = &local_10;
    local_24 = param_1;
    puVar2 = local_c8 + -0xc;
    if ((uint)((int)&DAT_01999999 - iVar3) < param_3) {
      ExceptionList = &local_10;
      iVar3 = FUN_004144f0();
      puVar2 = local_14;
    }
    local_14 = puVar2;
    pcVar4 = (char *)(iVar3 + param_3);
    if (local_18 < pcVar4) {
      if (&DAT_01999999 + -((uint)local_18 >> 1) < local_18) {
        local_18 = (char *)0x0;
      }
      else {
        local_18 = local_18 + ((uint)local_18 >> 1);
      }
      if (local_18 < pcVar4) {
        local_18 = pcVar4;
      }
      local_1c = FUN_00501c90(local_18);
      iVar1 = (param_2 - *(int *)((int)param_1 + 4)) / 0xa0;
      local_20 = 0;
      local_8 = 0;
      local_28 = iVar1;
      FUN_00614ae0(iVar1 * 0xa0 + local_1c,param_3,param_4);
      local_20 = 1;
      FUN_00614bb0(param_1,*(undefined4 *)((int)param_1 + 4),param_2,local_1c);
      local_20 = 2;
      FUN_00614bb0(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   (iVar1 + param_3) * 0xa0 + local_1c);
      local_8 = 0xffffffff;
      iVar1 = *(int *)((int)param_1 + 4);
      iVar3 = *(int *)((int)param_1 + 8);
      if (iVar1 != 0) {
        FUN_00604fb0(iVar1,*(undefined4 *)((int)param_1 + 8),param_1,param_2);
        FUN_00624159(*(undefined4 *)((int)param_1 + 4));
      }
      *(int *)((int)param_1 + 0xc) = (int)local_18 * 0xa0 + local_1c;
      *(uint *)((int)param_1 + 8) = (param_3 + (iVar3 - iVar1) / 0xa0) * 0xa0 + local_1c;
      *(int *)((int)param_1 + 4) = local_1c;
      ExceptionList = local_10;
      return;
    }
    if ((uint)((iVar1 - param_2) / 0xa0) < param_3) {
      FUN_005c0840(param_4);
      FUN_00614bb0(param_1,param_2,*(undefined4 *)((int)param_1 + 8),param_3 * 0xa0 + param_2);
      local_8 = 2;
      FUN_00614ae0(*(undefined4 *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0xa0,local_c8);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0xa0;
      FUN_005dc1f0(param_2,*(int *)((int)param_1 + 8) + param_3 * -0xa0,local_c8);
    }
    else {
      FUN_005c0840(param_4);
      iVar1 = *(int *)((int)param_1 + 8);
      iVar3 = iVar1 + param_3 * -0xa0;
      uVar5 = FUN_00614bb0(param_1,iVar3,iVar1,iVar1);
      *(undefined4 *)((int)param_1 + 8) = uVar5;
      FUN_005faee0(param_2,iVar3,iVar1);
      FUN_005dc1f0(param_2,param_3 * 0xa0 + param_2,local_c8);
    }
    FUN_005bd780();
    FUN_00452ed0();
  }
  ExceptionList = local_10;
  return;
}

