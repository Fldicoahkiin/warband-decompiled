// FUN_0047cc90  Windows 0x47cc90

void __thiscall FUN_0047cc90(void *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_ECX;
  char *pcVar5;
  int iVar6;
  undefined1 local_124 [2];
  undefined1 auStack_122 [254];
  undefined4 local_24;
  void *local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5660;
  local_10 = ExceptionList;
  local_14 = local_124 + -0xc;
  iVar3 = *(int *)((int)param_1 + 4);
  if (iVar3 == 0) {
    pcVar5 = (char *)0x0;
  }
  else {
    pcVar5 = (char *)(*(int *)((int)param_1 + 0xc) - iVar3 >> 8);
  }
  if (param_3 != 0) {
    iVar6 = *(int *)((int)param_1 + 8);
    iVar3 = iVar6 - iVar3 >> 8;
    ExceptionList = &local_10;
    local_20 = param_1;
    puVar2 = local_124 + -0xc;
    if (0xffffffU - iVar3 < param_3) {
      ExceptionList = &local_10;
      iVar3 = FUN_004144f0();
      iVar6 = extraout_ECX;
      puVar2 = local_14;
    }
    local_14 = puVar2;
    pcVar1 = (char *)(iVar3 + param_3);
    if (pcVar5 < pcVar1) {
      if ((char *)(0xffffff - ((uint)pcVar5 >> 1)) < pcVar5) {
        pcVar5 = (char *)0x0;
      }
      else {
        pcVar5 = pcVar5 + ((uint)pcVar5 >> 1);
      }
      if (pcVar5 < pcVar1) {
        pcVar5 = pcVar1;
      }
      local_18 = FUN_00479d70(pcVar5);
      local_1c = param_2 - *(int *)((int)param_1 + 4) >> 8;
      local_24 = 0;
      local_8 = 0;
      FUN_0047cc20(local_1c * 0x100 + local_18,param_3,param_4);
      local_24 = 1;
      FUN_0047cc60(param_1,*(undefined4 *)((int)param_1 + 4),param_2,local_18);
      local_24 = 2;
      FUN_0047cc60(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   (local_1c + param_3) * 0x100 + local_18);
      local_8 = 0xffffffff;
      iVar3 = *(int *)((int)param_1 + 4);
      iVar6 = *(int *)((int)param_1 + 8);
      if (iVar3 != 0) {
        FUN_0047c580(iVar3,*(undefined4 *)((int)param_1 + 8),param_1,param_2);
        FUN_00624159(*(undefined4 *)((int)param_1 + 4));
      }
      *(int *)((int)param_1 + 0xc) = (int)pcVar5 * 0x100 + local_18;
      *(uint *)((int)param_1 + 8) = (param_3 + (iVar6 - iVar3 >> 8)) * 0x100 + local_18;
      *(int *)((int)param_1 + 4) = local_18;
      ExceptionList = local_10;
      return;
    }
    if ((uint)(iVar6 - param_2 >> 8) < param_3) {
      FUN_0047c2d0(param_4);
      FUN_0047cc60(param_1,param_2,*(undefined4 *)((int)param_1 + 8),param_3 * 0x100 + param_2);
      local_8 = 2;
      FUN_0047cc20(*(int *)((int)param_1 + 8),param_3 - (*(int *)((int)param_1 + 8) - param_2 >> 8),
                   local_124);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x100;
      FUN_0047c7a0(param_2,*(int *)((int)param_1 + 8) + param_3 * -0x100,local_124);
    }
    else {
      FUN_0047c2d0(param_4);
      iVar3 = *(int *)((int)param_1 + 8);
      iVar6 = iVar3 + param_3 * -0x100;
      uVar4 = FUN_0047cc60(param_1,iVar6,iVar3,iVar3);
      *(undefined4 *)((int)param_1 + 8) = uVar4;
      FUN_0047c7d0(param_2,iVar6,iVar3);
      FUN_0047c7a0(param_2,param_3 * 0x100 + param_2,local_124);
    }
    FUN_0047bf50();
  }
  ExceptionList = local_10;
  return;
}

