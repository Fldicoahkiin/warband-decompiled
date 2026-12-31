// FUN_004762f0  Windows 0x4762f0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int __thiscall FUN_004762f0(void *param_1,int param_2,uint param_3,void *param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_ECX;
  char *pcVar7;
  undefined1 local_10d4 [2];
  undefined1 auStack_10d2 [4278];
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b55b0;
  local_10 = ExceptionList;
  local_18 = 0x476313;
  local_14 = local_10d4 + -0xc;
  if (*(int *)((int)param_1 + 4) == 0) {
    pcVar7 = (char *)0x0;
    iVar5 = 0;
  }
  else {
    iVar3 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4);
    iVar5 = iVar3 * 0x3d3fa421;
    pcVar7 = (char *)(iVar3 / 0x10b8);
  }
  if (param_3 != 0) {
    iVar5 = *(int *)((int)param_1 + 8);
    iVar3 = (iVar5 - *(int *)((int)param_1 + 4)) / 0x10b8;
    iVar4 = iVar5;
    ExceptionList = &local_10;
    puVar2 = local_10d4 + -0xc;
    if (0xf4fe9U - iVar3 < param_3) {
      ExceptionList = &local_10;
      iVar3 = FUN_004144f0();
      iVar4 = extraout_ECX;
      puVar2 = local_14;
    }
    local_14 = puVar2;
    pcVar1 = (char *)(iVar3 + param_3);
    if (pcVar7 < pcVar1) {
      if ((char *)(0xf4fe9 - ((uint)pcVar7 >> 1)) < pcVar7) {
        pcVar7 = (char *)0x0;
      }
      else {
        pcVar7 = pcVar7 + ((uint)pcVar7 >> 1);
      }
      if (pcVar7 < pcVar1) {
        pcVar7 = pcVar1;
      }
      iVar4 = FUN_0046eb50(pcVar7);
      local_18 = (param_2 - *(int *)((int)param_1 + 4)) / 0x10b8;
      local_8 = 0;
      FUN_00475570(local_18 * 0x10b8 + iVar4,param_3,param_4);
      local_1c = 1;
      FUN_004758e0(param_1,*(undefined4 *)((int)param_1 + 4),param_2,iVar4);
      local_1c = 2;
      FUN_004758e0(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   (local_18 + param_3) * 0x10b8 + iVar4);
      local_8 = 0xffffffff;
      iVar5 = *(int *)((int)param_1 + 4);
      iVar3 = *(int *)((int)param_1 + 8);
      if (iVar5 != 0) {
        FUN_00624159(iVar5);
      }
      *(int *)((int)param_1 + 0xc) = (int)pcVar7 * 0x10b8 + iVar4;
      *(uint *)((int)param_1 + 8) = (param_3 + (iVar3 - iVar5) / 0x10b8) * 0x10b8 + iVar4;
      *(int *)((int)param_1 + 4) = iVar4;
      ExceptionList = local_10;
      return iVar4;
    }
    if ((uint)((iVar4 - param_2) / 0x10b8) < param_3) {
      _memcpy(local_10d4,param_4,0x10b8);
      FUN_004758e0(param_1,param_2,iVar5,param_3 * 0x10b8 + param_2);
      local_8 = 2;
      FUN_00475570(*(undefined4 *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0x10b8,local_10d4);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x10b8;
      iVar5 = FUN_0046ed70(param_2,*(int *)((int)param_1 + 8) + param_3 * -0x10b8,local_10d4);
      ExceptionList = local_10;
      return iVar5;
    }
    _memcpy(local_10d4,param_4,0x10b8);
    iVar3 = iVar5 + param_3 * -0x10b8;
    uVar6 = FUN_004758e0(param_1,iVar3,iVar5,iVar5);
    *(undefined4 *)((int)param_1 + 8) = uVar6;
    FUN_00475080(param_2,iVar3,iVar5);
    iVar5 = FUN_0046ed70(param_2,param_3 * 0x10b8 + param_2,local_10d4);
  }
  ExceptionList = local_10;
  return iVar5;
}

