// FUN_00598670  Windows 0x598670

int __thiscall FUN_00598670(void *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 local_4c;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5a60;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x58);
  if (*(int *)((int)param_1 + 4) == 0) {
    pcVar7 = (char *)0x0;
    iVar6 = 0;
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4);
    iVar6 = iVar2 * 0x2aaaaaab;
    pcVar7 = (char *)(iVar2 / 0x30);
  }
  if (param_3 != 0) {
    iVar6 = *(int *)((int)param_1 + 8);
    iVar2 = (iVar6 - *(int *)((int)param_1 + 4)) / 0x30;
    uVar5 = param_3;
    ExceptionList = &local_10;
    local_18 = iVar6;
    puVar1 = (undefined1 *)((int)register0x00000010 + -0x58);
    if (0x5555555U - iVar2 < param_3) {
      ExceptionList = &local_10;
      iVar2 = FUN_004144f0();
      uVar5 = extraout_ECX;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    pcVar3 = (char *)(iVar2 + uVar5);
    if (pcVar7 < pcVar3) {
      if ((char *)(0x5555555 - ((uint)pcVar7 >> 1)) < pcVar7) {
        pcVar7 = (char *)0x0;
      }
      else {
        pcVar7 = pcVar7 + ((uint)pcVar7 >> 1);
      }
      if (pcVar7 < pcVar3) {
        pcVar7 = pcVar3;
      }
      local_18 = FUN_00429fc0(pcVar7);
      iVar6 = (param_2 - *(int *)((int)param_1 + 4)) / 0x30;
      local_8 = 0;
      FUN_005967b0(iVar6 * 0x30 + local_18,param_3,param_4);
      local_1c = 1;
      FUN_00594b20(param_1,*(undefined4 *)((int)param_1 + 4),param_2,local_18);
      local_1c = 2;
      FUN_00594b20(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   (iVar6 + param_3) * 0x30 + local_18);
      local_8 = 0xffffffff;
      iVar6 = *(int *)((int)param_1 + 4);
      iVar2 = *(int *)((int)param_1 + 8) - iVar6;
      if (iVar6 != 0) {
        for (; iVar6 != *(int *)((int)param_1 + 8); iVar6 = iVar6 + 0x30) {
        }
        FUN_00624159(*(undefined4 *)((int)param_1 + 4));
      }
      *(int *)((int)param_1 + 0xc) = (int)pcVar7 * 0x30 + local_18;
      *(uint *)((int)param_1 + 8) = (param_3 + iVar2 / 0x30) * 0x30 + local_18;
      *(int *)((int)param_1 + 4) = local_18;
      ExceptionList = local_10;
      return local_18;
    }
    puVar8 = &local_4c;
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar8 = *param_4;
      param_4 = param_4 + 1;
      puVar8 = puVar8 + 1;
    }
    if ((uint)((iVar6 - param_2) / 0x30) < param_3) {
      FUN_00594b20(param_1,param_2,local_18,param_3 * 0x30 + param_2);
      local_8 = 2;
      FUN_005967b0(*(undefined4 *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0x30,&local_4c);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x30;
      iVar6 = FUN_005856d0(param_2,*(int *)((int)param_1 + 8) + param_3 * -0x30,&local_4c);
      ExceptionList = local_10;
      return iVar6;
    }
    iVar6 = local_18 + param_3 * -0x30;
    uVar4 = FUN_00594b20(param_1,iVar6,local_18,local_18);
    *(undefined4 *)((int)param_1 + 8) = uVar4;
    FUN_0058fdf0(param_2,iVar6,local_18);
    iVar6 = FUN_005856d0(param_2,param_3 * 0x30 + param_2,&local_4c);
  }
  ExceptionList = local_10;
  return iVar6;
}

