// Party_window::activate()  macOS 0x1009bc404

void FUN_1009bc404(long param_1)

{
  float *pfVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined4 *puVar12;
  long *plVar13;
  long lVar14;
  int iVar15;
  uint *puVar16;
  float *pfVar17;
  char ****ppppcVar18;
  undefined4 *puVar19;
  undefined8 extraout_RDX;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  undefined8 in_R8;
  undefined8 in_R9;
  ulong uVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  long lVar27;
  undefined4 uVar28;
  float fVar29;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined8 in_XMM5_Qa;
  undefined8 in_XMM6_Qa;
  undefined8 in_XMM7_Qa;
  undefined1 in_stack_fffffffffffff238;
  undefined4 local_db0;
  float local_dac;
  float local_da4;
  long local_da0;
  int local_d98;
  float local_d94;
  ulong local_d90;
  long local_d88;
  undefined1 local_d80 [8];
  undefined1 *local_d78;
  undefined1 local_d68 [128];
  undefined1 local_ce8 [8];
  undefined1 *local_ce0;
  undefined1 local_cd0 [128];
  undefined1 local_c50 [8];
  undefined1 *local_c48;
  undefined1 local_c38 [128];
  undefined1 local_bb8 [8];
  undefined1 *local_bb0;
  undefined1 local_ba0 [128];
  undefined1 local_b20 [8];
  undefined1 *local_b18;
  undefined1 local_b08 [128];
  undefined1 local_a88 [8];
  undefined1 *local_a80;
  undefined1 local_a70 [128];
  undefined1 local_9f0 [8];
  undefined1 *local_9e8;
  undefined1 local_9d8 [128];
  undefined1 local_958 [8];
  undefined1 *local_950;
  undefined1 local_940 [128];
  undefined1 local_8c0 [8];
  undefined1 *local_8b8;
  undefined1 local_8a8 [128];
  undefined1 local_828 [8];
  undefined1 *local_820;
  undefined1 local_810 [128];
  undefined1 local_790 [8];
  undefined1 *local_788;
  undefined1 local_778 [128];
  undefined1 local_6f8 [8];
  undefined1 *local_6f0;
  undefined1 local_6e0 [128];
  undefined1 local_660 [8];
  undefined1 *local_658;
  undefined1 local_648 [128];
  undefined1 local_5c8 [8];
  undefined1 *local_5c0;
  undefined1 local_5b0 [128];
  undefined1 local_530 [8];
  undefined1 *local_528;
  undefined1 local_518 [128];
  undefined1 local_498 [8];
  undefined1 *local_490;
  undefined1 local_480 [128];
  undefined1 local_400 [8];
  undefined1 *local_3f8;
  undefined1 local_3e8 [128];
  int local_368;
  float local_364;
  char ****local_360;
  int local_354;
  char ***local_350 [16];
  ulong local_2d0;
  undefined1 *local_2c8;
  undefined8 local_2c0;
  undefined1 local_2b8 [128];
  undefined8 local_238;
  undefined1 *local_230;
  undefined8 local_228;
  undefined1 local_220 [488];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a20e36(&DAT_10383a160);
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0xf2f8) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  FUN_100ab16ee(&local_238,"party_bo_member1_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_238);
  *(undefined4 *)(param_1 + 0x42a0) = uVar28;
  if (local_230 != local_220) {
    _free(local_230);
  }
  FUN_100ab16ee(&local_238,"party_bo_member2_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_238);
  *(undefined4 *)(param_1 + 0x42a4) = uVar28;
  if (local_230 != local_220) {
    _free(local_230);
  }
  FUN_100ab16ee(&local_238,"party_bo_member1_y");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_238);
  *(undefined4 *)(param_1 + 0x42a8) = uVar28;
  if (local_230 != local_220) {
    _free(local_230);
  }
  FUN_100ab16ee(&local_238,"party_bo_member2_y");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_238);
  *(undefined4 *)(param_1 + 0x42ac) = uVar28;
  if (local_230 != local_220) {
    _free(local_230);
  }
  FUN_100ab16ee(&local_238,"party");
  plVar5 = operator_new(0x3d0);
  FUN_100929938(plVar5,&local_238);
  ppuVar6 = &PTR_FUN_100dd2d88;
  *plVar5 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar5 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar5 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar13 = (long *)plVar5[0x5d];
  if (plVar13 == (long *)0x0) {
    *(undefined8 *)((long)plVar5 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar13 + 0xe0))(plVar13,plVar5);
    ppuVar6 = (undefined **)*plVar5;
  }
  (*(code *)ppuVar6[0x1d])(plVar5);
  local_2d0 = 0x3f4001503f8000a8;
  (**(code **)(*plVar5 + 0xf0))(plVar5);
  FUN_100929ec4(&DAT_10383a160,plVar5);
  *(long **)(param_1 + 0x150) = plVar5;
  if (local_230 != local_220) {
    _free(local_230);
  }
  FUN_100ab16ee(&local_238,"party_window_b");
  uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_238);
  uVar7 = FUN_1008d7db0(uVar7);
  if (local_230 != local_220) {
    _free(local_230);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x120))(*(long **)(param_1 + 0x150),0,uVar7);
  pvVar8 = operator_new(0x318);
  FUN_1009299b8(pvVar8);
  *(void **)(param_1 + 0x218) = pvVar8;
  local_d88 = param_1;
  FUN_100ab16ee(local_498,"party_b_group_header");
  FUN_100933e0a(pvVar8,local_498);
  if (local_490 != local_480) {
    _free(local_490);
  }
  plVar13 = *(long **)(local_d88 + 0x218);
  pcVar2 = *(code **)(*plVar13 + 0x198);
  FUN_100ab16ee(&local_238,"ui_group_header");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_238);
  (*pcVar2)(plVar13,uVar7);
  if (local_230 != local_220) {
    _free(local_230);
  }
  lVar11 = local_d88;
  (**(code **)(**(long **)(local_d88 + 0x150) + 0x1e8))
            (*(long **)(local_d88 + 0x150),*(undefined8 *)(local_d88 + 0x218));
  pvVar8 = operator_new(0x318);
  FUN_1009299b8(pvVar8);
  *(void **)(lVar11 + 0x220) = pvVar8;
  FUN_100ab16ee(local_530,"party_b_morale_text");
  FUN_100933e0a(pvVar8,local_530);
  if (local_528 != local_518) {
    _free(local_528);
  }
  plVar13 = *(long **)(local_d88 + 0x220);
  pcVar2 = *(code **)(*plVar13 + 0x198);
  FUN_100ab16ee(&local_238,"ui_group_header");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_238);
  (*pcVar2)(plVar13,uVar7);
  if (local_230 != local_220) {
    _free(local_230);
  }
  lVar11 = local_d88;
  (**(code **)(**(long **)(local_d88 + 0x150) + 0x1e8))
            (*(long **)(local_d88 + 0x150),*(undefined8 *)(local_d88 + 0x220));
  uVar7 = *(undefined8 *)(lVar11 + 0x150);
  FUN_100ab16ee(&local_368,"");
  FUN_100ab16ee(local_400,"party_b_group_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,local_400);
  local_d90 = CONCAT44(local_d90._4_4_,uVar28);
  FUN_100ab16ee(&local_238,"medium_button");
  FUN_100ab16ee(&local_2d0,"medium_button_down");
  uVar7 = FUN_100929b78(0,0,(float)local_d90,0x406ccccd,0x3d9374bc,uVar7,&local_368,&local_238,
                        &local_2d0);
  lVar11 = local_d88;
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  *(undefined8 *)(lVar11 + 0x228) = uVar7;
  if (local_3f8 != local_3e8) {
    _free(local_3f8);
  }
  if (local_360 != local_350) {
    _free(local_360);
  }
  uVar7 = *(undefined8 *)(lVar11 + 0x228);
  FUN_100ab16ee(local_5c8,"party_b_group");
  FUN_100933e0a(uVar7,local_5c8);
  if (local_5c0 != local_5b0) {
    _free(local_5c0);
  }
  uVar7 = *(undefined8 *)(local_d88 + 0x150);
  FUN_100ab16ee(&local_368,"ui_done");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_368);
  FUN_100ab16ee(local_400,"party_b_done_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,local_400);
  local_d90 = CONCAT44(local_d90._4_4_,uVar28);
  FUN_100ab16ee(&local_238,"short_button");
  FUN_100ab16ee(&local_2d0,"short_button_down");
  uVar7 = FUN_100929b78(0,0,(float)local_d90,0x40400000,0x3d9374bc,uVar7,uVar9,&local_238,&local_2d0
                       );
  lVar11 = local_d88;
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  *(undefined8 *)(lVar11 + 0x170) = uVar7;
  if (local_3f8 != local_3e8) {
    _free(local_3f8);
  }
  if (local_360 != local_350) {
    _free(local_360);
  }
  uVar7 = *(undefined8 *)(lVar11 + 0x170);
  FUN_100ab16ee(local_660,"party_b_done");
  FUN_100933e0a(uVar7,local_660);
  if (local_658 != local_648) {
    _free(local_658);
  }
  uVar7 = *(undefined8 *)(local_d88 + 0x150);
  FUN_100ab16ee(&local_368,"ui_reset");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_368);
  FUN_100ab16ee(local_400,"party_b_reset_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,local_400);
  local_d90 = CONCAT44(local_d90._4_4_,uVar28);
  FUN_100ab16ee(&local_238,"short_button");
  FUN_100ab16ee(&local_2d0,"short_button_down");
  uVar7 = FUN_100929b78(0,0,(float)local_d90,0x40400000,0x3d9374bc,uVar7,uVar9,&local_238,&local_2d0
                       );
  lVar11 = local_d88;
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  *(undefined8 *)(lVar11 + 0x178) = uVar7;
  if (local_3f8 != local_3e8) {
    _free(local_3f8);
  }
  if (local_360 != local_350) {
    _free(local_360);
  }
  uVar7 = *(undefined8 *)(lVar11 + 0x178);
  FUN_100ab16ee(local_6f8,"party_b_reset");
  FUN_100933e0a(uVar7,local_6f8);
  if (local_6f0 != local_6e0) {
    _free(local_6f0);
  }
  puVar10 = operator_new(0x3d0);
  lVar14 = local_d88;
  lVar11 = *(long *)(local_d88 + 0x150);
  FUN_100ab16ee(&local_2d0,"_info");
  local_230 = local_220;
  local_228 = 0x80;
  local_220[0] = 0;
  local_238 = (ulong)local_238._4_4_ << 0x20;
  FUN_100ab1816(&local_238,lVar11 + 0x318);
  FUN_100ab192e(&local_238,&local_2d0);
  FUN_100929938(puVar10,&local_238);
  *puVar10 = &PTR_FUN_100dd0680;
  *(undefined8 **)(lVar14 + 0x238) = puVar10;
  if (local_230 != local_220) {
    _free(local_230);
  }
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  uVar7 = *(undefined8 *)(lVar14 + 0x238);
  FUN_100ab16ee(local_790,"party_bo_info");
  FUN_100933e0a(uVar7,local_790);
  if (local_788 != local_778) {
    _free(local_788);
  }
  lVar14 = local_d88;
  lVar11 = *(long *)(local_d88 + 0x150);
  local_238 = *(undefined8 *)(local_d88 + 0x238);
  if (*(undefined8 **)(lVar11 + 0x3b8) < *(undefined8 **)(lVar11 + 0x3c0)) {
    **(undefined8 **)(lVar11 + 0x3b8) = local_238;
    *(long *)(lVar11 + 0x3b8) = *(long *)(lVar11 + 0x3b8) + 8;
  }
  else {
    FUN_100934e50(lVar11 + 0x3b0,&local_238);
  }
  pvVar8 = operator_new(0x318);
  FUN_1009299b8(pvVar8);
  *(void **)(lVar14 + 0x210) = pvVar8;
  FUN_100ab16ee(local_828,"party_t_selected_troop_name");
  FUN_100933e0a(pvVar8,local_828);
  if (local_820 != local_810) {
    _free(local_820);
  }
  lVar11 = local_d88;
  (**(code **)(**(long **)(local_d88 + 0x238) + 0x1e8))
            (*(long **)(local_d88 + 0x238),*(undefined8 *)(local_d88 + 0x210));
  pvVar8 = operator_new(0x318);
  FUN_1009299b8(pvVar8);
  *(void **)(lVar11 + 0x188) = pvVar8;
  FUN_100ab16ee(local_8c0,"party_t_troop_cost");
  FUN_100933e0a(pvVar8,local_8c0);
  if (local_8b8 != local_8a8) {
    _free(local_8b8);
  }
  lVar11 = local_d88;
  (**(code **)(**(long **)(local_d88 + 0x238) + 0x1e8))
            (*(long **)(local_d88 + 0x238),*(undefined8 *)(local_d88 + 0x188));
  uVar7 = *(undefined8 *)(lVar11 + 0x238);
  FUN_100ab16ee(&local_368,"ui_talk");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_368);
  FUN_100ab16ee(local_400,"party_b_talk_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,local_400);
  local_d90 = CONCAT44(local_d90._4_4_,uVar28);
  FUN_100ab16ee(&local_238,"short_button");
  FUN_100ab16ee(&local_2d0,"short_button_down");
  uVar7 = FUN_100929b78(0,0,(float)local_d90,0x40400000,0x3d9374bc,uVar7,uVar9,&local_238,&local_2d0
                       );
  lVar11 = local_d88;
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  *(undefined8 *)(lVar11 + 0x198) = uVar7;
  if (local_3f8 != local_3e8) {
    _free(local_3f8);
  }
  if (local_360 != local_350) {
    _free(local_360);
  }
  uVar7 = *(undefined8 *)(lVar11 + 0x198);
  FUN_100ab16ee(local_958,"party_b_talk");
  FUN_100933e0a(uVar7,local_958);
  if (local_950 != local_940) {
    _free(local_950);
  }
  uVar7 = *(undefined8 *)(local_d88 + 0x238);
  FUN_100ab16ee(&local_368,"ui_release_one");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_368);
  FUN_100ab16ee(local_400,"party_b_release_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,local_400);
  local_d90 = CONCAT44(local_d90._4_4_,uVar28);
  FUN_100ab16ee(&local_238,"medium_button");
  FUN_100ab16ee(&local_2d0,"medium_button_down");
  uVar7 = FUN_100929b78(0,0,(float)local_d90,0x406ccccd,0x3d9374bc,uVar7,uVar9,&local_238,&local_2d0
                       );
  lVar11 = local_d88;
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  *(undefined8 *)(lVar11 + 0x1b8) = uVar7;
  if (local_3f8 != local_3e8) {
    _free(local_3f8);
  }
  if (local_360 != local_350) {
    _free(local_360);
  }
  uVar7 = *(undefined8 *)(lVar11 + 0x1b8);
  FUN_100ab16ee(local_9f0,"party_b_release");
  FUN_100933e0a(uVar7,local_9f0);
  if (local_9e8 != local_9d8) {
    _free(local_9e8);
  }
  uVar7 = *(undefined8 *)(local_d88 + 0x238);
  FUN_100ab16ee(&local_368,"ui_move_up");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_368);
  FUN_100ab16ee(local_400,"party_b_move_up_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,local_400);
  local_d90 = CONCAT44(local_d90._4_4_,uVar28);
  FUN_100ab16ee(&local_238,"short_button");
  FUN_100ab16ee(&local_2d0,"short_button_down");
  uVar7 = FUN_100929b78(0,0,(float)local_d90,0x40400000,0x3d9374bc,uVar7,uVar9,&local_238,&local_2d0
                       );
  lVar11 = local_d88;
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  *(undefined8 *)(lVar11 + 0x1c0) = uVar7;
  if (local_3f8 != local_3e8) {
    _free(local_3f8);
  }
  if (local_360 != local_350) {
    _free(local_360);
  }
  uVar7 = *(undefined8 *)(lVar11 + 0x1c0);
  FUN_100ab16ee(local_a88,"party_b_move_up");
  FUN_100933e0a(uVar7,local_a88);
  if (local_a80 != local_a70) {
    _free(local_a80);
  }
  uVar7 = *(undefined8 *)(local_d88 + 0x238);
  FUN_100ab16ee(&local_368,"ui_move_down");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_368);
  FUN_100ab16ee(local_400,"party_b_move_down_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,local_400);
  local_d90 = CONCAT44(local_d90._4_4_,uVar28);
  FUN_100ab16ee(&local_238,"short_button");
  FUN_100ab16ee(&local_2d0,"short_button_down");
  uVar7 = FUN_100929b78(0,0,(float)local_d90,0x40400000,0x3d9374bc,uVar7,uVar9,&local_238,&local_2d0
                       );
  lVar11 = local_d88;
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  *(undefined8 *)(lVar11 + 0x1c8) = uVar7;
  if (local_3f8 != local_3e8) {
    _free(local_3f8);
  }
  if (local_360 != local_350) {
    _free(local_360);
  }
  uVar7 = *(undefined8 *)(lVar11 + 0x1c8);
  FUN_100ab16ee(local_b20,"party_b_move_down");
  FUN_100933e0a(uVar7,local_b20);
  if (local_b18 != local_b08) {
    _free(local_b18);
  }
  lVar11 = local_d88;
  *(undefined8 *)(local_d88 + 0x62b8) = 0;
  pvVar8 = operator_new(0x318);
  FUN_1009299b8(pvVar8);
  *(void **)(lVar11 + 0x180) = pvVar8;
  FUN_100ab16ee(local_bb8,"party_t_upgrade");
  FUN_100933e0a(pvVar8,local_bb8);
  if (local_bb0 != local_ba0) {
    _free(local_bb0);
  }
  lVar11 = local_d88;
  (**(code **)(**(long **)(local_d88 + 0x238) + 0x1e8))
            (*(long **)(local_d88 + 0x238),*(undefined8 *)(local_d88 + 0x180));
  uVar7 = *(undefined8 *)(lVar11 + 0x238);
  FUN_100ab16ee(&local_368,"ui_upgrade_one");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_368);
  FUN_100ab16ee(local_400,"party_b_upgrade1_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,local_400);
  local_d90 = CONCAT44(local_d90._4_4_,uVar28);
  FUN_100ab16ee(&local_238,"longer_button");
  FUN_100ab16ee(&local_2d0,"longer_button_down");
  uVar7 = FUN_100929b78(0,0,(float)local_d90,0x411b3333,0x3d9374bc,uVar7,uVar9,&local_238,&local_2d0
                       );
  lVar11 = local_d88;
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  *(undefined8 *)(lVar11 + 0x1a0) = uVar7;
  if (local_3f8 != local_3e8) {
    _free(local_3f8);
  }
  if (local_360 != local_350) {
    _free(local_360);
  }
  uVar7 = *(undefined8 *)(lVar11 + 0x1a0);
  FUN_100ab16ee(local_c50,"party_b_upgrade1");
  FUN_100933e0a(uVar7,local_c50);
  if (local_c48 != local_c38) {
    _free(local_c48);
  }
  uVar7 = *(undefined8 *)(local_d88 + 0x238);
  FUN_100ab16ee(&local_368,"ui_upgrade_one");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_368);
  FUN_100ab16ee(local_400,"party_b_upgrade2_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,local_400);
  local_d90 = CONCAT44(local_d90._4_4_,uVar28);
  FUN_100ab16ee(&local_238,"longer_button");
  FUN_100ab16ee(&local_2d0,"longer_button_down");
  uVar32 = 0x411b3333;
  uVar33 = 0;
  uVar34 = 0x3d9374bc;
  uVar35 = 0;
  uVar30 = 0;
  uVar31 = 0;
  uVar28 = (float)local_d90;
  uVar7 = FUN_100929b78(0,uVar7,uVar9,&local_238,&local_2d0);
  lVar11 = local_d88;
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  *(undefined8 *)(lVar11 + 0x1a8) = uVar7;
  if (local_3f8 != local_3e8) {
    _free(local_3f8);
  }
  if (local_360 != local_350) {
    _free(local_360);
  }
  uVar7 = *(undefined8 *)(lVar11 + 0x1a8);
  FUN_100ab16ee(local_ce8,"party_b_upgrade2");
  FUN_100933e0a(uVar7,local_ce8);
  if (local_ce0 != local_cd0) {
    _free(local_ce0);
  }
  if (DAT_1014b37ac == 0) {
    *(undefined8 *)(local_d88 + 0x1b0) = 0;
    lVar11 = local_d88;
  }
  else {
    uVar7 = *(undefined8 *)(local_d88 + 0x238);
    FUN_100ab16ee(&local_368,"ui_troop_upgrades");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_368);
    FUN_100ab16ee(local_400,"party_b_troop_upgrades_h");
    uVar28 = FUN_100933d9a(&DAT_1017138e0,local_400);
    local_d90 = CONCAT44(local_d90._4_4_,uVar28);
    FUN_100ab16ee(&local_238,"medium_button");
    FUN_100ab16ee(&local_2d0,"medium_button_down");
    uVar32 = 0x406ccccd;
    uVar33 = 0;
    uVar34 = 0x3d9374bc;
    uVar35 = 0;
    uVar30 = 0;
    uVar31 = 0;
    uVar28 = (float)local_d90;
    uVar7 = FUN_100929b78(0,uVar7,uVar9,&local_238,&local_2d0);
    lVar11 = local_d88;
    if (local_2c8 != local_2b8) {
      _free(local_2c8);
    }
    if (local_230 != local_220) {
      _free(local_230);
    }
    *(undefined8 *)(lVar11 + 0x1b0) = uVar7;
    if (local_3f8 != local_3e8) {
      _free(local_3f8);
    }
    if (local_360 != local_350) {
      _free(local_360);
    }
    uVar7 = *(undefined8 *)(lVar11 + 0x1b0);
    FUN_100ab16ee(local_d80,"party_b_troop_upgrades");
    FUN_100933e0a(uVar7,local_d80);
    lVar11 = local_d88;
    if (local_d78 != local_d68) {
      _free(local_d78);
    }
  }
  *(undefined4 *)(lVar11 + 0x62b4) = 0;
  *(undefined4 *)(lVar11 + 0x62cc) = 0xffffffff;
  *(undefined8 *)(lVar11 + 0x62c4) = 0xffffffffffffffff;
  puVar16 = &switchD_1009bd902::switchdataD_1009bea6c;
  switch(*(undefined4 *)(lVar11 + 8)) {
  case 0:
  case 5:
    *(undefined4 *)(lVar11 + 0x62c0) = 0x10001;
    iVar4 = *(int *)(DAT_1018450c0 + 0x73c);
    goto LAB_1009bd93e;
  case 1:
  case 4:
  case 6:
  case 7:
    *(undefined4 *)(lVar11 + 0x62c0) = 0x1010101;
    iVar4 = *(int *)(DAT_1018450c0 + 0x14478);
    if (iVar4 < 1) {
      iVar4 = *(int *)(DAT_1018450c0 + 0x73c);
    }
LAB_1009bd93e:
    *(int *)(lVar11 + 0x14) = iVar4;
    break;
  case 2:
    *(undefined4 *)(lVar11 + 0x62c0) = 0x10001;
    lVar14 = DAT_1018450c0;
    *(undefined4 *)(lVar11 + 0x14) = *(undefined4 *)(DAT_1018450c0 + 0x73c);
    lVar14 = FUN_100909698(lVar14 + 0x870);
    FUN_10090f7e0(lVar14 + 0x260,0x20);
    *(undefined4 *)(lVar14 + 0x278) = 0;
    break;
  case 3:
    *(undefined4 *)(lVar11 + 0x62c0) = 0x10101;
    lVar14 = DAT_1018450c0;
    uVar21 = (ulong)*(uint *)(DAT_1018450c0 + 0x141dc);
    *(uint *)(lVar11 + 0x14) = *(uint *)(DAT_1018450c0 + 0x141dc);
    iVar4 = FUN_10090e124(lVar14 + 0x870);
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3(extraout_XMM0_Qa,uVar30,CONCAT44(uVar31,uVar28),CONCAT44(uVar33,uVar32),
                    CONCAT44(uVar35,uVar34),in_XMM5_Qa,in_XMM6_Qa,in_XMM7_Qa,
                    "mercenary_source_party not set",uVar21,extraout_RDX,puVar16,in_R8,in_R9,
                    in_stack_fffffffffffff238);
    }
  }
  FUN_1009c74b0(lVar11,0);
  if ((*(int *)(lVar11 + 8) == 5) || (*(int *)(lVar11 + 8) == 0)) {
    *(undefined4 *)(lVar11 + 0x62b0) = 1;
    puVar10 = operator_new(0x3d0);
    lVar14 = *(long *)(lVar11 + 0x150);
    FUN_100ab16ee(&local_368,"_skills");
    local_2c0 = 0x80;
    local_2b8[0] = 0;
    local_2d0 = local_2d0 & 0xffffffff00000000;
    local_2c8 = local_2b8;
    FUN_100ab1816(&local_2d0,lVar14 + 0x318);
    FUN_100ab192e(&local_2d0,&local_368);
    FUN_100929938(puVar10,&local_2d0);
    *puVar10 = &PTR_FUN_100dd0680;
    *(undefined8 **)(lVar11 + 0x250) = puVar10;
    if (local_2c8 != local_2b8) {
      _free(local_2c8);
    }
    if (local_360 != local_350) {
      _free(local_360);
    }
    uVar7 = *(undefined8 *)(lVar11 + 0x250);
    FUN_100ab16ee(&local_2d0,"party_bo_skills");
    FUN_100933e0a(uVar7,&local_2d0);
    if (local_2c8 != local_2b8) {
      _free(local_2c8);
    }
    plVar13 = *(long **)(local_d88 + 0x250);
    pcVar2 = *(code **)(*plVar13 + 0x198);
    FUN_100ab16ee(&local_368,"");
    (*pcVar2)(plVar13,&local_368);
    if (local_360 != local_350) {
      _free(local_360);
    }
    plVar5 = operator_new(0x318);
    FUN_1009299b8(plVar5);
    uVar7 = *(undefined8 *)(*(long *)(local_d88 + 0x250) + 0x1a4);
    uVar7 = CONCAT44((float)((ulong)*(undefined8 *)((long)plVar5 + 0x1a4) >> 0x20) -
                     (float)((ulong)uVar7 >> 0x20),
                     (float)*(undefined8 *)((long)plVar5 + 0x1a4) - (float)uVar7);
    *(undefined8 *)((long)plVar5 + 0x1ac) = uVar7;
    plVar13 = (long *)plVar5[0x5d];
    if (plVar13 == (long *)0x0) {
      *(undefined8 *)((long)plVar5 + 0x1a4) = uVar7;
    }
    else {
      (**(code **)(*plVar13 + 0xe0))(plVar13,plVar5);
    }
    (**(code **)(*plVar5 + 0xe8))(plVar5);
    pcVar2 = *(code **)(*plVar5 + 0x198);
    FUN_100ab16ee(&local_368,"ui_party_skills");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_368);
    (*pcVar2)(plVar5,uVar7);
    lVar11 = local_d88;
    if (local_360 != local_350) {
      _free(local_360);
    }
    (**(code **)(**(long **)(lVar11 + 0x250) + 0x1e8))(*(long **)(lVar11 + 0x250),plVar5);
    local_da0 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
    FUN_100ab16ee(&local_368,"party_bo_skills_t_y");
    local_d94 = (float)FUN_100933d9a(&DAT_1017138e0,&local_368);
    if (local_360 != local_350) {
      _free(local_360);
    }
    FUN_100ab16ee(&local_368,"party_bo_skills_t_y_a");
    local_da4 = (float)FUN_100933d9a(&DAT_1017138e0,&local_368);
    if (local_360 != local_350) {
      _free(local_360);
    }
    FUN_100ab16ee(&local_368,"party_bo_skills_t_y_a_short");
    fVar29 = (float)FUN_100933d9a(&DAT_1017138e0,&local_368);
    if (local_360 != local_350) {
      _free(local_360);
    }
    FUN_100ab16ee(&local_368,"party_bo_skills_t_x");
    uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_368);
    if (local_360 != local_350) {
      _free(local_360);
    }
    FUN_100ab16ee(&local_368,"party_bo_skills_t_x_deep");
    uVar31 = FUN_100933d9a(&DAT_1017138e0,&local_368);
    if (local_360 != local_350) {
      _free(local_360);
    }
    iVar4 = *(int *)(local_da0 + 0x278);
    if (iVar4 < 1) {
      local_364 = 0.0;
    }
    else {
      lVar11 = *(long *)(local_da0 + 0x260);
      local_364 = 0.0;
      uVar21 = 0;
      do {
        if (((*(byte *)(lVar11 + 8 + uVar21 * 0x20) & 1) == 0) &&
           ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                      (long)*(int *)(lVar11 + 4 + uVar21 * 0x20) * 0x1070) & 0x10) != 0)) {
          local_364 = local_364 + local_da4;
          local_368 = 0;
          lVar14 = DAT_1018450c0;
          uVar23 = uVar21;
          do {
            if (((&DAT_103834778)[(long)local_368 * 0x1e0] & 0x10) != 0) {
              if (iVar4 < 1) {
                uVar26 = 0xffffffff;
              }
              else {
                uVar20 = 0;
                uVar26 = 0xffffffff;
                lVar27 = 4;
                iVar24 = 0;
                local_d90 = CONCAT44(local_d90._4_4_,local_364);
                uVar21 = uVar23;
                do {
                  if (((*(byte *)(lVar11 + 4 + lVar27) & 1) == 0) &&
                     ((*(byte *)(*(long *)(lVar14 + 0x141a8) + 0x268 +
                                (long)*(int *)(lVar11 + lVar27) * 0x1070) & 0x10) != 0)) {
                    iVar4 = FUN_1009098b0(lVar14,lVar11 + lVar27,&local_368,1);
                    lVar11 = *(long *)(local_da0 + 0x260);
                    pfVar17 = (float *)&DAT_1014b3628;
                    if (*(int *)(DAT_1018450c0 + 0x74c) != *(int *)(lVar11 + lVar27)) {
                      pfVar17 = (float *)&DAT_1014b3624;
                    }
                    pfVar1 = (float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d8 +
                                      (long)*(int *)(lVar11 + lVar27) * 0x1070);
                    iVar15 = 0;
                    if (*pfVar17 < *pfVar1 || *pfVar17 == *pfVar1) {
                      iVar15 = iVar4;
                    }
                    iVar25 = iVar24;
                    if (iVar24 <= iVar15) {
                      iVar25 = iVar15;
                    }
                    if (iVar24 < iVar15) {
                      uVar26 = uVar20 & 0xffffffff;
                    }
                    iVar4 = *(int *)(local_da0 + 0x278);
                    lVar14 = DAT_1018450c0;
                    local_364 = (float)local_d90;
                    iVar24 = iVar25;
                  }
                  uVar20 = uVar20 + 1;
                  lVar27 = lVar27 + 0x20;
                } while ((long)uVar20 < (long)iVar4);
                uVar23 = uVar21;
              }
              if (uVar21 == uVar26) {
                local_364 = local_364 + fVar29;
              }
            }
            bVar3 = local_368 < 0x29;
            local_368 = local_368 + 1;
          } while (bVar3);
        }
        uVar21 = uVar21 + 1;
      } while ((long)uVar21 < (long)iVar4);
    }
    local_364 = local_364 + local_da4;
    local_d90 = CONCAT44(local_d90._4_4_,local_364);
    local_368 = *(int *)((long)*(long **)(local_d88 + 0x250) + 0x1b4);
    (**(code **)(**(long **)(local_d88 + 0x250) + 0xf0))();
    iVar4 = *(int *)(local_da0 + 0x278);
    if (0 < iVar4) {
      local_d94 = local_d94 + (float)local_d90;
      uVar21 = 0;
      lVar11 = local_da0;
      do {
        if ((*(byte *)(*(long *)(lVar11 + 0x260) + 8 + uVar21 * 0x20) & 1) == 0) {
          lVar14 = *(long *)(DAT_1018450c0 + 0x141a8);
          lVar27 = (long)*(int *)(*(long *)(lVar11 + 0x260) + 4 + uVar21 * 0x20) * 0x1070;
          if ((*(byte *)(lVar14 + 0x268 + lVar27) & 0x10) != 0) {
            if (*(char *)(lVar14 + lVar27) == '\0') {
              lVar22 = FUN_1009094bc(&DAT_1014652a0,lVar14 + 0x1d0 + lVar27);
              lVar11 = lVar14 + 8 + lVar27;
              if (lVar22 != 0) {
                lVar11 = lVar22;
              }
            }
            else {
              lVar11 = lVar14 + 8 + lVar27;
            }
            FUN_100ab1754(&local_368,lVar11);
            if ((0 < local_354) && ((byte)(*(char *)local_360 + 0x9fU) < 0x1a)) {
              *(char *)local_360 = *(char *)local_360 + -0x20;
            }
            ppppcVar18 = local_360;
            if (local_360 == (char ****)0x0) {
              ppppcVar18 = (char ****)&local_360;
            }
            FUN_1008ee48e(&local_238,0x200,"%s:",ppppcVar18);
            plVar13 = *(long **)(local_d88 + 0x250);
            pcVar2 = *(code **)(*plVar13 + 0x1b0);
            local_d90 = uVar21;
            FUN_100ab16ee(local_400,&local_238);
            local_dac = local_d94;
            local_db0 = uVar28;
            (*pcVar2)(plVar13,local_400,&local_db0);
            if (local_3f8 != local_3e8) {
              _free(local_3f8);
            }
            local_d94 = local_d94 - local_da4;
            local_d98 = 0;
            uVar21 = local_d90;
            lVar11 = local_da0;
            do {
              if (((&DAT_103834778)[(long)local_d98 * 0x1e0] & 0x10) != 0) {
                iVar4 = *(int *)(lVar11 + 0x278);
                if (iVar4 < 1) {
                  uVar21 = 0xffffffff;
                  iVar24 = 0;
                }
                else {
                  lVar14 = *(long *)(lVar11 + 0x260);
                  uVar23 = 0;
                  uVar21 = 0xffffffff;
                  lVar22 = 4;
                  iVar24 = 0;
                  lVar27 = DAT_1018450c0;
                  do {
                    if (((*(byte *)(lVar14 + 4 + lVar22) & 1) == 0) &&
                       ((*(byte *)(*(long *)(lVar27 + 0x141a8) + 0x268 +
                                  (long)*(int *)(lVar14 + lVar22) * 0x1070) & 0x10) != 0)) {
                      iVar4 = FUN_1009098b0(lVar27,lVar14 + lVar22,&local_d98,
                                            *(int *)(lVar14 + lVar22) == *(int *)(lVar27 + 0x74c));
                      lVar14 = *(long *)(local_da0 + 0x260);
                      pfVar17 = (float *)&DAT_1014b3628;
                      if (*(int *)(DAT_1018450c0 + 0x74c) != *(int *)(lVar14 + lVar22)) {
                        pfVar17 = (float *)&DAT_1014b3624;
                      }
                      pfVar1 = (float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d8 +
                                        (long)*(int *)(lVar14 + lVar22) * 0x1070);
                      iVar15 = 0;
                      if (*pfVar17 < *pfVar1 || *pfVar17 == *pfVar1) {
                        iVar15 = iVar4;
                      }
                      iVar25 = iVar24;
                      if (iVar24 <= iVar15) {
                        iVar25 = iVar15;
                      }
                      if (iVar24 < iVar15) {
                        uVar21 = uVar23 & 0xffffffff;
                      }
                      iVar4 = *(int *)(local_da0 + 0x278);
                      lVar27 = DAT_1018450c0;
                      lVar11 = local_da0;
                      iVar24 = iVar25;
                    }
                    uVar23 = uVar23 + 1;
                    lVar22 = lVar22 + 0x20;
                  } while ((long)uVar23 < (long)iVar4);
                }
                if (local_d90 == uVar21) {
                  iVar4 = FUN_10090fe2c(lVar11,local_d98);
                  lVar11 = (long)local_d98;
                  if (iVar4 - iVar24 == 0) {
                    puVar12 = (undefined4 *)
                              FUN_1009094bc(&DAT_1014652a0,&DAT_1038346d0 + lVar11 * 0x78);
                    puVar19 = &DAT_103834638 + lVar11 * 0x78;
                    if (puVar12 != (undefined4 *)0x0) {
                      puVar19 = puVar12;
                    }
                    puVar12 = puVar19 + 2;
                    if (*(undefined4 **)(puVar19 + 2) != (undefined4 *)0x0) {
                      puVar12 = *(undefined4 **)(puVar19 + 2);
                    }
                    FUN_1008ee48e(&local_238,0x200,"%s (%d)",puVar12,iVar24);
                  }
                  else {
                    puVar12 = (undefined4 *)
                              FUN_1009094bc(&DAT_1014652a0,&DAT_1038346d0 + lVar11 * 0x78);
                    puVar19 = &DAT_103834638 + lVar11 * 0x78;
                    if (puVar12 != (undefined4 *)0x0) {
                      puVar19 = puVar12;
                    }
                    puVar12 = puVar19 + 2;
                    if (*(undefined4 **)(puVar19 + 2) != (undefined4 *)0x0) {
                      puVar12 = *(undefined4 **)(puVar19 + 2);
                    }
                    FUN_1008ee48e(&local_238,0x200,"%s (%d)(+%d)",puVar12,iVar24,iVar4 - iVar24);
                  }
                  plVar13 = *(long **)(local_d88 + 0x250);
                  pcVar2 = *(code **)(*plVar13 + 0x1b0);
                  FUN_100ab16ee(local_400,&local_238);
                  local_dac = local_d94;
                  local_db0 = uVar31;
                  (*pcVar2)(plVar13,local_400,&local_db0);
                  if (local_3f8 != local_3e8) {
                    _free(local_3f8);
                  }
                  local_d94 = local_d94 - fVar29;
                  uVar21 = local_d90;
                  lVar11 = local_da0;
                }
                else {
                  uVar21 = local_d90;
                }
              }
              iVar4 = local_d98 + 1;
              bVar3 = local_d98 < 0x29;
              local_d98 = iVar4;
            } while (bVar3);
            if (local_360 != local_350) {
              _free(local_360);
              lVar11 = local_da0;
            }
            iVar4 = *(int *)(lVar11 + 0x278);
          }
        }
        uVar21 = uVar21 + 1;
      } while ((long)uVar21 < (long)iVar4);
    }
    uVar7 = *(undefined8 *)(local_d88 + 0x150);
    FUN_100ab16ee(&local_368,"party_s_skills");
    uVar7 = FUN_100934f77(uVar7,&local_368);
    if (local_360 != local_350) {
      _free(local_360);
    }
    lVar11 = local_d88;
    uVar9 = *(undefined8 *)(local_d88 + 0x250);
    FUN_100ab16ee(&local_368,"party_sc_skills");
    plVar13 = (long *)FUN_100935494(uVar9,&local_368,uVar7);
    *(long **)(lVar11 + 600) = plVar13;
    if (local_360 != local_350) {
      _free(local_360);
      plVar13 = *(long **)(lVar11 + 600);
    }
    fVar29 = *(float *)(*(long *)(lVar11 + 0x250) + 0x1b8);
    fVar29 = (float)(~-(uint)(*(float *)(plVar13 + 0x37) < fVar29) &
                    (uint)(*(float *)(plVar13 + 0x37) - fVar29)) + *(float *)(plVar13 + 0x35);
    *(undefined4 *)((long)plVar13 + 0x1ac) = *(undefined4 *)((long)plVar13 + 0x1a4);
    *(float *)(plVar13 + 0x36) = fVar29;
    plVar5 = (long *)plVar13[0x5d];
    if (plVar5 == (long *)0x0) {
      *(undefined4 *)((long)plVar13 + 0x1a4) = *(undefined4 *)((long)plVar13 + 0x1a4);
      *(float *)(plVar13 + 0x35) = fVar29;
    }
    else {
      (**(code **)(*plVar5 + 0xe0))(plVar5,plVar13);
    }
    (**(code **)(*plVar13 + 0xe8))(plVar13);
    plVar13 = *(long **)(lVar11 + 600);
    fVar29 = *(float *)(*(long **)(lVar11 + 0x250) + 0x37);
    plVar5 = *(long **)(lVar11 + 0x250);
    if (*(float *)(plVar13 + 0x37) <= fVar29 && fVar29 != *(float *)(plVar13 + 0x37)) {
      plVar5 = plVar13;
    }
    local_368 = *(int *)((long)plVar13 + 0x1b4);
    local_364 = (float)plVar5[0x37];
    (**(code **)(*plVar13 + 0xf0))();
    FUN_10093563c(*(undefined8 *)(lVar11 + 600));
    (**(code **)(**(long **)(lVar11 + 0x150) + 0x1e8))
              (*(long **)(lVar11 + 0x150),*(undefined8 *)(lVar11 + 600));
    pvVar8 = operator_new(0x318);
    FUN_1009299b8(pvVar8);
    *(void **)(lVar11 + 0x208) = pvVar8;
    FUN_100ab16ee(&local_368,"party_t_party_skills");
    FUN_100933e0a(pvVar8,&local_368);
    if (local_360 != local_350) {
      _free(local_360);
    }
    plVar13 = *(long **)(local_d88 + 0x208);
    pcVar2 = *(code **)(*plVar13 + 0x198);
    FUN_100ab16ee(local_400,"ui_party_skills");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_400);
    (*pcVar2)(plVar13,uVar7);
    if (local_3f8 != local_3e8) {
      _free(local_3f8);
    }
    lVar11 = local_d88;
    (**(code **)(**(long **)(local_d88 + 0x150) + 0x1e8))
              (*(long **)(local_d88 + 0x150),*(undefined8 *)(local_d88 + 0x208));
  }
  else {
    *(undefined4 *)(lVar11 + 0x62b0) = 2;
    FUN_1009c74b0(lVar11,1);
  }
  FUN_10090e1e2(DAT_1018450c0,*(undefined4 *)(DAT_1018450c0 + 0x738));
  FUN_1009c3a9c(lVar11,0);
  FUN_1009c3a9c(lVar11,1);
  FUN_1009c175e(lVar11);
  FUN_1009c4efa(lVar11);
  FUN_1009c863c(lVar11,0);
  FUN_1009c863c(lVar11,1);
  DAT_10384b98c = 1;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

