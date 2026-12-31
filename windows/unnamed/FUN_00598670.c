// FUN_00598670  Windows 0x598670

int __thiscall FUN_00598670(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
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
  if (*(int *)(param_1 + 4) == 0) {
    uVar6 = 0;
    iVar5 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
    iVar5 = iVar2 * 0x2aaaaaab;
    uVar6 = iVar2 / 0x30;
  }
  if (param_3 != 0) {
    iVar5 = *(int *)(param_1 + 8);
    iVar2 = (iVar5 - *(int *)(param_1 + 4)) / 0x30;
    uVar3 = param_3;
    ExceptionList = &local_10;
    local_18 = iVar5;
    puVar1 = (undefined1 *)((int)register0x00000010 + -0x58);
    if (0x5555555U - iVar2 < param_3) {
      ExceptionList = &local_10;
      iVar2 = FUN_004144f0();
      uVar3 = extraout_ECX;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    uVar3 = iVar2 + uVar3;
    if (uVar6 < uVar3) {
      if (0x5555555 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (uVar6 < uVar3) {
        uVar6 = uVar3;
      }
      local_18 = FUN_00429fc0(uVar6,0);
      iVar5 = (param_2 - *(int *)(param_1 + 4)) / 0x30;
      local_8 = 0;
      FUN_005967b0(iVar5 * 0x30 + local_18,param_3,param_4);
      local_1c = 1;
      FUN_00594b20(*(undefined4 *)(param_1 + 4),param_2,local_18);
      local_1c = 2;
      FUN_00594b20(param_2,*(undefined4 *)(param_1 + 8),(iVar5 + param_3) * 0x30 + local_18);
      local_8 = 0xffffffff;
      iVar5 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 8) - iVar5;
      if (iVar5 != 0) {
        for (; iVar5 != *(int *)(param_1 + 8); iVar5 = iVar5 + 0x30) {
        }
        FUN_00624159(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar6 * 0x30 + local_18;
      *(uint *)(param_1 + 8) = (param_3 + iVar2 / 0x30) * 0x30 + local_18;
      *(int *)(param_1 + 4) = local_18;
      ExceptionList = local_10;
      return local_18;
    }
    puVar7 = &local_4c;
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *param_4;
      param_4 = param_4 + 1;
      puVar7 = puVar7 + 1;
    }
    if ((uint)((iVar5 - param_2) / 0x30) < param_3) {
      FUN_00594b20(param_2,local_18,param_3 * 0x30 + param_2);
      local_8 = 2;
      FUN_005967b0(*(undefined4 *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x30,
                   &local_4c);
      local_8 = 0xffffffff;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x30;
      iVar5 = FUN_005856d0(param_2,*(int *)(param_1 + 8) + param_3 * -0x30,&local_4c);
      ExceptionList = local_10;
      return iVar5;
    }
    iVar5 = local_18 + param_3 * -0x30;
    uVar4 = FUN_00594b20(iVar5,local_18,local_18);
    *(undefined4 *)(param_1 + 8) = uVar4;
    FUN_0058fdf0(param_2,iVar5,local_18);
    iVar5 = FUN_005856d0(param_2,param_3 * 0x30 + param_2,&local_4c);
  }
  ExceptionList = local_10;
  return iVar5;
}

