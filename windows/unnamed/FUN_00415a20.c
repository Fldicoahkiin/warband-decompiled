// FUN_00415a20  Windows 0x415a20

void __thiscall FUN_00415a20(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 local_3c;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5370;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x48);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(param_1 + 0xc) - iVar4 >> 5;
  }
  if (param_3 != 0) {
    iVar6 = *(int *)(param_1 + 8);
    iVar4 = iVar6 - iVar4 >> 5;
    uVar2 = param_3;
    ExceptionList = &local_10;
    local_18 = iVar6;
    puVar1 = (undefined1 *)((int)register0x00000010 + -0x48);
    if (0x7ffffffU - iVar4 < param_3) {
      ExceptionList = &local_10;
      uVar9 = FUN_004144f0();
      iVar6 = (int)((ulonglong)uVar9 >> 0x20);
      uVar2 = (uint)uVar9;
      iVar4 = extraout_ECX;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    uVar5 = iVar4 + uVar2;
    if (uVar7 < uVar5) {
      if (0x7ffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (uVar7 < uVar5) {
        uVar7 = uVar5;
      }
      local_18 = FUN_005419c0(uVar7,0);
      iVar4 = param_2 - *(int *)(param_1 + 4) >> 5;
      local_8 = 0;
      FUN_0054b8d0(iVar4 * 0x20 + local_18,param_3,param_4);
      local_1c = 1;
      FUN_00415710(*(undefined4 *)(param_1 + 4),param_2,local_18);
      local_1c = 2;
      FUN_00415710(param_2,*(undefined4 *)(param_1 + 8),(iVar4 + param_3) * 0x20 + local_18);
      local_8 = 0xffffffff;
      iVar4 = *(int *)(param_1 + 4);
      iVar6 = *(int *)(param_1 + 8);
      if (iVar4 != 0) {
        FUN_00624159(iVar4);
      }
      *(uint *)(param_1 + 0xc) = uVar7 * 0x20 + local_18;
      *(uint *)(param_1 + 8) = (param_3 + (iVar6 - iVar4 >> 5)) * 0x20 + local_18;
      *(int *)(param_1 + 4) = local_18;
      ExceptionList = local_10;
      return;
    }
    puVar8 = &local_3c;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *param_4;
      param_4 = param_4 + 1;
      puVar8 = puVar8 + 1;
    }
    if ((uint)(iVar6 - param_2 >> 5) < uVar2) {
      FUN_00415710(param_2,iVar6,uVar2 * 0x20 + param_2);
      local_8 = 2;
      FUN_0054b8d0(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2 >> 5),&local_3c)
      ;
      local_8 = 0xffffffff;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar2 * 0x20;
      FUN_00415430(param_2,*(int *)(param_1 + 8) + uVar2 * -0x20,&local_3c);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar6 + uVar2 * -0x20;
    uVar3 = FUN_00415710(iVar4,iVar6,iVar6);
    *(undefined4 *)(param_1 + 8) = uVar3;
    FUN_00548390(param_2,iVar4,local_18);
    FUN_00415430(param_2,uVar2 * 0x20 + param_2,&local_3c);
  }
  ExceptionList = local_10;
  return;
}

