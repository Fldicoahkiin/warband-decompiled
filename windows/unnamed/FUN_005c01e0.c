// FUN_005c01e0  Windows 0x5c01e0

int __thiscall FUN_005c01e0(void *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 local_18c [2];
  undefined1 auStack_18a [358];
  undefined4 local_24;
  void *local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5ba0;
  local_10 = ExceptionList;
  local_14 = local_18c + -0xc;
  if (*(int *)((int)param_1 + 4) == 0) {
    uVar6 = 0;
    iVar3 = 0;
  }
  else {
    iVar4 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 4);
    iVar3 = iVar4 * -0x49f49f49;
    uVar6 = iVar4 / 0x168;
  }
  if (param_3 != 0) {
    iVar3 = (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4)) / 0x168;
    ExceptionList = &local_10;
    local_20 = param_1;
    puVar2 = local_18c + -0xc;
    if ((uint)((int)&DAT_00b60b60 - iVar3) < param_3) {
      ExceptionList = &local_10;
      iVar3 = FUN_004144f0();
      puVar2 = local_14;
    }
    local_14 = puVar2;
    uVar1 = iVar3 + param_3;
    if (uVar6 < uVar1) {
      if ((int)&DAT_00b60b60 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (uVar6 < uVar1) {
        uVar6 = uVar1;
      }
      local_18 = FUN_005730d0(uVar6,0);
      local_1c = (param_2 - *(int *)((int)param_1 + 4)) / 0x168;
      local_24 = 0;
      local_8 = 0;
      FUN_005bc030(local_1c * 0x168 + local_18,param_3,param_4);
      local_24 = 1;
      FUN_005bda90(param_1,*(undefined4 *)((int)param_1 + 4),param_2,local_18);
      local_24 = 2;
      FUN_005bda90(param_1,param_2,*(undefined4 *)((int)param_1 + 8),
                   (local_1c + param_3) * 0x168 + local_18);
      local_8 = 0xffffffff;
      iVar3 = *(int *)((int)param_1 + 4);
      iVar4 = *(int *)((int)param_1 + 8);
      if (*(int *)((int)param_1 + 4) != 0) {
        FUN_005a9c40(*(int *)((int)param_1 + 4),*(undefined4 *)((int)param_1 + 8),param_1,param_2);
        FUN_00624159(*(undefined4 *)((int)param_1 + 4));
      }
      *(uint *)((int)param_1 + 0xc) = uVar6 * 0x168 + local_18;
      *(uint *)((int)param_1 + 8) = (param_3 + (iVar4 - iVar3) / 0x168) * 0x168 + local_18;
      *(int *)((int)param_1 + 4) = local_18;
      ExceptionList = local_10;
      return local_18;
    }
    if ((uint)((*(int *)((int)param_1 + 8) - param_2) / 0x168) < param_3) {
      FUN_00599af0(param_4);
      FUN_005bda90(param_1,param_2,*(undefined4 *)((int)param_1 + 8),param_3 * 0x168 + param_2);
      local_8 = 2;
      FUN_005bc030(*(undefined4 *)((int)param_1 + 8),
                   param_3 - (*(int *)((int)param_1 + 8) - param_2) / 0x168,local_18c);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + param_3 * 0x168;
      FUN_005b5630(param_2,*(int *)((int)param_1 + 8) + param_3 * -0x168,local_18c);
    }
    else {
      FUN_00599af0(param_4);
      iVar3 = *(int *)((int)param_1 + 8);
      iVar4 = iVar3 + param_3 * -0x168;
      uVar5 = FUN_005bda90(param_1,iVar4,iVar3,iVar3);
      *(undefined4 *)((int)param_1 + 8) = uVar5;
      FUN_005b5660(param_2,iVar4,iVar3);
      FUN_005b5630(param_2,param_3 * 0x168 + param_2,local_18c);
    }
    iVar3 = FUN_00596f40();
  }
  ExceptionList = local_10;
  return iVar3;
}

