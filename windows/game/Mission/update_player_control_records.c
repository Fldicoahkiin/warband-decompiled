// Mission::update_player_control_records()  Windows 0x4e7b00

void __fastcall FUN_004e7b00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 local_110 [12];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac [16];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar5 = *(int *)(param_1 + 0x50924);
  while (0x80 < iVar5) {
    uVar7 = *(int *)(param_1 + 0x50920) + 1U & 0x800003ff;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffc00) + 1;
    }
    *(int *)(param_1 + 0x50924) = *(int *)(param_1 + 0x50924) + -1;
    *(uint *)(param_1 + 0x50920) = uVar7;
    iVar5 = *(int *)(param_1 + 0x50924);
  }
  uVar7 = *(uint *)(param_1 + 0x94);
  if (-1 < (int)uVar7) {
    iVar5 = *(int *)(param_1 + 0x20);
    uVar8 = uVar7;
    if (-1 < *(int *)(*(int *)(iVar5 + (uVar7 >> 4) * 4) + 0x114 + (uVar7 & 0xf) * 0x6200)) {
      uVar8 = *(uint *)(*(int *)(iVar5 + (uVar7 >> 4) * 4) + 0x114 + (uVar7 & 0xf) * 0x6200);
    }
    iVar9 = (uVar8 & 0xf) * 0x6200;
    iVar4 = (uVar8 >> 4) * 4;
    iVar6 = *(int *)(iVar4 + iVar5);
    iVar1 = iVar6 + iVar9;
    if (*(int *)(iVar6 + 0x868 + iVar9) != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x20);
      local_110[0] = *(undefined4 *)(*(int *)(iVar5 + iVar4) + 0x28 + iVar9);
      puVar11 = local_110;
      puVar10 = (undefined4 *)(*(int *)(iVar5 + (uVar7 >> 4) * 4) + 0x61b4 + (uVar7 & 0xf) * 0x6200)
      ;
      for (iVar6 = 10; puVar11 = puVar11 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
      }
      local_bc = *(undefined4 *)(iVar1 + 0x5fb0);
      local_3c = *(undefined4 *)(iVar1 + 0x268);
      local_38 = *(undefined4 *)(iVar1 + 0x26c);
      local_e0 = *(undefined4 *)(param_1 + 0x56a48);
      local_dc = *(undefined4 *)(param_1 + 0x56a4c);
      local_d8 = *(undefined4 *)(iVar1 + 700);
      local_d4 = *(undefined4 *)(iVar1 + 0x2c0);
      iVar6 = *(int *)(iVar5 + (uVar7 >> 4) * 4);
      iVar5 = (uVar7 & 0xf) * 0x6200;
      local_cc = *(undefined4 *)(iVar6 + 0x40 + iVar5);
      iVar5 = iVar6 + 0x40 + iVar5;
      local_c8 = *(undefined4 *)(iVar5 + 4);
      local_c4 = *(undefined4 *)(iVar5 + 8);
      local_c0 = *(undefined4 *)(iVar5 + 0xc);
      local_b8 = *(undefined4 *)(iVar1 + 0x128);
      local_b4 = *(undefined4 *)(iVar1 + 0x2d0);
      local_b0 = *(undefined4 *)(iVar1 + 0x334);
      uVar3 = *(undefined4 *)(iVar1 + 0x2b0);
      iVar5 = *(int *)(iVar1 + 0x868);
      puVar11 = (undefined4 *)(iVar5 + 0x58);
      puVar10 = local_ac;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar10 = puVar10 + 1;
      }
      local_6c = *(undefined4 *)(iVar1 + 0x2ac);
      local_64 = *(undefined4 *)(iVar1 + 0x2b4);
      local_60 = *(undefined4 *)(iVar1 + 0x2b8);
      local_5c = *(undefined4 *)(iVar1 + 0x5f58);
      local_58 = *(undefined4 *)(iVar1 + 0x5f5c);
      local_54 = *(undefined4 *)(iVar1 + 0x5f60);
      local_50 = *(undefined4 *)(iVar1 + 0x5f64);
      local_4c = *(undefined4 *)(iVar1 + 0x5f68);
      local_48 = *(undefined4 *)(iVar1 + 0x5f6c);
      local_44 = *(undefined4 *)(iVar1 + 0x5f70);
      local_40 = *(undefined4 *)(iVar1 + 0x5f74);
      local_34 = (&DAT_008b84c8)[*(int *)(iVar1 + 0x130) * 2] - *(int *)(iVar1 + 0x138);
      local_10 = *(undefined4 *)(iVar1 + 0x6198);
      local_8 = *(undefined4 *)(iVar1 + 0x33c);
      local_30 = (&DAT_008b84c8)[*(int *)(iVar1 + 0x6068) * 2] - *(int *)(iVar1 + 0x6070);
      local_4 = *(undefined4 *)(iVar1 + 0x294);
      local_2c = *(undefined4 *)(iVar1 + 0x6b4);
      local_24 = *(undefined4 *)(iVar1 + 0x6c8);
      local_28 = *(undefined4 *)(iVar1 + 0x6bc);
      local_20 = *(undefined4 *)(iVar1 + 0x6e4);
      if (*(int *)(*(int *)(iVar5 + 0x2d4) + 0x54) < 2) {
        local_1c = 0;
      }
      else {
        local_1c = *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x2d4) + 0x50) + 200);
      }
      local_d0 = uVar2;
      local_68 = uVar3;
      local_18 = FUN_00624870();
      uVar7 = *(int *)(param_1 + 0x50920) + *(int *)(param_1 + 0x50924) & 0x800003ff;
      local_14 = *(undefined4 *)(iVar1 + 0x118);
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffc00) + 1;
      }
      puVar11 = local_110;
      puVar10 = (undefined4 *)(uVar7 * 0x110 + param_1 + 0xc920);
      for (iVar5 = 0x44; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar10 = puVar10 + 1;
      }
      *(int *)(param_1 + 0x50924) = *(int *)(param_1 + 0x50924) + 1;
    }
  }
  return;
}

