// FUN_0043fb90  Windows 0x43fb90

int __thiscall FUN_0043fb90(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint extraout_ECX;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 local_40;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b54d0;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x4c);
  if (*(int *)(param_1 + 4) == 0) {
    uVar6 = 0;
    iVar5 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
    iVar5 = iVar2 * -0x6db6db6d;
    uVar6 = iVar2 / 0x1c;
  }
  if (param_3 != 0) {
    iVar5 = *(int *)(param_1 + 8);
    iVar2 = (iVar5 - *(int *)(param_1 + 4)) / 0x1c;
    uVar3 = param_3;
    ExceptionList = &local_10;
    local_20 = param_1;
    local_18 = iVar5;
    puVar1 = (undefined1 *)((int)register0x00000010 + -0x4c);
    if (0x9249249U - iVar2 < param_3) {
      ExceptionList = &local_10;
      iVar2 = FUN_004144f0();
      uVar3 = extraout_ECX;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    uVar3 = iVar2 + uVar3;
    if (uVar6 < uVar3) {
      if (0x9249249 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (uVar6 < uVar3) {
        uVar6 = uVar3;
      }
      local_18 = FUN_0043aed0(uVar6,0);
      iVar5 = (param_2 - *(int *)(param_1 + 4)) / 0x1c;
      local_1c = 0;
      local_8 = 0;
      local_24 = iVar5;
      FUN_0043ebb0(local_18 + iVar5 * 0x1c,param_3,param_4);
      local_1c = 1;
      FUN_0043f460(*(undefined4 *)(param_1 + 4),param_2,local_18);
      local_1c = 2;
      FUN_0043f460(param_2,*(undefined4 *)(param_1 + 8),local_18 + (iVar5 + param_3) * 0x1c);
      local_8 = 0xffffffff;
      iVar2 = *(int *)(param_1 + 4);
      iVar5 = param_3 + (*(int *)(param_1 + 8) - iVar2) / 0x1c;
      if (iVar2 != 0) {
        FUN_0043e8c0(iVar2,*(undefined4 *)(param_1 + 8),param_1,iVar5);
        FUN_00624159(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = local_18 + uVar6 * 0x1c;
      *(int *)(param_1 + 8) = local_18 + iVar5 * 0x1c;
      *(int *)(param_1 + 4) = local_18;
      ExceptionList = local_10;
      return local_18;
    }
    puVar7 = &local_40;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *param_4;
      param_4 = param_4 + 1;
      puVar7 = puVar7 + 1;
    }
    if ((uint)((iVar5 - param_2) / 0x1c) < param_3) {
      FUN_0043f460(param_2,local_18,param_3 * 0x1c + param_2);
      local_8 = 2;
      FUN_0043ebb0(*(undefined4 *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x1c,
                   &local_40);
      local_8 = 0xffffffff;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x1c;
      FUN_0043cd70(param_2,*(int *)(param_1 + 8) + param_3 * -0x1c,&local_40);
    }
    else {
      iVar5 = local_18 + param_3 * -0x1c;
      uVar4 = FUN_0043f460(iVar5,local_18,local_18);
      *(undefined4 *)(param_1 + 8) = uVar4;
      FUN_0043e020(param_2,iVar5,local_18);
      FUN_0043cd70(param_2,param_3 * 0x1c + param_2,&local_40);
    }
    iVar5 = FUN_0043ba40();
  }
  ExceptionList = local_10;
  return iVar5;
}

