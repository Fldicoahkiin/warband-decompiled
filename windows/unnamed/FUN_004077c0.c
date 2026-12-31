// FUN_004077c0  Windows 0x4077c0

int __thiscall FUN_004077c0(void *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint extraout_ECX;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 local_64;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5220;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x70);
  if (*(int *)((int)param_1 + 4) == 0) {
    pcVar7 = (char *)0x0;
    iVar4 = 0;
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4);
    iVar4 = iVar2 * 0x38e38e39;
    pcVar7 = (char *)(iVar2 / 0x48);
  }
  if (param_3 != 0) {
    iVar4 = *(int *)((int)param_1 + 8);
    iVar2 = (iVar4 - *(int *)((int)param_1 + 4)) / 0x48;
    uVar6 = param_3;
    ExceptionList = &local_10;
    local_18 = iVar4;
    puVar1 = (undefined1 *)((int)register0x00000010 + -0x70);
    if (0x38e38e3U - iVar2 < param_3) {
      ExceptionList = &local_10;
      iVar2 = FUN_004144f0();
      uVar6 = extraout_ECX;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    pcVar3 = (char *)(iVar2 + uVar6);
    if (pcVar7 < pcVar3) {
      if ((char *)(0x38e38e3 - ((uint)pcVar7 >> 1)) < pcVar7) {
        pcVar7 = (char *)0x0;
      }
      else {
        pcVar7 = pcVar7 + ((uint)pcVar7 >> 1);
      }
      if (pcVar7 < pcVar3) {
        pcVar7 = pcVar3;
      }
      local_18 = FUN_004062f0(pcVar7);
      iVar4 = (param_2 - *(int *)((int)param_1 + 4)) / 0x48;
      local_8 = 0;
      FUN_00407230(local_18 + iVar4 * 0x48,param_3,param_4);
      local_1c = 1;
      FUN_0041b1d0(param_1,*(undefined4 *)((int)param_1 + 4),param_2,local_18);
      local_1c = 2;
      FUN_0041b1d0(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   local_18 + (iVar4 + param_3) * 0x48);
      local_8 = 0xffffffff;
      iVar4 = *(int *)((int)param_1 + 4);
      iVar2 = *(int *)((int)param_1 + 8);
      if (iVar4 != 0) {
        FUN_00624159(iVar4);
      }
      *(int *)((int)param_1 + 0xc) = local_18 + (int)pcVar7 * 0x48;
      *(uint *)((int)param_1 + 8) = local_18 + (param_3 + (iVar2 - iVar4) / 0x48) * 0x48;
      *(int *)((int)param_1 + 4) = local_18;
      ExceptionList = local_10;
      return local_18;
    }
    puVar8 = &local_64;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar8 = *param_4;
      param_4 = param_4 + 1;
      puVar8 = puVar8 + 1;
    }
    if ((uint)((iVar4 - param_2) / 0x48) < param_3) {
      FUN_0041b1d0(param_1,param_2,local_18,param_3 * 0x48 + param_2);
      local_8 = 2;
      FUN_00407230(*(undefined4 *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0x48,&local_64);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x48;
      iVar4 = FUN_00406740(param_2,*(int *)((int)param_1 + 8) + param_3 * -0x48,&local_64);
      ExceptionList = local_10;
      return iVar4;
    }
    iVar4 = local_18 + param_3 * -0x48;
    uVar5 = FUN_0041b1d0(param_1,iVar4,local_18,local_18);
    *(undefined4 *)((int)param_1 + 8) = uVar5;
    FUN_00406d80(param_2,iVar4,local_18);
    iVar4 = FUN_00406740(param_2,param_3 * 0x48 + param_2,&local_64);
  }
  ExceptionList = local_10;
  return iVar4;
}

