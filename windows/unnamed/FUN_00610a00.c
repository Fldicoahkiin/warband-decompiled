// FUN_00610a00  Windows 0x610a00

int __thiscall FUN_00610a00(void *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_320 [2];
  undefined1 auStack_31e [762];
  undefined4 local_24;
  void *local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5c00;
  local_10 = ExceptionList;
  local_14 = local_320 + -0xc;
  if (*(int *)((int)param_1 + 4) == 0) {
    pcVar6 = (char *)0x0;
    iVar3 = 0;
  }
  else {
    iVar4 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4);
    iVar3 = iVar4 * -0x5470961d;
    pcVar6 = (char *)(iVar4 / 0x2fc);
  }
  if (param_3 != 0) {
    iVar3 = (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4)) / 0x2fc;
    ExceptionList = &local_10;
    local_20 = param_1;
    puVar2 = local_320 + -0xc;
    if (0x55c7b4U - iVar3 < param_3) {
      ExceptionList = &local_10;
      iVar3 = FUN_004144f0();
      puVar2 = local_14;
    }
    local_14 = puVar2;
    pcVar1 = (char *)(iVar3 + param_3);
    if (pcVar6 < pcVar1) {
      if ((char *)(0x55c7b4 - ((uint)pcVar6 >> 1)) < pcVar6) {
        pcVar6 = (char *)0x0;
      }
      else {
        pcVar6 = pcVar6 + ((uint)pcVar6 >> 1);
      }
      if (pcVar6 < pcVar1) {
        pcVar6 = pcVar1;
      }
      local_18 = FUN_005731f0(pcVar6);
      local_1c = (param_2 - *(int *)((int)param_1 + 4)) / 0x2fc;
      local_24 = 0;
      local_8 = 0;
      FUN_005faea0(local_1c * 0x2fc + local_18,param_3,param_4);
      local_24 = 1;
      FUN_00604ee0(param_1,*(undefined4 *)((int)param_1 + 4),param_2,local_18);
      local_24 = 2;
      FUN_00604ee0(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   (local_1c + param_3) * 0x2fc + local_18);
      local_8 = 0xffffffff;
      iVar3 = *(int *)((int)param_1 + 4);
      iVar4 = *(int *)((int)param_1 + 8);
      if (*(int *)((int)param_1 + 4) != 0) {
        FUN_005fae70(*(int *)((int)param_1 + 4),*(undefined4 *)((int)param_1 + 8));
        FUN_00624159(*(undefined4 *)((int)param_1 + 4));
      }
      *(int *)((int)param_1 + 0xc) = (int)pcVar6 * 0x2fc + local_18;
      *(uint *)((int)param_1 + 8) = (param_3 + (iVar4 - iVar3) / 0x2fc) * 0x2fc + local_18;
      *(int *)((int)param_1 + 4) = local_18;
      ExceptionList = local_10;
      return local_18;
    }
    if ((uint)((*(int *)((int)param_1 + 8) - param_2) / 0x2fc) < param_3) {
      FUN_005bd7d0(param_4);
      FUN_00604ee0(param_1,param_2,*(undefined4 *)((int)param_1 + 8),param_3 * 0x2fc + param_2);
      local_8 = 2;
      FUN_005faea0(*(undefined4 *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0x2fc,local_320);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x2fc;
      FUN_005cf330(param_2,*(int *)((int)param_1 + 8) + param_3 * -0x2fc,local_320);
    }
    else {
      FUN_005bd7d0(param_4);
      iVar3 = *(int *)((int)param_1 + 8);
      iVar4 = iVar3 + param_3 * -0x2fc;
      uVar5 = FUN_00604ee0(param_1,iVar4,iVar3,iVar3);
      *(undefined4 *)((int)param_1 + 8) = uVar5;
      FUN_005cf360(param_2,iVar4,iVar3);
      FUN_005cf330(param_2,param_3 * 0x2fc + param_2,local_320);
    }
    iVar3 = FUN_005bba30();
  }
  ExceptionList = local_10;
  return iVar3;
}

