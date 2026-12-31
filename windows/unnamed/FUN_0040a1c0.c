// FUN_0040a1c0  Windows 0x40a1c0

void __thiscall FUN_0040a1c0(void *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_3c;
  undefined1 local_38 [16];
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
  pcStack_c = FUN_007b5310;
  local_10 = ExceptionList;
  local_14 = local_38 + -0x10;
  if (*(int *)((int)param_1 + 4) == 0) {
    local_18 = (char *)0x0;
  }
  else {
    local_18 = (char *)((*(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4)) / 0x14);
  }
  if (param_3 != 0) {
    iVar1 = *(int *)((int)param_1 + 8);
    iVar3 = (iVar1 - *(int *)((int)param_1 + 4)) / 0x14;
    ExceptionList = &local_10;
    local_24 = param_1;
    puVar2 = local_38 + -0x10;
    if (0xcccccccU - iVar3 < param_3) {
      ExceptionList = &local_10;
      iVar3 = FUN_004144f0();
      puVar2 = local_14;
    }
    local_14 = puVar2;
    pcVar4 = (char *)(iVar3 + param_3);
    if (local_18 < pcVar4) {
      if ((char *)(0xccccccc - ((uint)local_18 >> 1)) < local_18) {
        local_18 = (char *)0x0;
      }
      else {
        local_18 = local_18 + ((uint)local_18 >> 1);
      }
      if (local_18 < pcVar4) {
        local_18 = pcVar4;
      }
      local_1c = FUN_00406410(local_18);
      iVar1 = ((int)param_2 - *(int *)((int)param_1 + 4)) / 0x14;
      local_20 = 0;
      local_8 = 0;
      local_28 = iVar1;
      FUN_0040a180(local_1c + iVar1 * 0x14,param_3,param_4);
      local_20 = 1;
      FUN_0041c000(param_1,*(undefined4 *)((int)param_1 + 4),param_2,local_1c);
      local_20 = 2;
      FUN_0041c000(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   local_1c + (iVar1 + param_3) * 0x14);
      local_8 = 0xffffffff;
      iVar1 = *(int *)((int)param_1 + 4);
      iVar3 = *(int *)((int)param_1 + 8);
      if (iVar1 != 0) {
        FUN_0040a030(iVar1,*(undefined4 *)((int)param_1 + 8),param_1,param_2);
        FUN_00624159(*(undefined4 *)((int)param_1 + 4));
      }
      *(int *)((int)param_1 + 0xc) = local_1c + (int)local_18 * 0x14;
      *(uint *)((int)param_1 + 8) = local_1c + (param_3 + (iVar3 - iVar1) / 0x14) * 0x14;
      *(int *)((int)param_1 + 4) = local_1c;
      ExceptionList = local_10;
      return;
    }
    local_3c = *param_4;
    if ((uint)((iVar1 - (int)param_2) / 0x14) < param_3) {
      FUN_00456520(param_4 + 1);
      FUN_0041c000(param_1,param_2,*(undefined4 *)((int)param_1 + 8),param_2 + param_3 * 5);
      local_8 = 2;
      FUN_0040a180(*(int *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - (int)param_2) / 0x14,&local_3c);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x14;
      iVar1 = *(int *)((int)param_1 + 8);
      for (; param_2 != (undefined4 *)(iVar1 + param_3 * -0x14); param_2 = param_2 + 5) {
        *param_2 = local_3c;
        FUN_00408570(local_38);
      }
    }
    else {
      FUN_00456520(param_4 + 1);
      iVar1 = *(int *)((int)param_1 + 8);
      iVar3 = iVar1 + param_3 * -0x14;
      uVar5 = FUN_0041c000(param_1,iVar3,iVar1,iVar1);
      *(undefined4 *)((int)param_1 + 8) = uVar5;
      FUN_0040a000(param_2,iVar3,iVar1);
      uVar5 = local_3c;
      puVar6 = param_2;
      if (param_2 != param_2 + param_3 * 5) {
        do {
          *puVar6 = uVar5;
          FUN_00408570(local_38);
          puVar6 = puVar6 + 5;
        } while (puVar6 != param_2 + param_3 * 5);
      }
    }
    FUN_00408160();
  }
  ExceptionList = local_10;
  return;
}

