// FUN_0042aee0  Windows 0x42aee0

void __thiscall FUN_0042aee0(void *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 local_58 [2];
  undefined1 auStack_56 [46];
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
  pcStack_c = FUN_007b5450;
  local_10 = ExceptionList;
  local_14 = local_58 + -0xc;
  if (*(int *)((int)param_1 + 4) == 0) {
    local_18 = (char *)0x0;
  }
  else {
    local_18 = (char *)((*(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4)) / 0x30);
  }
  if (param_3 != 0) {
    iVar1 = *(int *)((int)param_1 + 8);
    iVar3 = (iVar1 - *(int *)((int)param_1 + 4)) / 0x30;
    ExceptionList = &local_10;
    local_24 = param_1;
    puVar2 = local_58 + -0xc;
    if (0x5555555U - iVar3 < param_3) {
      ExceptionList = &local_10;
      iVar3 = FUN_004144f0();
      puVar2 = local_14;
    }
    local_14 = puVar2;
    pcVar4 = (char *)(iVar3 + param_3);
    if (local_18 < pcVar4) {
      if ((char *)(0x5555555 - ((uint)local_18 >> 1)) < local_18) {
        local_18 = (char *)0x0;
      }
      else {
        local_18 = local_18 + ((uint)local_18 >> 1);
      }
      if (local_18 < pcVar4) {
        local_18 = pcVar4;
      }
      local_1c = FUN_00429fc0(local_18);
      iVar1 = (param_2 - *(int *)((int)param_1 + 4)) / 0x30;
      local_20 = 0;
      local_8 = 0;
      local_28 = iVar1;
      FUN_0042ae70(iVar1 * 0x30 + local_1c,param_3,param_4);
      local_20 = 1;
      FUN_0042aeb0(param_1,*(undefined4 *)((int)param_1 + 4),param_2,local_1c);
      local_20 = 2;
      FUN_0042aeb0(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   (iVar1 + param_3) * 0x30 + local_1c);
      local_8 = 0xffffffff;
      iVar1 = *(int *)((int)param_1 + 4);
      iVar3 = *(int *)((int)param_1 + 8);
      if (iVar1 != 0) {
        FUN_0042aad0(iVar1,*(undefined4 *)((int)param_1 + 8),param_1,param_2);
        FUN_00624159(*(undefined4 *)((int)param_1 + 4));
      }
      *(int *)((int)param_1 + 0xc) = (int)local_18 * 0x30 + local_1c;
      *(uint *)((int)param_1 + 8) = (param_3 + (iVar3 - iVar1) / 0x30) * 0x30 + local_1c;
      *(int *)((int)param_1 + 4) = local_1c;
      ExceptionList = local_10;
      return;
    }
    if ((uint)((iVar1 - param_2) / 0x30) < param_3) {
      FUN_0042aa90(param_4);
      FUN_0042aeb0(param_1,param_2,*(undefined4 *)((int)param_1 + 8),param_3 * 0x30 + param_2);
      local_8 = 2;
      FUN_0042ae70(*(undefined4 *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0x30,local_58);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x30;
      FUN_0042ac60(param_2,*(int *)((int)param_1 + 8) + param_3 * -0x30,local_58);
    }
    else {
      FUN_0042aa90(param_4);
      iVar1 = *(int *)((int)param_1 + 8);
      iVar3 = iVar1 + param_3 * -0x30;
      uVar5 = FUN_0042aeb0(param_1,iVar3,iVar1,iVar1);
      *(undefined4 *)((int)param_1 + 8) = uVar5;
      FUN_0042adb0(param_2,iVar3,iVar1);
      FUN_0042ac60(param_2,param_3 * 0x30 + param_2,local_58);
    }
    FUN_0042a910();
  }
  ExceptionList = local_10;
  return;
}

