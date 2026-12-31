// Character_window::activate()  macOS 0x100995c62

void FUN_100995c62(long param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined4 *puVar14;
  long *plVar15;
  void *pvVar16;
  void *pvVar17;
  undefined4 *puVar18;
  long *plVar19;
  undefined8 uVar20;
  undefined1 *puVar21;
  int iVar22;
  int iVar23;
  long lVar24;
  int *piVar25;
  ulong uVar26;
  long lVar27;
  undefined4 uVar28;
  float fVar29;
  undefined4 local_d88;
  float local_d84;
  undefined4 local_d80;
  float local_d7c;
  long local_d78;
  undefined8 local_d70;
  float local_d64;
  float local_d60;
  float local_d5c;
  ulong local_d58;
  long local_d50;
  undefined1 local_d48 [8];
  undefined1 *local_d40;
  undefined1 local_d30 [128];
  undefined1 local_cb0 [8];
  undefined1 *local_ca8;
  undefined1 local_c98 [128];
  undefined1 local_c18 [8];
  undefined1 *local_c10;
  undefined1 local_c00 [128];
  undefined1 local_b80 [8];
  undefined1 *local_b78;
  undefined1 local_b68 [128];
  undefined1 local_ae8 [8];
  undefined1 *local_ae0;
  undefined1 local_ad0 [128];
  undefined1 local_a50 [8];
  undefined1 *local_a48;
  undefined1 local_a38 [128];
  undefined1 local_9b8 [8];
  undefined1 *local_9b0;
  undefined1 local_9a0 [128];
  undefined1 local_920 [8];
  undefined1 *local_918;
  undefined1 local_908 [128];
  undefined1 local_888 [8];
  undefined1 *local_880;
  undefined1 local_870 [128];
  ulong local_7f0;
  undefined1 *local_7e8;
  undefined1 local_7d8 [128];
  undefined1 local_758 [8];
  undefined1 *local_750;
  undefined1 local_740 [128];
  undefined1 local_6c0 [8];
  undefined1 *local_6b8;
  undefined1 local_6a8 [128];
  undefined1 local_628 [8];
  undefined1 *local_620;
  undefined1 local_610 [128];
  undefined1 local_590 [8];
  undefined1 *local_588;
  undefined1 local_578 [128];
  undefined1 local_4f8 [8];
  undefined1 *local_4f0;
  undefined1 local_4e0 [128];
  undefined1 local_460 [8];
  undefined1 *local_458;
  undefined1 local_448 [128];
  undefined1 local_3c8 [8];
  undefined1 *local_3c0;
  undefined1 local_3b0 [128];
  undefined1 local_330 [8];
  undefined1 *local_328;
  undefined1 local_318 [128];
  undefined8 local_298;
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined8 local_200;
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined8 local_168;
  undefined8 *local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(DAT_1018450c0 + 0x74c);
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x5fc) = 0;
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  FUN_100a20e36(&DAT_10383a160);
  *(undefined8 *)(param_1 + 0x780) = 0;
  FUN_100ab16ee(&local_d0,"character");
  plVar7 = operator_new(0x3d0);
  FUN_100929938(plVar7,&local_d0);
  ppuVar8 = &PTR_FUN_100dd2d88;
  *plVar7 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar7 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar7 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar19 = (long *)plVar7[0x5d];
  if (plVar19 == (long *)0x0) {
    *(undefined8 *)((long)plVar7 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar19 + 0xe0))(plVar19,plVar7);
    ppuVar8 = (undefined **)*plVar7;
  }
  (*(code *)ppuVar8[0x1d])(plVar7);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar7 + 0xf0))(plVar7);
  FUN_100929ec4(&DAT_10383a160,plVar7);
  *(long **)(param_1 + 0x150) = plVar7;
  local_d50 = param_1;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x150);
  }
  pcVar1 = *(code **)(*plVar7 + 0x120);
  FUN_100ab16ee(&local_d0,"character_window");
  uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar9 = FUN_1008d7db0(uVar9);
  (*pcVar1)(plVar7,0,uVar9);
  lVar27 = local_d50;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar9 = *(undefined8 *)(lVar27 + 0x150);
  FUN_100ab16ee(&local_200,"ui_reset_changes");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_200);
  FUN_100ab16ee(&local_298,"char_b_reset_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_298);
  local_d58 = CONCAT44(local_d58._4_4_,uVar28);
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  uVar9 = FUN_100929b78(0,0,(float)local_d58,0x406ccccd,0x3d9374bc,uVar9,uVar10,&local_d0,&local_168
                       );
  if (local_160 != &local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar27 = local_d50;
  *(undefined8 *)(local_d50 + 0x768) = uVar9;
  if (local_290 != local_280) {
    _free(local_290);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  uVar9 = *(undefined8 *)(lVar27 + 0x768);
  FUN_100ab16ee(local_330,"char_b_reset");
  FUN_100933e0a(uVar9,local_330);
  if (local_328 != local_318) {
    _free(local_328);
  }
  uVar9 = *(undefined8 *)(local_d50 + 0x150);
  FUN_100ab16ee(&local_200,"ui_done");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_200);
  FUN_100ab16ee(&local_298,"char_b_done_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_298);
  local_d58 = CONCAT44(local_d58._4_4_,uVar28);
  FUN_100ab16ee(&local_d0,"short_button");
  FUN_100ab16ee(&local_168,"short_button_down");
  uVar9 = FUN_100929b78(0,0,(float)local_d58,0x40400000,0x3d9374bc,uVar9,uVar10,&local_d0,&local_168
                       );
  lVar27 = local_d50;
  if (local_160 != &local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(lVar27 + 0x760) = uVar9;
  if (local_290 != local_280) {
    _free(local_290);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  uVar9 = *(undefined8 *)(lVar27 + 0x760);
  FUN_100ab16ee(local_3c8,"char_b_done");
  FUN_100933e0a(uVar9,local_3c8);
  if (local_3c0 != local_3b0) {
    _free(local_3c0);
  }
  lVar27 = local_d50;
  lVar11 = 0;
  puVar21 = &DAT_103834778;
  iVar22 = 0;
  do {
    if ((puVar21[1] & 1) == 0) {
      *(int *)(local_d50 + 0x548 + (long)iVar22 * 4) = (int)lVar11;
      iVar22 = iVar22 + 1;
    }
    lVar11 = lVar11 + 1;
    puVar21 = puVar21 + 0x1e0;
  } while (lVar11 != 0x2a);
  *(int *)(local_d50 + 0x5f0) = iVar22;
  *(undefined1 *)(local_d50 + 0x890) = 1;
  *(undefined8 *)(local_d50 + 0x5f4) = 0xffffffff;
  FUN_100ab16ee(&local_d0,"char_b_skills_y_a");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  local_d58 = CONCAT44(local_d58._4_4_,uVar28);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  iVar22 = *(int *)(lVar27 + 0x5f0);
  FUN_100ab16ee(&local_d0,"char_num_skills");
  iVar5 = FUN_100927e10(&local_d0);
  local_d70 = (uint *)((ulong)local_d70._4_4_ << 0x20);
  if (iVar22 <= iVar5) {
    FUN_100ab16ee(&local_168,"char_b_skills_x_a");
    uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_168);
    local_d70 = (uint *)CONCAT44(local_d70._4_4_,uVar28);
    if (local_160 != &local_150) {
      _free(local_160);
    }
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  puVar12 = operator_new(0x3d0);
  lVar11 = local_d50;
  lVar27 = *(long *)(local_d50 + 0x150);
  FUN_100ab16ee(&local_168,"_skills");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = 0;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,lVar27 + 0x318);
  FUN_100ab192e(&local_d0,&local_168);
  FUN_100929938(puVar12,&local_d0);
  *puVar12 = &PTR_FUN_100dd0680;
  *(undefined8 **)(lVar11 + 0x880) = puVar12;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != &local_150) {
    _free(local_160);
  }
  uVar9 = *(undefined8 *)(lVar11 + 0x880);
  FUN_100ab16ee(local_460,"char_bo_skills");
  FUN_100933e0a(uVar9,local_460);
  if (local_458 != local_448) {
    _free(local_458);
  }
  lVar27 = local_d50;
  local_cc = (float)local_d58 * 0.5 + (float)*(int *)(local_d50 + 0x5f0) * (float)local_d58;
  local_d0 = *(undefined4 *)((long)*(long **)(local_d50 + 0x880) + 0x1b4);
  (**(code **)(**(long **)(local_d50 + 0x880) + 0xf0))();
  if (0 < *(int *)(lVar27 + 0x5f0)) {
    local_d7c = (float)local_d58 * 0.7;
    lVar27 = 0;
    do {
      puVar12 = operator_new(800);
      FUN_1009299b8(puVar12);
      *(undefined4 *)((long)puVar12 + 0x314) = 0;
      *(undefined1 *)((long)puVar12 + 0x222) = 0;
      *puVar12 = &PTR_FUN_1012c2950;
      *(undefined1 *)(puVar12 + 99) = 0;
      *(undefined4 *)((long)puVar12 + 0x31c) = 0;
      *(undefined8 **)(local_d50 + 0x158 + lVar27 * 8) = puVar12;
      local_d78 = lVar27;
      FUN_100ab16ee(local_4f8,"char_b_skills_base");
      FUN_100933e0a(puVar12,local_4f8);
      if (local_4f0 != local_4e0) {
        _free(local_4f0);
      }
      lVar11 = local_d50;
      lVar27 = local_d78;
      local_d5c = *(float *)(*(long *)(local_d50 + 0x158 + local_d78 * 8) + 0x1b0);
      iVar22 = *(int *)(local_d50 + 0x5f0);
      FUN_100ab16ee(&local_d0,"char_num_skills");
      iVar5 = FUN_100927e10(&local_d0);
      iVar23 = (int)lVar27;
      if (iVar22 < iVar5) {
        FUN_100ab16ee(&local_168,"char_num_skills");
        iVar22 = FUN_100927e10(&local_168);
        iVar23 = (iVar22 + iVar23) - *(int *)(lVar11 + 0x5f0);
        if (local_160 != &local_150) {
          _free(local_160);
        }
      }
      local_d5c = local_d5c + (float)iVar23 * (float)local_d58;
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar19 = *(long **)(local_d50 + 0x158 + lVar27 * 8);
      *(float *)(plVar19 + 0x36) = local_d5c;
      plVar7 = (long *)plVar19[0x5d];
      if (plVar7 == (long *)0x0) {
        *(undefined4 *)((long)plVar19 + 0x1a4) = *(undefined4 *)((long)plVar19 + 0x1ac);
        *(float *)(plVar19 + 0x35) = local_d5c;
      }
      else {
        (**(code **)(*plVar7 + 0xe0))(plVar7,plVar19);
      }
      (**(code **)(*plVar19 + 0xe8))(plVar19);
      plVar19 = *(long **)(local_d50 + 0x158 + lVar27 * 8);
      pcVar1 = *(code **)(*plVar19 + 0xf0);
      FUN_100ab16ee(&local_d0,"char_b_skills_w");
      fVar29 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
      local_168 = CONCAT44((float)local_d58,fVar29 + (float)local_d70);
      (*pcVar1)(plVar19,&local_168);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      lVar11 = local_d50;
      plVar19 = *(long **)(local_d50 + 0x158 + lVar27 * 8);
      pcVar1 = *(code **)(*plVar19 + 0x198);
      lVar13 = (long)*(int *)(local_d50 + 0x548 + lVar27 * 4);
      puVar14 = (undefined4 *)FUN_1009094bc(&DAT_1014652a0,&DAT_1038346d0 + lVar13 * 0x78);
      puVar18 = &DAT_103834638 + lVar13 * 0x78;
      if (puVar14 != (undefined4 *)0x0) {
        puVar18 = puVar14;
      }
      (*pcVar1)(plVar19,puVar18);
      (**(code **)(**(long **)(lVar11 + 0x880) + 0x1e8))
                (*(long **)(lVar11 + 0x880),*(undefined8 *)(lVar11 + 0x158 + lVar27 * 8));
      plVar19 = *(long **)(lVar11 + 0x880);
      FUN_100ab16ee(&local_d0,"");
      FUN_100ab16ee(&local_168,"char_b_skill_levels_x");
      local_d84 = (float)FUN_100933d9a(&DAT_1017138e0,&local_168);
      FUN_100ab16ee(&local_200,"char_b_skill_levels_w");
      local_d80 = FUN_100933d9a(&DAT_1017138e0,&local_200);
      lVar27 = local_d78;
      plVar15 = operator_new(0x318);
      FUN_1009299b8(plVar15);
      *(float *)((long)plVar15 + 0x1ac) = local_d84 + (float)local_d70;
      *(float *)(plVar15 + 0x36) = local_d5c;
      plVar7 = (long *)plVar15[0x5d];
      if (plVar7 == (long *)0x0) {
        *(float *)((long)plVar15 + 0x1a4) = local_d84 + (float)local_d70;
        *(float *)(plVar15 + 0x35) = local_d5c;
      }
      else {
        (**(code **)(*plVar7 + 0xe0))(plVar7,plVar15);
      }
      (**(code **)(*plVar15 + 0xe8))(plVar15);
      local_298 = CONCAT44((float)local_d58,local_d80);
      (**(code **)(*plVar15 + 0xf0))(plVar15,&local_298);
      local_298 = CONCAT44(local_d7c,local_d7c);
      (**(code **)(*plVar15 + 0x100))(plVar15,&local_298);
      (**(code **)(*plVar15 + 0x198))(plVar15,&local_d0);
      (**(code **)(*plVar19 + 0x1e8))(plVar19,plVar15);
      *(long **)(local_d50 + 0x2a8 + lVar27 * 8) = plVar15;
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      if (local_160 != &local_150) {
        _free(local_160);
      }
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      lVar11 = local_d50;
      plVar19 = *(long **)(local_d50 + 0x2a8 + lVar27 * 8);
      (**(code **)(*plVar19 + 0x180))(plVar19,*(long *)(local_d50 + 0x158 + lVar27 * 8) + 0x2e0);
      uVar9 = *(undefined8 *)(lVar11 + 0x880);
      FUN_100ab16ee(&local_d0,"+");
      FUN_100ab16ee(&local_168,"char_b_skill_increment_x");
      fVar29 = (float)FUN_100933d9a(&DAT_1017138e0,&local_168);
      local_7f0 = CONCAT44(local_7f0._4_4_,fVar29 + (float)local_d70);
      FUN_100ab16ee(&local_200,"char_b_skill_increment_y_a");
      local_d60 = (float)FUN_100933d9a(&DAT_1017138e0,&local_200);
      local_d60 = local_d5c + local_d60;
      FUN_100ab16ee(&local_298,"char_b_skill_increment_h_a");
      local_d64 = (float)FUN_100933d9a(&DAT_1017138e0,&local_298);
      local_d64 = (float)local_d58 - local_d64;
      uVar9 = FUN_10099d1e4(uVar9,&local_d0,&local_7f0,&local_d60,&local_d64);
      *(undefined8 *)(local_d50 + 0x3f8 + lVar27 * 8) = uVar9;
      if (local_290 != local_280) {
        _free(local_290);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      if (local_160 != &local_150) {
        _free(local_160);
      }
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar19 = *(long **)(local_d50 + 0x3f8 + lVar27 * 8);
      pcVar1 = *(code **)(*plVar19 + 0x100);
      FUN_100ab16ee(&local_d0,"char_b_skill_increment_t_s");
      local_d5c = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
      FUN_100ab16ee(&local_168,"char_b_skill_increment_t_s");
      uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_168);
      local_200 = CONCAT44(uVar28,local_d5c);
      (*pcVar1)(plVar19,&local_200);
      if (local_160 != &local_150) {
        _free(local_160);
      }
      lVar27 = local_d78;
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar19 = *(long **)(local_d50 + 0x3f8 + lVar27 * 8);
      pcVar1 = *(code **)(*plVar19 + 0x198);
      FUN_100ab16ee(&local_d0,"+");
      (*pcVar1)(plVar19,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      lVar27 = lVar27 + 1;
    } while (lVar27 < *(int *)(local_d50 + 0x5f0));
  }
  lVar27 = local_d50;
  FUN_10099b174(local_d50);
  uVar9 = *(undefined8 *)(lVar27 + 0x150);
  FUN_100ab16ee(&local_d0,"char_s_skills");
  uVar9 = FUN_100934f77(uVar9,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar27 = local_d50;
  uVar10 = *(undefined8 *)(local_d50 + 0x880);
  FUN_100ab16ee(&local_d0,"char_sc_skills_outer");
  uVar9 = FUN_100935494(uVar10,&local_d0,uVar9);
  *(undefined8 *)(lVar27 + 0x878) = uVar9;
  if (local_c8 != local_b8) {
    _free(local_c8);
    uVar9 = *(undefined8 *)(lVar27 + 0x878);
  }
  FUN_10093563c(uVar9);
  (**(code **)(**(long **)(lVar27 + 0x150) + 0x1e8))
            (*(long **)(lVar27 + 0x150),*(undefined8 *)(lVar27 + 0x878));
  pvVar16 = operator_new(0x318);
  FUN_1009299b8(pvVar16);
  *(void **)(lVar27 + 0x7d8) = pvVar16;
  FUN_100ab16ee(local_590,"char_t_weapon_proficiencies_title");
  FUN_100933e0a(pvVar16,local_590);
  if (local_588 != local_578) {
    _free(local_588);
  }
  plVar19 = *(long **)(local_d50 + 0x7d8);
  pcVar1 = *(code **)(*plVar19 + 0x198);
  FUN_100ab16ee(&local_d0,"ui_weapon_proficiencies");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar19,uVar9);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar27 = local_d50;
  (**(code **)(**(long **)(local_d50 + 0x150) + 0x1e8))
            (*(long **)(local_d50 + 0x150),*(undefined8 *)(local_d50 + 0x7d8));
  pvVar16 = operator_new(0x318);
  FUN_1009299b8(pvVar16);
  *(void **)(lVar27 + 0x7e0) = pvVar16;
  FUN_100ab16ee(local_628,"char_t_attributes_title");
  FUN_100933e0a(pvVar16,local_628);
  if (local_620 != local_610) {
    _free(local_620);
  }
  plVar19 = *(long **)(local_d50 + 0x7e0);
  pcVar1 = *(code **)(*plVar19 + 0x198);
  FUN_100ab16ee(&local_d0,"ui_attributes");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar19,uVar9);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar27 = local_d50;
  (**(code **)(**(long **)(local_d50 + 0x150) + 0x1e8))
            (*(long **)(local_d50 + 0x150),*(undefined8 *)(local_d50 + 0x7e0));
  pvVar16 = operator_new(0x318);
  FUN_1009299b8(pvVar16);
  *(void **)(lVar27 + 0x7e8) = pvVar16;
  FUN_100ab16ee(local_6c0,"char_t_skills_title");
  FUN_100933e0a(pvVar16,local_6c0);
  if (local_6b8 != local_6a8) {
    _free(local_6b8);
  }
  plVar19 = *(long **)(local_d50 + 0x7e8);
  pcVar1 = *(code **)(*plVar19 + 0x198);
  FUN_100ab16ee(&local_d0,"ui_skills");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar19,uVar9);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(local_d50 + 0x150) + 0x1e8))
            (*(long **)(local_d50 + 0x150),*(undefined8 *)(local_d50 + 0x7e8));
  uVar26 = 0xffffffffffffffff;
  piVar25 = &DAT_102822d50;
  do {
    puVar12 = operator_new(800);
    FUN_1009299b8(puVar12);
    *(undefined4 *)((long)puVar12 + 0x314) = 0;
    *(undefined1 *)((long)puVar12 + 0x222) = 0;
    *puVar12 = &PTR_FUN_1012c2950;
    *(undefined1 *)(puVar12 + 99) = 0;
    *(undefined4 *)((long)puVar12 + 0x31c) = 0;
    *(undefined8 **)(local_d50 + 0x7f8 + uVar26 * 8) = puVar12;
    local_d70 = (uint *)piVar25;
    FUN_100ab16ee(local_758,"char_b_weapon_proficiencies_base");
    FUN_100933e0a(puVar12,local_758);
    if (local_750 != local_740) {
      _free(local_750);
    }
    plVar19 = *(long **)(local_d50 + 0x7f8 + uVar26 * 8);
    local_d58 = CONCAT44(local_d58._4_4_,(int)plVar19[0x36]);
    FUN_100ab16ee(&local_d0,"char_b_weapon_proficiencies_y_a");
    fVar29 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
    local_d5c = (float)((int)uVar26 + 1);
    fVar29 = (float)local_d58 - fVar29 * local_d5c;
    *(float *)(plVar19 + 0x36) = fVar29;
    plVar7 = (long *)plVar19[0x5d];
    if (plVar7 == (long *)0x0) {
      *(undefined4 *)((long)plVar19 + 0x1a4) = *(undefined4 *)((long)plVar19 + 0x1ac);
      *(float *)(plVar19 + 0x35) = fVar29;
    }
    else {
      (**(code **)(*plVar7 + 0xe0))(plVar7,plVar19);
    }
    (**(code **)(*plVar19 + 0xe8))(plVar19);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    lVar27 = local_d50;
    (**(code **)(**(long **)(local_d50 + 0x150) + 0x1e8))
              (*(long **)(local_d50 + 0x150),*(undefined8 *)(local_d50 + 0x7f8 + uVar26 * 8));
    uVar9 = *(undefined8 *)(lVar27 + 0x150);
    FUN_100ab16ee(&local_d0,"+");
    FUN_100ab16ee(&local_168,"char_b_weapon_proficiency_increment_x");
    local_d60 = (float)FUN_100933d9a(&DAT_1017138e0,&local_168);
    FUN_100ab16ee(&local_200,"char_b_weapon_proficiency_increment_y");
    uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_200);
    local_d58 = CONCAT44(local_d58._4_4_,uVar28);
    FUN_100ab16ee(&local_298,"char_b_weapon_proficiency_increment_y_a");
    fVar29 = (float)FUN_100933d9a(&DAT_1017138e0,&local_298);
    local_d64 = (float)local_d58 - fVar29 * local_d5c;
    FUN_100ab16ee(&local_7f0,"char_b_weapon_proficiency_increment_h");
    local_d88 = FUN_100933d9a(&DAT_1017138e0,&local_7f0);
    uVar9 = FUN_10099d1e4(uVar9,&local_d0,&local_d60,&local_d64,&local_d88);
    *(undefined8 *)(local_d50 + 0x830 + uVar26 * 8) = uVar9;
    if (local_7e8 != local_7d8) {
      _free(local_7e8);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    if (local_160 != &local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    plVar19 = *(long **)(local_d50 + 0x830 + uVar26 * 8);
    pcVar1 = *(code **)(*plVar19 + 0x100);
    local_d58 = uVar26;
    FUN_100ab16ee(&local_d0,"char_b_weapon_proficiency_increment_t_s");
    local_d5c = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
    FUN_100ab16ee(&local_168,"char_b_weapon_proficiency_increment_t_s");
    uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_168);
    local_200 = CONCAT44(uVar28,local_d5c);
    (*pcVar1)(plVar19,&local_200);
    if (local_160 != &local_150) {
      _free(local_160);
    }
    uVar26 = local_d58;
    piVar25 = (int *)local_d70;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    plVar19 = *(long **)(local_d50 + 0x830 + uVar26 * 8);
    pcVar1 = *(code **)(*plVar19 + 0x198);
    FUN_100ab16ee(&local_d0,"+");
    (*pcVar1)(plVar19,&local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    lVar27 = local_d50;
    if (*piVar25 == 0) {
      (**(code **)(**(long **)(local_d50 + 0x7f8 + uVar26 * 8) + 0x1b8))();
      (**(code **)(**(long **)(lVar27 + 0x830 + uVar26 * 8) + 0x1b8))();
    }
    uVar26 = uVar26 + 1;
    piVar25 = piVar25 + 1;
  } while (uVar26 < 6);
  puVar12 = operator_new(0x3d0);
  lVar11 = local_d50;
  lVar27 = *(long *)(local_d50 + 0x150);
  FUN_100ab16ee(&local_168,"_attribs");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = 0;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,lVar27 + 0x318);
  FUN_100ab192e(&local_d0,&local_168);
  FUN_100929938(puVar12,&local_d0);
  *puVar12 = &PTR_FUN_100dd0680;
  *(undefined8 **)(lVar11 + 0x860) = puVar12;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != &local_150) {
    _free(local_160);
  }
  uVar9 = *(undefined8 *)(lVar11 + 0x860);
  FUN_100ab16ee(local_888,"char_bo_attribs");
  FUN_100933e0a(uVar9,local_888);
  if (local_880 != local_870) {
    _free(local_880);
  }
  puVar12 = operator_new(0x3d0);
  lVar11 = local_d50;
  lVar27 = *(long *)(local_d50 + 0x150);
  FUN_100ab16ee(&local_168,"general");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = 0;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,lVar27 + 0x318);
  FUN_100ab192e(&local_d0,&local_168);
  FUN_100929938(puVar12,&local_d0);
  *puVar12 = &PTR_FUN_100dd0680;
  *(undefined8 **)(lVar11 + 0x868) = puVar12;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != &local_150) {
    _free(local_160);
  }
  uVar9 = *(undefined8 *)(lVar11 + 0x868);
  FUN_100ab16ee(local_920,"char_bo_general_info");
  FUN_100933e0a(uVar9,local_920);
  if (local_918 != local_908) {
    _free(local_918);
  }
  puVar12 = operator_new(0x338);
  FUN_1009299b8(puVar12);
  *(undefined8 *)((long)puVar12 + 0x314) = 0;
  *(undefined1 *)((long)puVar12 + 0x222) = 0;
  *puVar12 = &PTR_FUN_1012c3890;
  puVar12[100] = DAT_101843d90;
  *(undefined1 *)(puVar12 + 0x66) = 0;
  *(undefined2 *)(puVar12 + 0x65) = 0;
  *(undefined1 *)((long)puVar12 + 0x32a) = 0;
  *(undefined4 *)((long)puVar12 + 0x32c) = 0x1c;
  *(undefined8 **)(local_d50 + 0x888) = puVar12;
  FUN_100ab16ee(local_9b8,"char_tb_character_name");
  FUN_100933e0a(puVar12,local_9b8);
  if (local_9b0 != local_9a0) {
    _free(local_9b0);
  }
  FUN_100ab16ee(&local_d0,"party_button");
  uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar9 = FUN_1008d7db0(uVar9);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"party_button_down");
  uVar10 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar10 = FUN_1008d7db0(uVar10);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_1008dcd7a(0x3f2aaaab,uVar9);
  FUN_1008dcd7a(0x3f2aaaab,uVar10);
  lVar11 = local_d50;
  (**(code **)(**(long **)(local_d50 + 0x888) + 0x130))(*(long **)(local_d50 + 0x888),4,uVar9);
  (**(code **)(**(long **)(lVar11 + 0x888) + 0x130))(*(long **)(lVar11 + 0x888),3,uVar10);
  plVar19 = *(long **)(lVar11 + 0x888);
  pcVar1 = *(code **)(*plVar19 + 0x198);
  lVar27 = *(long *)(DAT_1018450c0 + 0x141a8);
  local_d70 = (uint *)(lVar11 + 0x18);
  lVar11 = (long)*(int *)(lVar11 + 0x18) * 0x1070;
  if (*(char *)(lVar27 + lVar11) == '\0') {
    lVar13 = FUN_1009094bc(&DAT_1014652a0,lVar27 + 0x1d0 + lVar11);
    lVar27 = lVar27 + 8 + lVar11;
    if (lVar13 != 0) {
      lVar27 = lVar13;
    }
  }
  else {
    lVar27 = lVar27 + 8 + lVar11;
  }
  (*pcVar1)(plVar19,lVar27);
  if ((*local_d70 == 0) && (*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x1c) == 0)) {
    plVar19 = *(long **)(local_d50 + 0x888);
    *(undefined1 *)((long)plVar19 + 0x32a) = 1;
    pcVar1 = *(code **)(*plVar19 + 0x180);
    FUN_100ab16ee(&local_d0,"char_tb_character_name_t_c");
    uVar28 = FUN_100981c04(&DAT_1017138e0,&local_d0);
    local_168 = CONCAT44(local_168._4_4_,uVar28);
    (*pcVar1)(plVar19);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    plVar19 = *(long **)(local_d50 + 0x888);
    pcVar1 = *(code **)(*plVar19 + 0x198);
    FUN_100ab16ee(&local_d0,"ui_enter_name_here");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    (*pcVar1)(plVar19,uVar9);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    lVar27 = *(long *)(local_d50 + 0x888);
  }
  else {
    lVar27 = *(long *)(local_d50 + 0x888);
    *(undefined1 *)(lVar27 + 0x32a) = 0;
  }
  lVar11 = local_d50;
  (**(code **)(**(long **)(local_d50 + 0x150) + 0x1e8))(*(long **)(local_d50 + 0x150),lVar27);
  (**(code **)(**(long **)(lVar11 + 0x150) + 0x1e8))
            (*(long **)(lVar11 + 0x150),*(undefined8 *)(lVar11 + 0x860));
  (**(code **)(**(long **)(lVar11 + 0x150) + 0x1e8))
            (*(long **)(lVar11 + 0x150),*(undefined8 *)(lVar11 + 0x868));
  uVar26 = 0xffffffffffffffff;
  do {
    puVar12 = operator_new(800);
    FUN_1009299b8(puVar12);
    *(undefined4 *)((long)puVar12 + 0x314) = 0;
    *(undefined1 *)((long)puVar12 + 0x222) = 0;
    *puVar12 = &PTR_FUN_1012c2950;
    *(undefined1 *)(puVar12 + 99) = 0;
    *(undefined4 *)((long)puVar12 + 0x31c) = 0;
    *(undefined8 **)(local_d50 + 0x7a0 + uVar26 * 8) = puVar12;
    FUN_100ab16ee(local_a50,"char_b_attribs_base");
    FUN_100933e0a(puVar12,local_a50);
    if (local_a48 != local_a38) {
      _free(local_a48);
    }
    local_d58._0_4_ = *(float *)(*(long *)(local_d50 + 0x7a0 + uVar26 * 8) + 0x1b0);
    FUN_100ab16ee(&local_d0,"char_b_attribs_y_a");
    fVar29 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
    fVar29 = (float)local_d58 - fVar29 * (float)((int)uVar26 + 1);
    local_d58 = CONCAT44(local_d58._4_4_,fVar29);
    if (local_c8 != local_b8) {
      _free(local_c8);
      fVar29 = (float)local_d58;
    }
    plVar19 = *(long **)(local_d50 + 0x7a0 + uVar26 * 8);
    *(float *)(plVar19 + 0x36) = fVar29;
    plVar7 = (long *)plVar19[0x5d];
    if (plVar7 == (long *)0x0) {
      *(undefined4 *)((long)plVar19 + 0x1a4) = *(undefined4 *)((long)plVar19 + 0x1ac);
      *(float *)(plVar19 + 0x35) = fVar29;
    }
    else {
      (**(code **)(*plVar7 + 0xe0))(plVar7,plVar19);
    }
    (**(code **)(*plVar19 + 0xe8))(plVar19);
    lVar27 = local_d50;
    (**(code **)(**(long **)(local_d50 + 0x860) + 0x1e8))
              (*(long **)(local_d50 + 0x860),*(undefined8 *)(local_d50 + 0x7a0 + uVar26 * 8));
    uVar9 = *(undefined8 *)(lVar27 + 0x860);
    FUN_100ab16ee(&local_d0,"+");
    FUN_100ab16ee(&local_168,"char_b_attrib_increment_x");
    uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_168);
    local_7f0 = CONCAT44(local_7f0._4_4_,uVar28);
    FUN_100ab16ee(&local_200,"char_b_attrib_increment_y_a");
    local_d60 = (float)FUN_100933d9a(&DAT_1017138e0,&local_200);
    local_d60 = (float)local_d58 - local_d60;
    FUN_100ab16ee(&local_298,"char_b_attrib_increment_h");
    local_d64 = (float)FUN_100933d9a(&DAT_1017138e0,&local_298);
    uVar9 = FUN_10099d1e4(uVar9,&local_d0,&local_7f0,&local_d60,&local_d64);
    *(undefined8 *)(local_d50 + 0x7c0 + uVar26 * 8) = uVar9;
    if (local_290 != local_280) {
      _free(local_290);
    }
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    if (local_160 != &local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    plVar19 = *(long **)(local_d50 + 0x7c0 + uVar26 * 8);
    pcVar1 = *(code **)(*plVar19 + 0x100);
    local_d58 = uVar26;
    FUN_100ab16ee(&local_d0,"char_b_attrib_increment_t_s");
    local_d5c = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
    FUN_100ab16ee(&local_168,"char_b_attrib_increment_t_s");
    uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_168);
    local_200 = CONCAT44(uVar28,local_d5c);
    (*pcVar1)(plVar19,&local_200);
    if (local_160 != &local_150) {
      _free(local_160);
    }
    uVar26 = local_d58;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    plVar19 = *(long **)(local_d50 + 0x7c0 + uVar26 * 8);
    pcVar1 = *(code **)(*plVar19 + 0x198);
    FUN_100ab16ee(&local_d0,"+");
    (*pcVar1)(plVar19,&local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar26 = uVar26 + 1;
  } while (uVar26 < 3);
  uVar9 = *(undefined8 *)(local_d50 + 0x150);
  FUN_100ab16ee(&local_200,"ui_statistics");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_200);
  FUN_100ab16ee(&local_298,"char_b_stats_h");
  uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_298);
  local_d58 = CONCAT44(local_d58._4_4_,uVar28);
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  uVar9 = FUN_100929b78(0,0,(float)local_d58,0x406ccccd,0x3d9374bc,uVar9,uVar10,&local_d0);
  if (local_160 != &local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar27 = local_d50;
  *(undefined8 *)(local_d50 + 0x780) = uVar9;
  if (local_290 != local_280) {
    _free(local_290);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  uVar9 = *(undefined8 *)(lVar27 + 0x780);
  FUN_100ab16ee(local_ae8,"char_b_stats");
  FUN_100933e0a(uVar9,local_ae8);
  if (local_ae0 != local_ad0) {
    _free(local_ae0);
  }
  lVar27 = local_d50;
  *(undefined1 *)(local_d50 + 0x918) = 1;
  iVar22 = DAT_101465204;
  if ((DAT_101465204 == 0) && (*local_d70 != *(uint *)(DAT_1018450c0 + 0x74c))) {
    *(undefined1 *)(local_d50 + 0x918) = 0;
  }
  if (*(int *)(local_d50 + 0x5fc) != -1) {
    *(undefined1 *)(local_d50 + 0x918) = 0;
    (**(code **)(**(long **)(local_d50 + 0x780) + 0x1b8))();
    iVar22 = DAT_101465204;
  }
  *(undefined8 *)(lVar27 + 0x790) = 0;
  *(undefined8 *)(lVar27 + 0x788) = 0;
  if ((iVar22 != 0) && (*(int *)(lVar27 + 0x5fc) == -1)) {
    uVar9 = *(undefined8 *)(lVar27 + 0x150);
    FUN_100ab16ee(&local_200,"ui_next");
    uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_200);
    FUN_100ab16ee(&local_298,"char_b_next_h");
    uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_298);
    local_d58 = CONCAT44(local_d58._4_4_,uVar28);
    FUN_100ab16ee(&local_d0,"short_button");
    FUN_100ab16ee(&local_168,"short_button_down");
    uVar9 = FUN_100929b78(0,0,(float)local_d58,0x40400000,0x3d9374bc,uVar9,uVar10,&local_d0,
                          &local_168);
    if (local_160 != &local_150) {
      _free(local_160);
    }
    puVar12 = (undefined8 *)(local_d50 + 0x788);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *puVar12 = uVar9;
    if (local_290 != local_280) {
      _free(local_290);
    }
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    uVar9 = *puVar12;
    FUN_100ab16ee(local_b80,"char_b_next");
    FUN_100933e0a(uVar9,local_b80);
    lVar27 = local_d50;
    if (local_b78 != local_b68) {
      _free(local_b78);
    }
    uVar9 = *(undefined8 *)(lVar27 + 0x150);
    FUN_100ab16ee(&local_200,"ui_prev");
    uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_200);
    FUN_100ab16ee(&local_298,"char_b_prev_h");
    uVar28 = FUN_100933d9a(&DAT_1017138e0,&local_298);
    local_d58 = CONCAT44(local_d58._4_4_,uVar28);
    FUN_100ab16ee(&local_d0,"short_button");
    FUN_100ab16ee(&local_168,"short_button_down");
    uVar9 = FUN_100929b78(0,0,(float)local_d58,0x40400000,0x3d9374bc,uVar9,uVar10,&local_d0);
    if (local_160 != &local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    lVar27 = local_d50;
    *(undefined8 *)(local_d50 + 0x790) = uVar9;
    if (local_290 != local_280) {
      _free(local_290);
    }
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    uVar9 = *(undefined8 *)(lVar27 + 0x790);
    FUN_100ab16ee(local_c18,"char_b_prev");
    FUN_100933e0a(uVar9,local_c18);
    lVar27 = local_d50;
    if (local_c10 != local_c00) {
      _free(local_c10);
    }
  }
  puVar12 = operator_new(0x3d0);
  lVar11 = *(long *)(lVar27 + 0x150);
  FUN_100ab16ee(&local_168,"skill_desc");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = 0;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,lVar11 + 0x318);
  FUN_100ab192e(&local_d0,&local_168);
  FUN_100929938(puVar12,&local_d0);
  *puVar12 = &PTR_FUN_100dd0680;
  *(undefined8 **)(lVar27 + 0x870) = puVar12;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != &local_150) {
    _free(local_160);
  }
  uVar9 = *(undefined8 *)(lVar27 + 0x870);
  FUN_100ab16ee(local_cb0,"char_bo_skill_desc");
  FUN_100933e0a(uVar9,local_cb0);
  if (local_ca8 != local_c98) {
    _free(local_ca8);
  }
  lVar27 = local_d50;
  (**(code **)(**(long **)(local_d50 + 0x150) + 0x1e8))
            (*(long **)(local_d50 + 0x150),*(undefined8 *)(local_d50 + 0x870));
  pvVar16 = operator_new(0x318);
  FUN_1009299b8(pvVar16);
  *(void **)(lVar27 + 0x770) = pvVar16;
  FUN_100ab16ee(local_d48,"char_t_explanation");
  FUN_100933e0a(pvVar16,local_d48);
  if (local_d40 != local_d30) {
    _free(local_d40);
  }
  lVar27 = local_d50;
  (**(code **)(**(long **)(local_d50 + 0x870) + 0x1e8))
            (*(long **)(local_d50 + 0x870),*(undefined8 *)(local_d50 + 0x770));
  (**(code **)(**(long **)(lVar27 + 0x770) + 0x1b8))();
  *(undefined8 *)(lVar27 + 0x8b8) = 0;
  *(undefined8 *)(lVar27 + 0x8b0) = 0;
  local_d60 = DAT_101846ca4;
  if ((int)DAT_101846ca4 < 0) {
    pvVar16 = operator_new(0x648);
    FUN_100935b06(pvVar16);
    FUN_100ab16ee(&local_d0,"char_i_character");
    FUN_100933e0a(pvVar16,&local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    lVar27 = local_d50;
    pvVar17 = *(void **)(local_d50 + 0x608);
    if (pvVar17 != (void *)0x0) {
      FUN_10090817c(pvVar17);
      operator_delete(pvVar17);
      *(undefined8 *)(lVar27 + 0x608) = 0;
    }
    pvVar17 = operator_new(0x3f8);
    local_168 = 0xc2a00000c2a00000;
    local_200 = 0x42a0000042a00000;
    local_298 = local_298 & 0xffffffff00000000;
    local_7f0 = local_7f0 & 0xffffffff00000000;
    local_d64 = 0.0;
    FUN_100935b7e((long)pvVar17,&local_168,&local_200,(undefined4 *)&local_298,
                  (undefined4 *)&local_7f0,&local_d64);
    lVar27 = local_d50;
    *(void **)(local_d50 + 0x608) = pvVar17;
    *(undefined8 *)((long)pvVar17 + 0xa0) = 0x3e8000003e6b851f;
    *(undefined8 *)((long)pvVar17 + 0xa8) = 0x3f8000003e8a3d71;
    *(undefined8 *)((long)pvVar17 + 0xb8) = 0x3f8000003e8a3d71;
    *(undefined8 *)((long)pvVar17 + 0xb0) = 0x3e8000003e6b851f;
    *(undefined1 *)((long)pvVar17 + 0x180) = 1;
    *(undefined8 *)((long)pvVar17 + 0x174) = 0x40a0000000000000;
    *(undefined4 *)((long)pvVar17 + 0x17c) = 0xff221815;
    *(undefined4 *)((long)pvVar17 + 0x184) = 0x3f19999a;
    puVar18 = (undefined4 *)FUN_100935e04(pvVar17);
    *puVar18 = 2;
    puVar18[1] = 0x3dcccccd;
    puVar18[2] = 0x3e19999a;
    puVar18[3] = 0x3e4ccccd;
    *(undefined8 *)(puVar18 + 5) = 0x3e19999a3dcccccd;
    puVar18[7] = 0x3e4ccccd;
    puVar18[0x15] = 0x41a00000;
    *(undefined8 *)(puVar18 + 9) = 0xc0000000c0000000;
    puVar18[0xb] = 0x41400000;
    *(undefined8 *)(puVar18 + 0x11) = 0x80000000bf000000;
    puVar18[0x13] = 0xbf800000;
    puVar12 = (undefined8 *)FUN_100935e04(*(undefined8 *)(lVar27 + 0x608));
    *puVar12 = 0x3ee6666600000002;
    puVar12[1] = 0x3ecccccd3ed70a3d;
    *(undefined8 *)((long)puVar12 + 0x14) = 0x3ecccccd3ecccccd;
    *(undefined4 *)((long)puVar12 + 0x1c) = 0x3ecccccd;
    *(undefined4 *)((long)puVar12 + 0x54) = 0x41a00000;
    *(undefined8 *)((long)puVar12 + 0x24) = 0x4000000040000000;
    *(undefined4 *)((long)puVar12 + 0x2c) = 0x40000000;
    *(undefined8 *)((long)puVar12 + 0x44) = 0xbf8000003f19999a;
    *(undefined4 *)((long)puVar12 + 0x4c) = 0xc0000000;
    *(undefined8 *)((long)pvVar16 + 0x318) = *(undefined8 *)(lVar27 + 0x608);
    *(byte *)((long)pvVar16 + 0x53d) = *(byte *)((long)pvVar16 + 0x53d) | 0x12;
    *(undefined4 *)((long)pvVar16 + 0x540) = 0xff221815;
    pvVar17 = (void *)(lVar27 + 0x618);
    FUN_100931fde(0x3e860a92,
                  (*(float *)((long)pvVar16 + 0x1b8) / *(float *)((long)pvVar16 + 0x1b4)) *
                  DAT_10384a018,0x3c23d70a,0x41a00000,pvVar17);
    *(undefined8 *)(lVar27 + 0x6e0) = 0x3f800000;
    *(undefined4 *)(lVar27 + 0x6e8) = 0;
    *(undefined8 *)(lVar27 + 0x6f0) = 0x3f80000000000000;
    *(undefined4 *)(lVar27 + 0x6f8) = 0;
    *(undefined8 *)(lVar27 + 0x700) = 0;
    *(undefined4 *)(lVar27 + 0x708) = 0x3f800000;
    *(undefined8 *)(lVar27 + 0x710) = 0;
    *(undefined4 *)(lVar27 + 0x718) = 0x3f99999a;
    FUN_100907c2e(pvVar17);
    *(undefined8 *)(lVar27 + 0x740) = 0;
    *(undefined4 *)(lVar27 + 0x748) = 0;
    *(undefined8 *)(lVar27 + 0x750) = 0xbdb851ecbe99999a;
    *(undefined4 *)(lVar27 + 0x758) = 0x3f333333;
    _memcpy((void *)((long)pvVar16 + 0x3d8),pvVar17,0x128);
    plVar19 = (long *)FUN_100a45afc(*(long *)(lVar27 + 0x608),9);
    local_138 = 0xbdf5c28f00000000;
    local_130 = 0;
    local_168 = 0x3f7ae5a5;
    local_160 = (undefined8 *)0x3e4b6ff9;
    local_148 = 0xbdcc7577be4a6bca;
    local_140 = 0x3f79a4c4;
    local_158 = 0x3f7eb898bca27a93;
    local_150 = 0x3dc8621f;
    (**(code **)(*plVar19 + 0xc0))(plVar19);
    (**(code **)(**(long **)(lVar27 + 0x150) + 0x1e8))(*(long **)(lVar27 + 0x150),pvVar16);
    if (*(int *)(lVar27 + 0x5fc) == -1) {
      local_200 = 0;
      local_298 = 0;
      local_7f0 = 0;
      uVar6 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + (long)(int)*local_d70 * 0x1070 + 0x268)
              & 0xf;
      DAT_1037df828 = DAT_1037df850 - 1;
      if ((int)uVar6 < DAT_1037df850) {
        DAT_1037df828 = uVar6;
      }
      FUN_10090db10(&DAT_1037df820);
      FUN_1009321a8(&DAT_1037df820,DAT_1014b36c8 != 0,0,&local_200,&local_298,&local_7f0);
      (**(code **)(*plVar19 + 0xb0))(plVar19);
      FUN_100978644(plVar19,local_200);
      if (local_7f0 != 0) {
        FUN_100978644(plVar19);
      }
      if (local_298 != 0) {
        FUN_100978644(plVar19);
      }
      lVar27 = local_d50;
    }
  }
  else if (*(int *)(lVar27 + 0x5fc) == -1) {
    pvVar16 = operator_new(0x318);
    FUN_1009299b8(pvVar16);
    *(void **)(lVar27 + 0x8b8) = pvVar16;
    FUN_100ab16ee(&local_d0,"char_i_character_shadow");
    FUN_100933e0a(pvVar16,&local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    plVar19 = *(long **)(local_d50 + 0x8b8);
    pcVar1 = *(code **)(*plVar19 + 0x120);
    FUN_100ab16ee(&local_168,"character_window_shadow");
    uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_168);
    uVar9 = FUN_1008d7db0(uVar9);
    (*pcVar1)(plVar19,0,uVar9);
    if (local_160 != &local_150) {
      _free(local_160);
    }
    lVar27 = local_d50;
    (**(code **)(**(long **)(local_d50 + 0x150) + 0x1e8))
              (*(long **)(local_d50 + 0x150),*(undefined8 *)(local_d50 + 0x8b8));
    puVar12 = operator_new(800);
    FUN_1009299b8(puVar12);
    *(undefined4 *)((long)puVar12 + 0x314) = 0;
    *(undefined1 *)((long)puVar12 + 0x222) = 0;
    *(undefined1 *)(puVar12 + 99) = 0;
    *(undefined4 *)((long)puVar12 + 0x31c) = 0;
    *puVar12 = &PTR_FUN_1012c3c70;
    *(undefined8 **)(lVar27 + 0x8b0) = puVar12;
    FUN_100ab16ee(&local_168,"char_i_character");
    FUN_100933e0a(puVar12,&local_168);
    if (local_160 != &local_150) {
      _free(local_160);
    }
    lVar27 = local_d50;
    plVar19 = *(long **)(local_d50 + 0x8b0);
    pcVar1 = *(code **)(*plVar19 + 0x130);
    uVar9 = FUN_10095e87c(&DAT_101846c70,&local_d60,local_d70);
    (*pcVar1)(plVar19,0,uVar9);
    (**(code **)(**(long **)(lVar27 + 0x150) + 0x1e8))
              (*(long **)(lVar27 + 0x150),*(undefined8 *)(lVar27 + 0x8b0));
    FUN_100999f0a(*(undefined8 *)(lVar27 + 0x8b0),local_d60);
  }
  uVar9 = *(undefined8 *)(lVar27 + 0x150);
  FUN_100ab16ee(&local_d0,"text_attribute_points");
  FUN_100ab16ee(&local_168,"");
  local_200 = CONCAT44(local_200._4_4_,0xbf800000);
  local_298 = CONCAT44(local_298._4_4_,0xbf800000);
  local_7f0 = local_7f0 & 0xffffffff00000000;
  uVar9 = FUN_100956383(uVar9,&local_d0,&local_168);
  *(undefined8 *)(lVar27 + 0x898) = uVar9;
  if (local_160 != &local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar9 = *(undefined8 *)(lVar27 + 0x150);
  FUN_100ab16ee(&local_d0,"text_skill_points");
  FUN_100ab16ee(&local_168,"");
  local_200 = CONCAT44(local_200._4_4_,0xbf800000);
  local_298 = CONCAT44(local_298._4_4_,0xbf800000);
  local_7f0 = local_7f0 & 0xffffffff00000000;
  uVar9 = FUN_100956383(uVar9,&local_d0,&local_168);
  *(undefined8 *)(lVar27 + 0x8a0) = uVar9;
  if (local_160 != &local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar9 = *(undefined8 *)(lVar27 + 0x150);
  FUN_100ab16ee(&local_d0,"text_weapon_prop_points");
  FUN_100ab16ee(&local_168,"");
  local_200 = CONCAT44(local_200._4_4_,0xbf800000);
  local_298 = CONCAT44(local_298._4_4_,0xbf800000);
  local_7f0 = local_7f0 & 0xffffffff00000000;
  uVar9 = FUN_100956383(uVar9,&local_d0,&local_168);
  puVar4 = local_d70;
  *(undefined8 *)(lVar27 + 0x8a8) = uVar9;
  if (local_160 != &local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_10099a064(lVar27);
  FUN_10099b480(lVar27);
  FUN_10099c24e(lVar27);
  lVar13 = DAT_1018450c0;
  lVar11 = *(long *)(DAT_1018450c0 + 0x141a8);
  uVar26 = (ulong)*(int *)(lVar27 + 0x18);
  puVar18 = (undefined4 *)(lVar11 + 0x2d8 + uVar26 * 0x1070);
  uVar28 = puVar18[1];
  uVar2 = puVar18[2];
  uVar3 = puVar18[3];
  *(undefined4 *)(lVar27 + 0x8f0) = *puVar18;
  *(undefined4 *)(lVar27 + 0x8f4) = uVar28;
  *(undefined4 *)(lVar27 + 0x8f8) = uVar2;
  *(undefined4 *)(lVar27 + 0x8fc) = uVar3;
  *(undefined4 *)(lVar27 + 0x8c4) = *(undefined4 *)(lVar11 + 0x290 + uVar26 * 0x1070);
  for (lVar24 = 0;
      *(undefined4 *)(lVar27 + 0x8c8 + lVar24 * 4) =
           *(undefined4 *)((long)(int)uVar26 * 0x1070 + lVar11 + 0x294 + lVar24 * 4), lVar24 != 2;
      lVar24 = lVar24 + 1) {
    uVar26 = (ulong)*puVar4;
  }
  lVar24 = 0;
  do {
    *(undefined4 *)(lVar27 + 0x900 + lVar24 * 4) =
         *(undefined4 *)((long)*(int *)(lVar27 + 0x18) * 0x1070 + lVar11 + 0x2a0 + lVar24 * 4);
    lVar24 = lVar24 + 1;
  } while (lVar24 != 6);
  iVar22 = *(int *)(lVar27 + 0x18);
  lVar24 = 0;
  do {
    *(undefined4 *)(lVar27 + 0x8d4 + lVar24 * 4) =
         *(undefined4 *)(lVar11 + 0x2b8 + (long)iVar22 * 0x1070 + lVar24 * 4);
    lVar24 = lVar24 + 1;
  } while (lVar24 != 7);
  *(undefined1 *)(lVar27 + 0x8c0) = 0;
  lVar11 = DAT_101846b20;
  uVar9 = DAT_101846b18;
  if (*(int *)(lVar27 + 0x5fc) == 1) {
    FUN_100ab16ee(&local_d0,"ui_tutorial");
    uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100ab16ee(&local_168,"ui_tutorial_character_generation");
    uVar20 = FUN_100919c3a(&DAT_1014652a0,&local_168);
    FUN_100931110(uVar9,uVar10,uVar20);
    if (local_160 != &local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar9 = 0;
  }
  else {
    if (*(int *)(lVar27 + 0x5fc) != 0) goto LAB_100998cac;
    if (*(int *)(lVar13 + 0x77c) == 0) {
      *(undefined4 *)(lVar27 + 0x5fc) = 1;
      goto LAB_100998cac;
    }
    FUN_100ab16ee(&local_d0,"ui_question_saving_policy");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100ab16ee(&local_168,"ui_saving_policy_realistic");
    lVar13 = FUN_100919c3a(&DAT_1014652a0,&local_168);
    lVar27 = lVar13 + 8;
    if (*(long *)(lVar13 + 8) != 0) {
      lVar27 = *(long *)(lVar13 + 8);
    }
    FUN_100ab16ee(&local_200,"ui_saving_policy_nonrealistic");
    lVar24 = FUN_100919c3a(&DAT_1014652a0,&local_200);
    lVar13 = lVar24 + 8;
    if (*(long *)(lVar24 + 8) != 0) {
      lVar13 = *(long *)(lVar24 + 8);
    }
    *(undefined4 *)(lVar11 + 0x1bc) = 0;
    if (*(undefined1 **)(lVar11 + 0x1b0) != (undefined1 *)0x0) {
      **(undefined1 **)(lVar11 + 0x1b0) = 0;
    }
    FUN_100ab1816(lVar11 + 0x20,uVar9);
    *(undefined4 *)(lVar11 + 0x19c) = 2;
    FUN_100ab186c(lVar11 + 0x240,lVar27);
    FUN_100ab186c(lVar11 + 0x2d8,lVar13);
    FUN_100ab186c(lVar11 + 0x370,"");
    FUN_100ab186c(lVar11 + 0x408,"");
    FUN_100ab186c(lVar11 + 0x4a0,"");
    FUN_100ab186c(lVar11 + 0x538,"");
    *(undefined4 *)(lVar11 + 0x198) = 0xffffffff;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    if (local_160 != &local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar9 = 1;
  }
  FUN_100924b96(&DAT_101846b18,uVar9);
LAB_100998cac:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

