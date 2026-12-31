// FUN_00776b50  Windows 0x776b50

int FUN_00776b50(undefined4 *param_1,int *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_bc [2];
  undefined4 local_b4;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 *local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  undefined4 *local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  
  iVar4 = param_1[3];
  iVar5 = param_1[4] - iVar4;
  if (iVar5 == 0) {
    FUN_00774470(*param_2,param_1[1],param_1[0xc]);
    return 1;
  }
  if (iVar5 == 1) {
    FUN_007744a0(*param_2,*(undefined4 *)*param_1,param_3,param_1[1],iVar4,param_1[0xc]);
    return 1;
  }
  if (iVar5 < 5) {
    uVar6 = param_1[0xc];
  }
  else {
    puVar1 = param_1 + 8;
    iVar4 = FUN_00776210(*param_1,iVar4,param_1[4],local_bc,param_5,&local_98,puVar1,param_1[0xd]);
    uVar3 = local_bc[0];
    if (iVar4 != 1) {
      iVar4 = *param_4;
      *param_4 = iVar4 + 2;
      iVar5 = param_1[1];
      iVar2 = *param_2;
      *(uint *)(iVar2 + iVar5 * 8) = ((iVar4 + 1) - iVar5) * 8 | local_bc[0] & 3 | 0x80000000;
      *(undefined4 *)(iVar2 + 4 + iVar5 * 8) = local_b4;
      local_9c = local_94;
      local_a4 = local_94;
      local_90 = &local_a0;
      local_70 = *puVar1;
      local_6c = param_1[9];
      local_68 = param_1[10];
      local_a0 = local_98;
      local_a8 = local_98;
      local_64 = param_1[0xb];
      local_84 = param_1[3];
      local_8c = iVar4 + 1;
      local_5c = 0xe;
      local_80 = local_bc[1];
      *(undefined2 *)((int)&local_68 + local_bc[0] * 2) = local_b4._2_2_;
      local_60 = param_1[0xc];
      local_88 = param_1[2];
      local_50 = &local_a8;
      local_30 = *puVar1;
      local_2c = param_1[9];
      local_4c = iVar4 + 2;
      local_40 = param_1[4];
      local_28 = param_1[10];
      local_24 = param_1[0xb];
      local_1c = 0xe;
      local_44 = local_bc[1];
      *(undefined2 *)((int)&local_30 + local_bc[0] * 2) = (undefined2)local_b4;
      local_20 = local_60;
      local_48 = param_1[2];
      if ((local_bc[1] == local_40) || (local_bc[1] == param_1[3])) {
        local_bc[0] = 6;
        local_bc[1] = 10;
        local_b4 = 0xc;
        local_5c = param_1[0xd] & local_bc[uVar3];
        local_1c = param_1[0xd] & local_bc[uVar3];
      }
      iVar5 = FUN_00776b50(&local_90,param_2,param_3,param_4,param_5);
      iVar4 = FUN_00776b50(&local_50,param_2,param_3,param_4,param_5);
      if (iVar4 < iVar5) {
        iVar4 = iVar5;
      }
      return iVar4 + 1;
    }
    uVar6 = param_1[0xc];
    iVar4 = param_1[3];
  }
  iVar4 = FUN_00774510(*param_2,*(undefined4 *)*param_1,param_3,param_1[1],iVar4,iVar5,uVar6);
  *param_5 = *param_5 + iVar4;
  return 1;
}

