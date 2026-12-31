// FUN_0050bb40  Windows 0x50bb40

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int __thiscall FUN_0050bb40(void *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_ECX;
  char *pcVar6;
  undefined1 local_212c [2];
  undefined1 auStack_212a [8454];
  undefined4 local_24;
  void *local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5810;
  local_10 = ExceptionList;
  local_18 = 0x50bb63;
  local_14 = local_212c + -0xc;
  if (*(int *)((int)param_1 + 4) == 0) {
    pcVar6 = (char *)0x0;
    iVar4 = 0;
  }
  else {
    iVar3 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4);
    iVar4 = iVar3 * 0x3e007c01;
    pcVar6 = (char *)(iVar3 / 0x2108);
  }
  if (param_3 != 0) {
    iVar4 = *(int *)((int)param_1 + 8);
    iVar3 = (iVar4 - *(int *)((int)param_1 + 4)) / 0x2108;
    ExceptionList = &local_10;
    local_20 = param_1;
    puVar2 = local_212c + -0xc;
    if (0x7c00fU - iVar3 < param_3) {
      ExceptionList = &local_10;
      iVar3 = FUN_004144f0();
      iVar4 = extraout_ECX;
      puVar2 = local_14;
    }
    local_14 = puVar2;
    pcVar1 = (char *)(iVar3 + param_3);
    if (pcVar6 < pcVar1) {
      if ((char *)(0x7c00f - ((uint)pcVar6 >> 1)) < pcVar6) {
        pcVar6 = (char *)0x0;
      }
      else {
        pcVar6 = pcVar6 + ((uint)pcVar6 >> 1);
      }
      if (pcVar6 < pcVar1) {
        pcVar6 = pcVar1;
      }
      local_18 = FUN_00501cf0(pcVar6);
      local_1c = (param_2 - *(int *)((int)param_1 + 4)) / 0x2108;
      local_24 = 0;
      local_8 = 0;
      FUN_0050a080(local_1c * 0x2108 + local_18,param_3,param_4);
      local_24 = 1;
      FUN_0050ad90(param_1,*(undefined4 *)((int)param_1 + 4),param_2,local_18);
      local_24 = 2;
      FUN_0050ad90(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   (local_1c + param_3) * 0x2108 + local_18);
      local_8 = 0xffffffff;
      iVar4 = *(int *)((int)param_1 + 4);
      iVar3 = *(int *)((int)param_1 + 8);
      if (iVar4 != 0) {
        FUN_004755f0(iVar4,*(undefined4 *)((int)param_1 + 8));
        FUN_00624159(*(undefined4 *)((int)param_1 + 4));
      }
      *(int *)((int)param_1 + 0xc) = (int)pcVar6 * 0x2108 + local_18;
      *(uint *)((int)param_1 + 8) = (param_3 + (iVar3 - iVar4) / 0x2108) * 0x2108 + local_18;
      *(int *)((int)param_1 + 4) = local_18;
      ExceptionList = local_10;
      return local_18;
    }
    if ((uint)((iVar4 - param_2) / 0x2108) < param_3) {
      FUN_00501dc0(param_4);
      FUN_0050ad90(param_1,param_2,*(undefined4 *)((int)param_1 + 8),param_3 * 0x2108 + param_2);
      local_8 = 2;
      FUN_0050a080(*(undefined4 *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0x2108,local_212c);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x2108;
      iVar4 = FUN_00507b20(param_2,*(int *)((int)param_1 + 8) + param_3 * -0x2108,local_212c);
      ExceptionList = local_10;
      return iVar4;
    }
    FUN_00501dc0(param_4);
    iVar4 = *(int *)((int)param_1 + 8);
    iVar3 = iVar4 + param_3 * -0x2108;
    uVar5 = FUN_0050ad90(param_1,iVar3,iVar4,iVar4);
    *(undefined4 *)((int)param_1 + 8) = uVar5;
    FUN_00509f40(param_2,iVar3,iVar4);
    iVar4 = FUN_00507b20(param_2,param_3 * 0x2108 + param_2,local_212c);
  }
  ExceptionList = local_10;
  return iVar4;
}

