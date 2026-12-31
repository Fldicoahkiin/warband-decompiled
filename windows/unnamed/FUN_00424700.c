// FUN_00424700  Windows 0x424700

int __thiscall FUN_00424700(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_ECX;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 local_80;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5400;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x8c);
  if (*(int *)(param_1 + 4) == 0) {
    uVar7 = 0;
    iVar5 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
    iVar5 = iVar2 * 0x51eb851f;
    uVar7 = iVar2 / 100;
  }
  if (param_3 != 0) {
    iVar5 = *(int *)(param_1 + 8);
    iVar2 = (iVar5 - *(int *)(param_1 + 4)) / 100;
    ExceptionList = &local_10;
    local_18 = iVar5;
    puVar1 = (undefined1 *)((int)register0x00000010 + -0x8c);
    if ((uint)((int)&DAT_028f5c28 - iVar2) < param_3) {
      ExceptionList = &local_10;
      iVar2 = FUN_004144f0();
      iVar5 = extraout_ECX;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    uVar3 = iVar2 + param_3;
    if (uVar7 < uVar3) {
      if ((int)&DAT_028f5c28 - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (uVar7 < uVar3) {
        uVar7 = uVar3;
      }
      iVar4 = FUN_00424050(uVar7,0);
      local_18 = (param_2 - *(int *)(param_1 + 4)) / 100;
      local_8 = 0;
      FUN_00424640(local_18 * 100 + iVar4,param_3,param_4);
      local_1c = 1;
      FUN_004246d0(*(undefined4 *)(param_1 + 4),param_2,iVar4);
      local_1c = 2;
      FUN_004246d0(param_2,*(undefined4 *)(param_1 + 8),(local_18 + param_3) * 100 + iVar4);
      local_8 = 0xffffffff;
      iVar5 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        FUN_00624159(iVar5);
      }
      *(uint *)(param_1 + 0xc) = uVar7 * 100 + iVar4;
      *(uint *)(param_1 + 8) = (param_3 + (iVar2 - iVar5) / 100) * 100 + iVar4;
      *(int *)(param_1 + 4) = iVar4;
      ExceptionList = local_10;
      return iVar4;
    }
    puVar8 = &local_80;
    for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar8 = *param_4;
      param_4 = param_4 + 1;
      puVar8 = puVar8 + 1;
    }
    if ((uint)((iVar5 - param_2) / 100) < param_3) {
      FUN_004246d0(param_2,local_18,param_3 * 100 + param_2);
      local_8 = 2;
      FUN_00424640(*(undefined4 *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 100,
                   &local_80);
      local_8 = 0xffffffff;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 100;
      iVar5 = FUN_004244e0(param_2,*(int *)(param_1 + 8) + param_3 * -100,&local_80);
      ExceptionList = local_10;
      return iVar5;
    }
    iVar5 = local_18 + param_3 * -100;
    uVar6 = FUN_004246d0(iVar5,local_18,local_18);
    *(undefined4 *)(param_1 + 8) = uVar6;
    FUN_004245a0(param_2,iVar5,local_18);
    iVar5 = FUN_004244e0(param_2,param_3 * 100 + param_2,&local_80);
  }
  ExceptionList = local_10;
  return iVar5;
}

