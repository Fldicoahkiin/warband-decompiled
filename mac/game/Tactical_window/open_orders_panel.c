// Tactical_window::open_orders_panel()  macOS 0x1009ad96a

void FUN_1009ad96a(long param_1)

{
  long *plVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 local_1de9;
  undefined4 local_1de8 [2];
  undefined1 *local_1de0;
  undefined8 local_1dd8;
  undefined1 local_1dd0 [128];
  undefined4 local_1d50 [2];
  undefined1 *local_1d48;
  undefined8 local_1d40;
  undefined1 local_1d38 [128];
  undefined4 local_1cb8 [2];
  undefined1 *local_1cb0;
  undefined8 local_1ca8;
  undefined1 local_1ca0 [128];
  undefined4 local_1c20 [2];
  undefined1 *local_1c18;
  undefined8 local_1c10;
  undefined1 local_1c08 [128];
  undefined4 local_1b88 [2];
  undefined1 *local_1b80;
  undefined8 local_1b78;
  undefined1 local_1b70 [128];
  undefined4 local_1af0 [2];
  undefined1 *local_1ae8;
  undefined8 local_1ae0;
  undefined1 local_1ad8 [128];
  undefined4 local_1a58 [2];
  undefined1 *local_1a50;
  undefined8 local_1a48;
  undefined1 local_1a40 [128];
  undefined4 local_19c0 [2];
  undefined1 *local_19b8;
  undefined8 local_19b0;
  undefined1 local_19a8 [128];
  undefined4 local_1928 [2];
  undefined1 *local_1920;
  undefined8 local_1918;
  undefined1 local_1910 [128];
  undefined4 local_1890 [2];
  undefined1 *local_1888;
  undefined8 local_1880;
  undefined1 local_1878 [128];
  undefined4 local_17f8 [2];
  undefined1 *local_17f0;
  undefined8 local_17e8;
  undefined1 local_17e0 [128];
  undefined4 local_1760 [2];
  undefined1 *local_1758;
  undefined8 local_1750;
  undefined1 local_1748 [128];
  undefined4 local_16c8 [2];
  undefined1 *local_16c0;
  undefined8 local_16b8;
  undefined1 local_16b0 [128];
  undefined4 local_1630 [2];
  undefined1 *local_1628;
  undefined8 local_1620;
  undefined1 local_1618 [128];
  undefined4 local_1598 [2];
  undefined1 *local_1590;
  undefined8 local_1588;
  undefined1 local_1580 [128];
  undefined4 local_1500 [2];
  undefined1 *local_14f8;
  undefined8 local_14f0;
  undefined1 local_14e8 [128];
  undefined4 local_1468 [2];
  undefined1 *local_1460;
  undefined8 local_1458;
  undefined1 local_1450 [128];
  undefined4 local_13d0 [2];
  undefined1 *local_13c8;
  undefined8 local_13c0;
  undefined1 local_13b8 [128];
  undefined4 local_1338 [2];
  undefined1 *local_1330;
  undefined8 local_1328;
  undefined1 local_1320 [128];
  undefined4 local_12a0 [2];
  undefined1 *local_1298;
  undefined8 local_1290;
  undefined1 local_1288 [128];
  undefined4 local_1208 [2];
  undefined1 *local_1200;
  undefined8 local_11f8;
  undefined1 local_11f0 [128];
  undefined4 local_1170 [2];
  undefined1 *local_1168;
  undefined8 local_1160;
  undefined1 local_1158 [128];
  undefined4 local_10d8 [2];
  undefined1 *local_10d0;
  undefined8 local_10c8;
  undefined1 local_10c0 [128];
  undefined4 local_1040 [2];
  undefined1 *local_1038;
  undefined8 local_1030;
  undefined1 local_1028 [128];
  undefined4 local_fa8 [2];
  undefined1 *local_fa0;
  undefined8 local_f98;
  undefined1 local_f90 [128];
  undefined4 local_f10 [2];
  undefined1 *local_f08;
  undefined8 local_f00;
  undefined1 local_ef8 [128];
  undefined4 local_e78 [2];
  undefined1 *local_e70;
  undefined8 local_e68;
  undefined1 local_e60 [128];
  undefined4 local_de0 [2];
  undefined1 *local_dd8;
  undefined8 local_dd0;
  undefined1 local_dc8 [128];
  undefined4 local_d48 [2];
  undefined1 *local_d40;
  undefined8 local_d38;
  undefined1 local_d30 [128];
  undefined4 local_cb0 [2];
  undefined1 *local_ca8;
  undefined8 local_ca0;
  undefined1 local_c98 [128];
  undefined4 local_c18 [2];
  undefined1 *local_c10;
  undefined8 local_c08;
  undefined1 local_c00 [128];
  undefined4 local_b80 [2];
  undefined1 *local_b78;
  undefined8 local_b70;
  undefined1 local_b68 [128];
  undefined4 local_ae8 [2];
  undefined1 *local_ae0;
  undefined8 local_ad8;
  undefined1 local_ad0 [128];
  undefined4 local_a50 [2];
  undefined1 *local_a48;
  undefined8 local_a40;
  undefined1 local_a38 [128];
  undefined4 local_9b8 [2];
  undefined1 *local_9b0;
  undefined8 local_9a8;
  undefined1 local_9a0 [128];
  undefined4 local_920 [2];
  undefined1 *local_918;
  undefined8 local_910;
  undefined1 local_908 [128];
  undefined4 local_888 [2];
  undefined1 *local_880;
  undefined8 local_878;
  undefined1 local_870 [128];
  undefined4 local_7f0 [2];
  undefined1 *local_7e8;
  undefined8 local_7e0;
  undefined1 local_7d8 [128];
  undefined4 local_758 [2];
  undefined1 *local_750;
  undefined8 local_748;
  undefined1 local_740 [128];
  undefined4 local_6c0 [2];
  undefined1 *local_6b8;
  undefined8 local_6b0;
  undefined1 local_6a8 [128];
  undefined4 local_628 [2];
  undefined1 *local_620;
  undefined8 local_618;
  undefined1 local_610 [128];
  undefined4 local_590 [2];
  undefined1 *local_588;
  undefined8 local_580;
  undefined1 local_578 [128];
  undefined4 local_4f8 [2];
  undefined1 *local_4f0;
  undefined8 local_4e8;
  undefined1 local_4e0 [128];
  undefined4 local_460 [2];
  undefined1 *local_458;
  undefined8 local_450;
  undefined1 local_448 [128];
  undefined1 local_3c8 [8];
  undefined1 *local_3c0;
  undefined1 local_3b0 [128];
  undefined1 local_330 [8];
  undefined1 *local_328;
  undefined1 local_318 [128];
  undefined1 local_298 [8];
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined4 local_200 [2];
  undefined1 *local_1f8;
  undefined8 local_1f0;
  undefined1 local_1e8 [128];
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(**(long **)(param_1 + 0x2a0) + 0x1c0))();
  lVar8 = 0;
  do {
    plVar1 = *(long **)(param_1 + 0x2a8 + lVar8 * 8);
    *(undefined4 *)(plVar1[0x39] + 0x164) = 0xffffffff;
    local_d0[0] = 0xffffffff;
    (**(code **)(*plVar1 + 0x180))(plVar1,local_d0);
    lVar8 = lVar8 + 1;
  } while (lVar8 != 8);
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0x61c) = 0;
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  switch(*(undefined4 *)(param_1 + 0x5f8)) {
  case 0:
    FUN_1009850c0(&DAT_1018453ac,0x17,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2a8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_620 = local_610;
    local_618 = 0x80;
    local_610[0] = 0;
    local_628[0] = 0;
    FUN_100ab1816(local_628,local_d0);
    FUN_100ab192e(local_628,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_hold_this_position");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_628);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_620 != local_610) {
      _free(local_620);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x18,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2b0);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_6b8 = local_6a8;
    local_6b0 = 0x80;
    local_6a8[0] = 0;
    local_6c0[0] = 0;
    FUN_100ab1816(local_6c0,local_d0);
    FUN_100ab192e(local_6c0,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_follow_me");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_6c0);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_6b8 != local_6a8) {
      _free(local_6b8);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x19,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2b8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_750 = local_740;
    local_748 = 0x80;
    local_740[0] = 0;
    local_758[0] = 0;
    FUN_100ab1816(local_758,local_d0);
    FUN_100ab192e(local_758,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_charge");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_758);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_750 != local_740) {
      _free(local_750);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x1a,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2c0);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_7e8 = local_7d8;
    local_7e0 = 0x80;
    local_7d8[0] = 0;
    local_7f0[0] = 0;
    FUN_100ab1816(local_7f0,local_d0);
    FUN_100ab192e(local_7f0,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_stand_ground");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_7f0);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_7e8 != local_7d8) {
      _free(local_7e8);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x1b,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2c8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_880 = local_870;
    local_878 = 0x80;
    local_870[0] = 0;
    local_888[0] = 0;
    FUN_100ab1816(local_888,local_d0);
    FUN_100ab192e(local_888,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_retreat");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_888);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_880 != local_870) {
      _free(local_880);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    if (DAT_1014b36dc != 0) {
      FUN_1009850c0(&DAT_1018453ac,0x1c,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2d0);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_918 = local_908;
      local_910 = 0x80;
      local_908[0] = 0;
      local_920[0] = 0;
      FUN_100ab1816(local_920,local_d0);
      FUN_100ab192e(local_920,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_advance");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_920);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_918 != local_908) {
        _free(local_918);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x32,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2d8);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_9b0 = local_9a0;
      local_9a8 = 0x80;
      local_9a0[0] = 0;
      local_9b8[0] = 0;
      FUN_100ab1816(local_9b8,local_d0);
      FUN_100ab192e(local_9b8,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_fall_back");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_9b8);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      puVar5 = local_9a0;
      puVar9 = local_9b0;
LAB_1009b0253:
      if (puVar9 != puVar5) {
        _free(puVar9);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      uVar4 = 7;
      break;
    }
    goto LAB_1009b1f3b;
  case 1:
    if (DAT_1014b36dc != 0) {
      FUN_1009850c0(&DAT_1018453ac,0x17,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2a8);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_a48 = local_a38;
      local_a40 = 0x80;
      local_a38[0] = 0;
      local_a50[0] = 0;
      FUN_100ab1816(local_a50,local_d0);
      FUN_100ab192e(local_a50,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_form_1_row");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_a50);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_a48 != local_a38) {
        _free(local_a48);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x18,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2b0);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_ae0 = local_ad0;
      local_ad8 = 0x80;
      local_ad0[0] = 0;
      local_ae8[0] = 0;
      FUN_100ab1816(local_ae8,local_d0);
      FUN_100ab192e(local_ae8,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_form_2_row");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_ae8);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_ae0 != local_ad0) {
        _free(local_ae0);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x19,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2b8);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_b78 = local_b68;
      local_b70 = 0x80;
      local_b68[0] = 0;
      local_b80[0] = 0;
      FUN_100ab1816(local_b80,local_d0);
      FUN_100ab192e(local_b80,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_form_3_row");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_b80);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_b78 != local_b68) {
        _free(local_b78);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x1a,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2c0);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_c10 = local_c00;
      local_c08 = 0x80;
      local_c00[0] = 0;
      local_c18[0] = 0;
      FUN_100ab1816(local_c18,local_d0);
      FUN_100ab192e(local_c18,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_form_4_row");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_c18);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_c10 != local_c00) {
        _free(local_c10);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x1b,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2c8);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_ca8 = local_c98;
      local_ca0 = 0x80;
      local_c98[0] = 0;
      local_cb0[0] = 0;
      FUN_100ab1816(local_cb0,local_d0);
      FUN_100ab192e(local_cb0,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_form_5_row");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_cb0);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_ca8 != local_c98) {
        _free(local_ca8);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x1c,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2d0);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_d40 = local_d30;
      local_d38 = 0x80;
      local_d30[0] = 0;
      local_d48[0] = 0;
      FUN_100ab1816(local_d48,local_d0);
      FUN_100ab192e(local_d48,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_spread_out");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_d48);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_d40 != local_d30) {
        _free(local_d40);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x32,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2d8);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_dd8 = local_dc8;
      local_dd0 = 0x80;
      local_dc8[0] = 0;
      local_de0[0] = 0;
      FUN_100ab1816(local_de0,local_d0);
      FUN_100ab192e(local_de0,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_stand_closer");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_de0);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      puVar5 = local_dc8;
      puVar9 = local_dd8;
      goto LAB_1009b0253;
    }
    FUN_1009850c0(&DAT_1018453ac,0x17,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2a8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_e70 = local_e60;
    local_e68 = 0x80;
    local_e60[0] = 0;
    local_e78[0] = 0;
    FUN_100ab1816(local_e78,local_d0);
    FUN_100ab192e(local_e78,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_advance");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_e78);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_e70 != local_e60) {
      _free(local_e70);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x18,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2b0);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_f08 = local_ef8;
    local_f00 = 0x80;
    local_ef8[0] = 0;
    local_f10[0] = 0;
    FUN_100ab1816(local_f10,local_d0);
    FUN_100ab192e(local_f10,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_fall_back");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_f10);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_f08 != local_ef8) {
      _free(local_f08);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x19,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2b8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_fa0 = local_f90;
    local_f98 = 0x80;
    local_f90[0] = 0;
    local_fa8[0] = 0;
    FUN_100ab1816(local_fa8,local_d0);
    FUN_100ab192e(local_fa8,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_spread_out");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_fa8);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_fa0 != local_f90) {
      _free(local_fa0);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x1a,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2c0);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_1038 = local_1028;
    local_1030 = 0x80;
    local_1028[0] = 0;
    local_1040[0] = 0;
    FUN_100ab1816(local_1040,local_d0);
    FUN_100ab192e(local_1040,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_stand_closer");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_1040);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_1038 != local_1028) {
      _free(local_1038);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x1b,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2c8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_10d0 = local_10c0;
    local_10c8 = 0x80;
    local_10c0[0] = 0;
    local_10d8[0] = 0;
    FUN_100ab1816(local_10d8,local_d0);
    FUN_100ab192e(local_10d8,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_mount_horses");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_10d8);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_10d0 != local_10c0) {
      _free(local_10d0);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x1c,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2d0);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_1168 = local_1158;
    local_1160 = 0x80;
    local_1158[0] = 0;
    local_1170[0] = 0;
    FUN_100ab1816(local_1170,local_d0);
    FUN_100ab192e(local_1170,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_dismount");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_1170);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    puVar5 = local_1158;
    puVar9 = local_1168;
LAB_1009b12d4:
    if (puVar9 != puVar5) {
      _free(puVar9);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    uVar4 = 6;
    break;
  case 2:
    if (DAT_1014b36dc == 0) {
      FUN_1009850c0(&DAT_1018453ac,0x17,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2a8);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_1590 = local_1580;
      local_1588 = 0x80;
      local_1580[0] = 0;
      local_1598[0] = 0;
      FUN_100ab1816(local_1598,local_d0);
      FUN_100ab192e(local_1598,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_hold_fire");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_1598);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_1590 != local_1580) {
        _free(local_1590);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x18,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2b0);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_1628 = local_1618;
      local_1620 = 0x80;
      local_1618[0] = 0;
      local_1630[0] = 0;
      FUN_100ab1816(local_1630,local_d0);
      FUN_100ab192e(local_1630,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_fire_at_will");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_1630);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_1628 != local_1618) {
        _free(local_1628);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x19,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2b8);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_16c0 = local_16b0;
      local_16b8 = 0x80;
      local_16b0[0] = 0;
      local_16c8[0] = 0;
      FUN_100ab1816(local_16c8,local_d0);
      FUN_100ab192e(local_16c8,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_use_blunt_weapons");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_16c8);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_16c0 != local_16b0) {
        _free(local_16c0);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x1a,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2c0);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_1758 = local_1748;
      local_1750 = 0x80;
      local_1748[0] = 0;
      local_1760[0] = 0;
      FUN_100ab1816(local_1760,local_d0);
      FUN_100ab192e(local_1760,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_use_any_weapon");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_1760);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      puVar5 = local_1748;
      puVar9 = local_1758;
      goto LAB_1009b190f;
    }
    FUN_1009850c0(&DAT_1018453ac,0x17,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2a8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_1200 = local_11f0;
    local_11f8 = 0x80;
    local_11f0[0] = 0;
    local_1208[0] = 0;
    FUN_100ab1816(local_1208,local_d0);
    FUN_100ab192e(local_1208,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_fire_at_will");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_1208);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_1200 != local_11f0) {
      _free(local_1200);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x18,local_d0,&local_1de9);
    cVar3 = FUN_100a393c2(DAT_1018450c8);
    plVar1 = *(long **)(param_1 + 0x2b0);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    if (cVar3 != '\0') {
      FUN_100ab16ee(local_298," - ");
      local_1298 = local_1288;
      local_1290 = 0x80;
      local_1288[0] = 0;
      local_12a0[0] = 0;
      FUN_100ab1816(local_12a0,local_d0);
      FUN_100ab192e(local_12a0,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_fire_at_my_command");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_12a0);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_1298 != local_1288) {
        _free(local_1298);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      uVar4 = 2;
      break;
    }
    FUN_100ab16ee(local_298," - ");
    local_1330 = local_1320;
    local_1328 = 0x80;
    local_1320[0] = 0;
    local_1338[0] = 0;
    FUN_100ab1816(local_1338,local_d0);
    FUN_100ab192e(local_1338,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_all_fire_now");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_1338);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_1330 != local_1320) {
      _free(local_1330);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x19,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2b8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_13c8 = local_13b8;
    local_13c0 = 0x80;
    local_13b8[0] = 0;
    local_13d0[0] = 0;
    FUN_100ab1816(local_13d0,local_d0);
    FUN_100ab192e(local_13d0,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_left_fire_now");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_13d0);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_13c8 != local_13b8) {
      _free(local_13c8);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x1a,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2c0);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_1460 = local_1450;
    local_1458 = 0x80;
    local_1450[0] = 0;
    local_1468[0] = 0;
    FUN_100ab1816(local_1468,local_d0);
    FUN_100ab192e(local_1468,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_middle_fire_now");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_1468);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_1460 != local_1450) {
      _free(local_1460);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x1b,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2c8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_14f8 = local_14e8;
    local_14f0 = 0x80;
    local_14e8[0] = 0;
    local_1500[0] = 0;
    FUN_100ab1816(local_1500,local_d0);
    FUN_100ab192e(local_1500,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_right_fire_now");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_1500);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    puVar5 = local_14e8;
    puVar9 = local_14f8;
    goto LAB_1009b1f19;
  case 3:
    if (DAT_1014b36dc != 0) {
      FUN_1009850c0(&DAT_1018453ac,0x17,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2a8);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_17f0 = local_17e0;
      local_17e8 = 0x80;
      local_17e0[0] = 0;
      local_17f8[0] = 0;
      FUN_100ab1816(local_17f8,local_d0);
      FUN_100ab192e(local_17f8,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_use_melee_weapons");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_17f8);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_17f0 != local_17e0) {
        _free(local_17f0);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x18,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2b0);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_1888 = local_1878;
      local_1880 = 0x80;
      local_1878[0] = 0;
      local_1890[0] = 0;
      FUN_100ab1816(local_1890,local_d0);
      FUN_100ab192e(local_1890,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_use_ranged_weapons");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_1890);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_1888 != local_1878) {
        _free(local_1888);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x19,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2b8);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_1920 = local_1910;
      local_1918 = 0x80;
      local_1910[0] = 0;
      local_1928[0] = 0;
      FUN_100ab1816(local_1928,local_d0);
      FUN_100ab192e(local_1928,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_use_blunt_weapons");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_1928);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_1920 != local_1910) {
        _free(local_1920);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x1a,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2c0);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_19b8 = local_19a8;
      local_19b0 = 0x80;
      local_19a8[0] = 0;
      local_19c0[0] = 0;
      FUN_100ab1816(local_19c0,local_d0);
      FUN_100ab192e(local_19c0,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_use_any_weapon");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_19c0);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_19b8 != local_19a8) {
        _free(local_19b8);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x1b,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2c8);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_1a50 = local_1a40;
      local_1a48 = 0x80;
      local_1a40[0] = 0;
      local_1a58[0] = 0;
      FUN_100ab1816(local_1a58,local_d0);
      FUN_100ab192e(local_1a58,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_mount_horses");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_1a58);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      if (local_1a50 != local_1a40) {
        _free(local_1a50);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      FUN_1009850c0(&DAT_1018453ac,0x1c,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2d0);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_1ae8 = local_1ad8;
      local_1ae0 = 0x80;
      local_1ad8[0] = 0;
      local_1af0[0] = 0;
      FUN_100ab1816(local_1af0,local_d0);
      FUN_100ab192e(local_1af0,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_dismount");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_1af0);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      puVar5 = local_1ad8;
      puVar9 = local_1ae8;
      goto LAB_1009b12d4;
    }
    goto switchD_1009ada27_default;
  case 4:
    FUN_1009850c0(&DAT_1018453ac,0x17,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2a8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_1b80 = local_1b70;
    local_1b78 = 0x80;
    local_1b70[0] = 0;
    local_1b88[0] = 0;
    FUN_100ab1816(local_1b88,local_d0);
    FUN_100ab192e(local_1b88,local_298);
    FUN_100ab16ee(local_3c8,"ui_everyone");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_1b88);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_1b80 != local_1b70) {
      _free(local_1b80);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x18,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2b0);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_1c18 = local_1c08;
    local_1c10 = 0x80;
    local_1c08[0] = 0;
    local_1c20[0] = 0;
    FUN_100ab1816(local_1c20,local_d0);
    FUN_100ab192e(local_1c20,local_298);
    FUN_100ab16ee(local_3c8,"ui_everyone_around_me");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_1c20);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_1c18 != local_1c08) {
      _free(local_1c18);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x19,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2b8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_1cb0 = local_1ca0;
    local_1ca8 = 0x80;
    local_1ca0[0] = 0;
    local_1cb8[0] = 0;
    FUN_100ab1816(local_1cb8,local_d0);
    FUN_100ab192e(local_1cb8,local_298);
    lVar8 = DAT_1018450c0 + 0x1e8;
    if (*(long *)(DAT_1018450c0 + 0x1e8) != 0) {
      lVar8 = *(long *)(DAT_1018450c0 + 0x1e8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_160 = local_150;
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    FUN_100ab1816(local_168,local_1cb8);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_1cb0 != local_1ca0) {
      _free(local_1cb0);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x1a,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2c0);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_1d48 = local_1d38;
    local_1d40 = 0x80;
    local_1d38[0] = 0;
    local_1d50[0] = 0;
    FUN_100ab1816(local_1d50,local_d0);
    FUN_100ab192e(local_1d50,local_298);
    lVar8 = DAT_1018450c0 + 0x280;
    if (*(long *)(DAT_1018450c0 + 0x280) != 0) {
      lVar8 = *(long *)(DAT_1018450c0 + 0x280);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_160 = local_150;
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    FUN_100ab1816(local_168,local_1d50);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_1d48 != local_1d38) {
      _free(local_1d48);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x1b,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2c8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_1de0 = local_1dd0;
    local_1dd8 = 0x80;
    local_1dd0[0] = 0;
    local_1de8[0] = 0;
    FUN_100ab1816(local_1de8,local_d0);
    FUN_100ab192e(local_1de8,local_298);
    lVar8 = DAT_1018450c0 + 0x318;
    if (*(long *)(DAT_1018450c0 + 0x318) != 0) {
      lVar8 = *(long *)(DAT_1018450c0 + 0x318);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_160 = local_150;
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    FUN_100ab1816(local_168,local_1de8);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    puVar5 = local_1dd0;
    puVar9 = local_1de0;
LAB_1009b1f19:
    if (puVar9 != puVar5) {
      _free(puVar9);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
LAB_1009b1f3b:
    uVar4 = 5;
    break;
  case 0xffffffff:
    FUN_1009850c0(&DAT_1018453ac,0x17,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2a8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_1f8 = local_1e8;
    local_1f0 = 0x80;
    local_1e8[0] = 0;
    local_200[0] = 0;
    FUN_100ab1816(local_200,local_d0);
    FUN_100ab192e(local_200,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_movement_orders");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_200);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x18,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2b0);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_458 = local_448;
    local_450 = 0x80;
    local_448[0] = 0;
    local_460[0] = 0;
    FUN_100ab1816(local_460,local_d0);
    FUN_100ab192e(local_460,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_formation_orders");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_460);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_458 != local_448) {
      _free(local_458);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    FUN_1009850c0(&DAT_1018453ac,0x19,local_d0,&local_1de9);
    plVar1 = *(long **)(param_1 + 0x2b8);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_298," - ");
    local_4f0 = local_4e0;
    local_4e8 = 0x80;
    local_4e0[0] = 0;
    local_4f8[0] = 0;
    FUN_100ab1816(local_4f8,local_d0);
    FUN_100ab192e(local_4f8,local_298);
    FUN_100ab16ee(local_3c8,"ui_order_button_fire_orders");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
    lVar8 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar8 = *(long *)(lVar6 + 8);
    }
    FUN_100ab16ee(local_330,lVar8);
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    local_160 = local_150;
    FUN_100ab1816(local_168,local_4f8);
    FUN_100ab192e(local_168,local_330);
    (*pcVar2)(plVar1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    if (local_4f0 != local_4e0) {
      _free(local_4f0);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    if (DAT_1014b36dc == 0) {
      uVar4 = 3;
    }
    else {
      FUN_1009850c0(&DAT_1018453ac,0x1a,local_d0,&local_1de9);
      plVar1 = *(long **)(param_1 + 0x2c0);
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_298," - ");
      local_588 = local_578;
      local_580 = 0x80;
      local_578[0] = 0;
      local_590[0] = 0;
      FUN_100ab1816(local_590,local_d0);
      FUN_100ab192e(local_590,local_298);
      FUN_100ab16ee(local_3c8,"ui_order_button_weapon_usage_orders");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
      lVar8 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar8 = *(long *)(lVar6 + 8);
      }
      FUN_100ab16ee(local_330,lVar8);
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_160 = local_150;
      FUN_100ab1816(local_168,local_590);
      FUN_100ab192e(local_168,local_330);
      (*pcVar2)(plVar1,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      puVar5 = local_578;
      puVar9 = local_588;
LAB_1009b190f:
      if (puVar9 != puVar5) {
        _free(puVar9);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      uVar4 = 4;
    }
    break;
  default:
    goto switchD_1009ada27_default;
  }
  *(undefined4 *)(param_1 + 0x61c) = uVar4;
  lVar8 = 0;
  do {
    (**(code **)(**(long **)(param_1 + 0x2a8 + lVar8 * 8) + 0x1c0))();
    lVar8 = lVar8 + 1;
    iVar7 = *(int *)(param_1 + 0x61c);
  } while (lVar8 < iVar7);
  if (iVar7 < 8) {
switchD_1009ada27_default:
    lVar8 = (long)iVar7 + -1;
    do {
      (**(code **)(**(long **)(param_1 + 0x2b0 + lVar8 * 8) + 0x1b8))();
      lVar8 = lVar8 + 1;
    } while (lVar8 < 7);
  }
  if (-1 < (long)*(int *)(param_1 + 0x618)) {
    local_168[0] = 0xffff0000;
    (**(code **)(**(long **)(param_1 + 0x2a8 + (long)*(int *)(param_1 + 0x618) * 8) + 0x180))();
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

