// FUN_0055e180  Windows 0x55e180

int __thiscall FUN_0055e180(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_78;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b58e0;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x84);
  if (*(int *)(param_1 + 4) == 0) {
    uVar5 = 0;
    iVar6 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
    iVar6 = iVar2 * -0x4de9bd37;
    uVar5 = iVar2 / 0x5c;
  }
  if (param_3 != 0) {
    iVar6 = *(int *)(param_1 + 8);
    iVar2 = (iVar6 - *(int *)(param_1 + 4)) / 0x5c;
    uVar3 = param_3;
    ExceptionList = &local_10;
    local_18 = iVar6;
    puVar1 = (undefined1 *)((int)register0x00000010 + -0x84);
    if ((uint)((int)&DAT_02c8590b - iVar2) < param_3) {
      ExceptionList = &local_10;
      iVar2 = FUN_004144f0();
      uVar3 = extraout_ECX;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    uVar3 = iVar2 + uVar3;
    if (uVar5 < uVar3) {
      if ((int)&DAT_02c8590b - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (uVar5 < uVar3) {
        uVar5 = uVar3;
      }
      local_18 = FUN_00559cd0(uVar5,0);
      iVar6 = (param_2 - *(int *)(param_1 + 4)) / 0x5c;
      local_8 = 0;
      FUN_0055e0b0(iVar6 * 0x5c + local_18,param_3,param_4);
      local_1c = 1;
      FUN_0055e150(*(undefined4 *)(param_1 + 4),param_2,local_18);
      local_1c = 2;
      FUN_0055e150(param_2,*(undefined4 *)(param_1 + 8),(iVar6 + param_3) * 0x5c + local_18);
      local_8 = 0xffffffff;
      iVar6 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 8) - iVar6;
      if (iVar6 != 0) {
        if (iVar6 != *(int *)(param_1 + 8)) {
          do {
            iVar6 = iVar6 + 0x5c;
          } while (iVar6 != *(int *)(param_1 + 8));
        }
        FUN_00624159(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x5c + local_18;
      iVar6 = (param_3 + iVar2 / 0x5c) * 0x5c + local_18;
      *(int *)(param_1 + 8) = iVar6;
      *(int *)(param_1 + 4) = local_18;
      ExceptionList = local_10;
      return iVar6;
    }
    puVar7 = &local_78;
    for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *param_4;
      param_4 = param_4 + 1;
      puVar7 = puVar7 + 1;
    }
    if ((uint)((iVar6 - param_2) / 0x5c) < param_3) {
      FUN_0055e150(param_2,local_18,param_3 * 0x5c + param_2);
      local_8 = 2;
      FUN_0055e0b0(*(undefined4 *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x5c,
                   &local_78);
      local_8 = 0xffffffff;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x5c;
      iVar6 = FUN_0055a9c0(param_2,*(int *)(param_1 + 8) + param_3 * -0x5c,&local_78);
      ExceptionList = local_10;
      return iVar6;
    }
    iVar6 = local_18 + param_3 * -0x5c;
    uVar4 = FUN_0055e150(iVar6,local_18,local_18);
    *(undefined4 *)(param_1 + 8) = uVar4;
    FUN_0055bec0(param_2,iVar6,local_18);
    iVar6 = FUN_0055a9c0(param_2,param_3 * 0x5c + param_2,&local_78);
  }
  ExceptionList = local_10;
  return iVar6;
}

