// FUN_00489ab0  Windows 0x489ab0

int __thiscall FUN_00489ab0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint extraout_ECX;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 local_54;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5700;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x60);
  if (*(int *)(param_1 + 4) == 0) {
    uVar6 = 0;
    iVar4 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
    iVar4 = iVar2 * -0x6db6db6d;
    uVar6 = iVar2 / 0x38;
  }
  if (param_3 != 0) {
    iVar4 = *(int *)(param_1 + 8);
    iVar2 = (iVar4 - *(int *)(param_1 + 4)) / 0x38;
    uVar3 = param_3;
    ExceptionList = &local_10;
    local_18 = iVar4;
    puVar1 = (undefined1 *)((int)register0x00000010 + -0x60);
    if (0x4924924U - iVar2 < param_3) {
      ExceptionList = &local_10;
      iVar2 = FUN_004144f0();
      uVar3 = extraout_ECX;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    uVar3 = iVar2 + uVar3;
    if (uVar6 < uVar3) {
      if (0x4924924 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (uVar6 < uVar3) {
        uVar6 = uVar3;
      }
      local_18 = FUN_0047ace0(uVar6,0);
      iVar4 = (param_2 - *(int *)(param_1 + 4)) / 0x38;
      local_8 = 0;
      FUN_00489250(local_18 + iVar4 * 0x38,param_3,param_4);
      local_1c = 1;
      FUN_004895c0(*(undefined4 *)(param_1 + 4),param_2,local_18);
      local_1c = 2;
      FUN_004895c0(param_2,*(undefined4 *)(param_1 + 8),local_18 + (iVar4 + param_3) * 0x38);
      local_8 = 0xffffffff;
      iVar4 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 8);
      if (iVar4 != 0) {
        FUN_00624159(iVar4);
      }
      *(uint *)(param_1 + 0xc) = local_18 + uVar6 * 0x38;
      *(uint *)(param_1 + 8) = local_18 + (param_3 + (iVar2 - iVar4) / 0x38) * 0x38;
      *(int *)(param_1 + 4) = local_18;
      ExceptionList = local_10;
      return local_18;
    }
    puVar7 = &local_54;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *param_4;
      param_4 = param_4 + 1;
      puVar7 = puVar7 + 1;
    }
    if ((uint)((iVar4 - param_2) / 0x38) < param_3) {
      FUN_004895c0(param_2,local_18,param_3 * 0x38 + param_2);
      local_8 = 2;
      FUN_00489250(*(undefined4 *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x38,
                   &local_54);
      local_8 = 0xffffffff;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x38;
      iVar4 = FUN_00488d00(param_2,*(int *)(param_1 + 8) + param_3 * -0x38,&local_54);
      ExceptionList = local_10;
      return iVar4;
    }
    iVar4 = local_18 + param_3 * -0x38;
    uVar5 = FUN_004895c0(iVar4,local_18,local_18);
    *(undefined4 *)(param_1 + 8) = uVar5;
    FUN_00488e30(param_2,iVar4,local_18);
    iVar4 = FUN_00488d00(param_2,param_3 * 0x38 + param_2,&local_54);
  }
  ExceptionList = local_10;
  return iVar4;
}

