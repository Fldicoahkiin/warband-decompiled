// FUN_004157c0  Windows 0x4157c0

void __thiscall FUN_004157c0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint extraout_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5360;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x38);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(int *)(param_1 + 0xc) - iVar4 >> 4;
  }
  if (param_3 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    iVar4 = iVar2 - iVar4 >> 4;
    ExceptionList = &local_10;
    puVar3 = (undefined1 *)((int)register0x00000010 + -0x38);
    if (0xfffffffU - iVar4 < param_3) {
      ExceptionList = &local_10;
      iVar4 = FUN_004144f0();
      local_18 = extraout_ECX;
      puVar3 = local_14;
    }
    local_14 = puVar3;
    uVar1 = iVar4 + param_3;
    if (local_18 < uVar1) {
      if (0xfffffff - (local_18 >> 1) < local_18) {
        local_18 = 0;
      }
      else {
        local_18 = local_18 + (local_18 >> 1);
      }
      if (local_18 < uVar1) {
        local_18 = uVar1;
      }
      iVar5 = FUN_00412f80(local_18,0);
      iVar4 = param_2 - *(int *)(param_1 + 4) >> 4;
      local_8 = 0;
      FUN_00415650(iVar4 * 0x10 + iVar5,param_3,param_4);
      local_1c = 1;
      FUN_004156e0(*(undefined4 *)(param_1 + 4),param_2,iVar5);
      local_1c = 2;
      FUN_004156e0(param_2,*(undefined4 *)(param_1 + 8),(iVar4 + param_3) * 0x10 + iVar5);
      local_8 = 0xffffffff;
      iVar4 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 8);
      if (iVar4 != 0) {
        FUN_00624159(iVar4);
      }
      *(uint *)(param_1 + 0xc) = local_18 * 0x10 + iVar5;
      *(uint *)(param_1 + 8) = (param_3 + (iVar2 - iVar4 >> 4)) * 0x10 + iVar5;
      *(int *)(param_1 + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    if ((uint)(iVar2 - param_2 >> 4) < param_3) {
      local_2c = *param_4;
      local_28 = param_4[1];
      local_24 = param_4[2];
      local_20 = param_4[3];
      FUN_004156e0(param_2,iVar2,param_3 * 0x10 + param_2);
      local_8 = 2;
      FUN_00415650(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2 >> 4),&local_2c)
      ;
      local_8 = 0xffffffff;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x10;
      FUN_00415400(param_2,*(int *)(param_1 + 8) + param_3 * -0x10,&local_2c);
      ExceptionList = local_10;
      return;
    }
    local_2c = *param_4;
    local_28 = param_4[1];
    local_24 = param_4[2];
    local_20 = param_4[3];
    iVar4 = iVar2 + param_3 * -0x10;
    uVar6 = FUN_004156e0(iVar4,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar6;
    FUN_004155a0(param_2,iVar4,iVar2);
    FUN_00415400(param_2,param_3 * 0x10 + param_2,&local_2c);
  }
  ExceptionList = local_10;
  return;
}

