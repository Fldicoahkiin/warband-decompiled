// FUN_00476aa0  Windows 0x476aa0

int __thiscall FUN_00476aa0(void *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_ECX;
  char *pcVar6;
  undefined1 local_624 [2];
  undefined1 auStack_622 [1534];
  undefined4 local_24;
  void *local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b55e0;
  local_10 = ExceptionList;
  local_14 = local_624 + -0xc;
  if (*(int *)((int)param_1 + 4) == 0) {
    pcVar6 = (char *)0x0;
    iVar5 = 0;
  }
  else {
    iVar3 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4);
    iVar5 = iVar3 * 0x2aaaaaab;
    pcVar6 = (char *)(iVar3 / 0x600);
  }
  if (param_3 != 0) {
    iVar5 = *(int *)((int)param_1 + 8);
    iVar3 = (iVar5 - *(int *)((int)param_1 + 4)) / 0x600;
    ExceptionList = &local_10;
    local_20 = param_1;
    puVar2 = local_624 + -0xc;
    if (0x2aaaaaU - iVar3 < param_3) {
      ExceptionList = &local_10;
      iVar3 = FUN_004144f0();
      iVar5 = extraout_ECX;
      puVar2 = local_14;
    }
    local_14 = puVar2;
    pcVar1 = (char *)(iVar3 + param_3);
    if (pcVar6 < pcVar1) {
      if ((char *)(0x2aaaaa - ((uint)pcVar6 >> 1)) < pcVar6) {
        pcVar6 = (char *)0x0;
      }
      else {
        pcVar6 = pcVar6 + ((uint)pcVar6 >> 1);
      }
      if (pcVar6 < pcVar1) {
        pcVar6 = pcVar1;
      }
      local_18 = FUN_0046ec10(pcVar6);
      local_1c = (param_2 - *(int *)((int)param_1 + 4)) / 0x600;
      local_24 = 0;
      local_8 = 0;
      FUN_00475620(local_1c * 0x600 + local_18,param_3,param_4);
      local_24 = 1;
      FUN_00475c90(param_1,*(undefined4 *)((int)param_1 + 4),param_2,local_18);
      local_24 = 2;
      FUN_00475c90(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   (local_1c + param_3) * 0x600 + local_18);
      local_8 = 0xffffffff;
      iVar5 = *(int *)((int)param_1 + 4);
      iVar3 = *(int *)((int)param_1 + 8);
      if (iVar5 != 0) {
        FUN_00475410(iVar5,*(undefined4 *)((int)param_1 + 8),param_1,param_2);
        FUN_00624159(*(undefined4 *)((int)param_1 + 4));
      }
      *(int *)((int)param_1 + 0xc) = (int)pcVar6 * 0x600 + local_18;
      *(uint *)((int)param_1 + 8) = (param_3 + (iVar3 - iVar5) / 0x600) * 0x600 + local_18;
      *(int *)((int)param_1 + 4) = local_18;
      ExceptionList = local_10;
      return local_18;
    }
    if ((uint)((iVar5 - param_2) / 0x600) < param_3) {
      FUN_0046d3c0(param_4);
      FUN_00475c90(param_1,param_2,*(undefined4 *)((int)param_1 + 8),param_3 * 0x600 + param_2);
      local_8 = 2;
      FUN_00475620(*(undefined4 *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0x600,local_624);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x600;
      FUN_00474e90(param_2,*(int *)((int)param_1 + 8) + param_3 * -0x600,local_624);
    }
    else {
      FUN_0046d3c0(param_4);
      iVar5 = *(int *)((int)param_1 + 8);
      iVar3 = iVar5 + param_3 * -0x600;
      uVar4 = FUN_00475c90(param_1,iVar3,iVar5,iVar5);
      *(undefined4 *)((int)param_1 + 8) = uVar4;
      FUN_00475250(param_2,iVar3,iVar5);
      FUN_00474e90(param_2,param_3 * 0x600 + param_2,local_624);
    }
    iVar5 = FUN_0046d390((int)local_624);
  }
  ExceptionList = local_10;
  return iVar5;
}

