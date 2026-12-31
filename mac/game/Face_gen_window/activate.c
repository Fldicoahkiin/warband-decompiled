// Face_gen_window::activate()  macOS 0x10092d3ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10092d3ec(long *param_1)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  void *pvVar9;
  long *plVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  undefined4 uVar18;
  float fVar20;
  undefined1 auVar21 [12];
  float fVar19;
  undefined1 auVar22 [12];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 local_978;
  long local_970;
  undefined8 local_968;
  long local_960;
  long local_958;
  undefined4 local_94c;
  long *local_948;
  long local_940;
  float local_938;
  float local_934;
  undefined1 local_930 [8];
  undefined1 *local_928;
  undefined1 local_918 [128];
  undefined1 local_898 [8];
  undefined1 *local_890;
  undefined1 local_880 [128];
  undefined1 local_800 [8];
  undefined1 *local_7f8;
  undefined1 local_7e8 [128];
  undefined4 local_768;
  undefined4 uStack_764;
  undefined8 *local_760;
  undefined8 local_750 [16];
  undefined1 local_6d0 [8];
  undefined1 *local_6c8;
  undefined1 local_6b8 [128];
  undefined1 local_638 [8];
  undefined1 *local_630;
  undefined1 local_620 [128];
  undefined1 local_5a0 [8];
  undefined1 *local_598;
  undefined1 local_588 [128];
  undefined1 local_508 [8];
  undefined1 *local_500;
  undefined1 local_4f0 [128];
  undefined1 local_470 [8];
  undefined1 *local_468;
  undefined1 local_458 [128];
  undefined1 local_3d8 [8];
  undefined1 *local_3d0;
  undefined1 local_3c0 [128];
  undefined1 local_340 [8];
  undefined1 *local_338;
  undefined1 local_328 [128];
  undefined1 local_2a8 [8];
  undefined1 *local_2a0;
  undefined1 local_290 [128];
  undefined1 local_210 [8];
  undefined1 *local_208;
  undefined1 local_1f8 [128];
  undefined8 local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 local_d8;
  uint *local_d0;
  undefined8 local_c8;
  uint local_c0 [2];
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar3 = 0;
  param_1[0xca] = 0;
  param_1[0xc9] = 0;
  param_1[0xcb] = 0x3f0000003f000000;
  *(undefined4 *)(param_1 + 0x53) = 0;
  if (-1 < (long)(int)param_1[3]) {
    lVar16 = *(long *)(DAT_1018450c0 + 0x141a8) + 0x600 + (long)(int)param_1[3] * 0x1070;
    uVar3 = *(uint *)(lVar16 + -0x398) & 0xf;
    *(uint *)(param_1 + 0x53) = uVar3;
    lVar13 = 0;
    do {
      param_1[lVar13 + 0xd0] = *(long *)(lVar16 + lVar13 * 8);
      lVar13 = lVar13 + 1;
    } while (lVar13 != 4);
    if ((int)param_1[1] == 2) {
      lVar14 = (long)DAT_101846dd0;
      lVar13 = DAT_101846dd8 + 0xa0;
      lVar15 = 0;
      do {
        *(undefined8 *)(lVar16 + lVar15 * 8) = *(undefined8 *)(lVar13 + lVar14 * 0x118 + lVar15 * 8)
        ;
        lVar15 = lVar15 + 1;
      } while (lVar15 != 4);
    }
  }
  local_958 = (long)*(int *)(DAT_1037df838 + 0x168 + (ulong)uVar3 * 0x478);
  FUN_100a20e36(&DAT_10383a160);
  _DAT_10384a09c = 1;
  *(undefined4 *)(DAT_1018450c0 + 0x19634) = 0;
  FUN_100ab16ee(&local_d8,"face_gen");
  plVar5 = operator_new(0x3d0);
  FUN_100929938(plVar5,&local_d8);
  ppuVar6 = &PTR_FUN_100dd2d88;
  *plVar5 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar5 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar5 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar17 = (long *)plVar5[0x5d];
  if (plVar17 == (long *)0x0) {
    *(undefined8 *)((long)plVar5 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar17 + 0xe0))(plVar17,plVar5);
    ppuVar6 = (undefined **)*plVar5;
  }
  (*(code *)ppuVar6[0x1d])(plVar5);
  local_178 = 0x3f4001503f8000a8;
  (**(code **)(*plVar5 + 0xf0))(plVar5);
  FUN_100929ec4(&DAT_10383a160,plVar5);
  param_1[0x2a] = (long)plVar5;
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  FUN_100ab16ee(&local_d8,"face_gen_window");
  uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d8);
  uVar7 = FUN_1008d7db0(uVar7);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  (**(code **)(*(long *)param_1[0x2a] + 0x120))((long *)param_1[0x2a],0,uVar7);
  FUN_100ab16ee(&local_d8,"face_deform_key_h");
  local_934 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  puVar8 = operator_new(0x3d0);
  lVar16 = param_1[0x2a];
  FUN_100ab16ee(&local_178,"_deform");
  local_c8 = 0x80;
  local_c0[0] = local_c0[0] & 0xffffff00;
  local_d8 = (ulong)(uint)local_d8._4_4_ << 0x20;
  local_d0 = local_c0;
  FUN_100ab1816(&local_d8,lVar16 + 0x318);
  FUN_100ab192e(&local_d8,&local_178);
  FUN_100929938(puVar8,&local_d8);
  *puVar8 = &PTR_FUN_100dd0680;
  param_1[0x56] = (long)puVar8;
  local_948 = param_1;
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  if ((undefined4 *)CONCAT44(uStack_16c,uStack_170) != &uStack_160) {
    _free((undefined4 *)CONCAT44(uStack_16c,uStack_170));
  }
  plVar17 = local_948;
  lVar16 = local_948[0x56];
  FUN_100ab16ee(local_210,"face_bo_deform");
  FUN_100933e0a(lVar16,local_210);
  local_960 = local_958 + -1;
  if (local_208 != local_1f8) {
    _free(local_208);
  }
  plVar5 = (long *)plVar17[0x56];
  local_d8._4_4_ = (float)(int)local_960 * local_934 + *(float *)(plVar5 + 0x37);
  local_d8._0_4_ = *(undefined4 *)((long)plVar5 + 0x1b4);
  (**(code **)(*plVar5 + 0xf0))(plVar5,&local_d8);
  puVar8 = operator_new(0x3d0);
  lVar16 = plVar17[0x2a];
  FUN_100ab16ee(&local_178,"_buttons");
  local_c8 = 0x80;
  local_c0[0] = local_c0[0] & 0xffffff00;
  local_d8 = (ulong)(uint)local_d8._4_4_ << 0x20;
  local_d0 = local_c0;
  FUN_100ab1816(&local_d8,lVar16 + 0x318);
  FUN_100ab192e(&local_d8,&local_178);
  FUN_100929938(puVar8,&local_d8);
  *puVar8 = &PTR_FUN_100dd0680;
  plVar17[0x57] = (long)puVar8;
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  if ((undefined4 *)CONCAT44(uStack_16c,uStack_170) != &uStack_160) {
    _free((undefined4 *)CONCAT44(uStack_16c,uStack_170));
  }
  plVar17 = local_948;
  lVar16 = local_948[0x57];
  FUN_100ab16ee(local_2a8,"face_bo_button");
  FUN_100933e0a(lVar16,local_2a8);
  if (local_2a0 != local_290) {
    _free(local_2a0);
  }
  lVar16 = plVar17[0x2a];
  local_d8 = plVar17[0x57];
  if (*(ulong **)(lVar16 + 0x3b8) < *(ulong **)(lVar16 + 0x3c0)) {
    **(ulong **)(lVar16 + 0x3b8) = local_d8;
    *(long *)(lVar16 + 0x3b8) = *(long *)(lVar16 + 0x3b8) + 8;
  }
  else {
    FUN_100934e50(lVar16 + 0x3b0,&local_d8);
  }
  plVar5 = (long *)plVar17[0x56];
  pcVar2 = *(code **)(*plVar5 + 0x198);
  FUN_100ab16ee(&local_d8,"");
  (*pcVar2)(plVar5,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  if (1 < (int)local_958) {
    lVar16 = 0;
    local_940 = 0x98;
    do {
      local_d0 = local_c0;
      local_c8 = 0x80;
      local_c0[0] = local_c0[0] & 0xffffff00;
      local_d8 = local_d8 & 0xffffffff00000000;
      lVar13 = plVar17[0x56];
      FUN_100ab16ee(&local_178,"face_sl_deform_key_base");
      plVar5 = (long *)FUN_100935211(lVar13,&local_178);
      plVar17[lVar16 + 0x59] = (long)plVar5;
      if ((undefined4 *)CONCAT44(uStack_16c,uStack_170) != &uStack_160) {
        _free((undefined4 *)CONCAT44(uStack_16c,uStack_170));
        plVar5 = (long *)plVar17[lVar16 + 0x59];
      }
      local_938 = (float)(int)lVar16 * local_934;
      fVar23 = *(float *)(plVar5 + 0x36);
      *(float *)(plVar5 + 0x36) = fVar23 + local_938;
      plVar17 = (long *)plVar5[0x5d];
      if (plVar17 == (long *)0x0) {
        *(undefined4 *)((long)plVar5 + 0x1a4) = *(undefined4 *)((long)plVar5 + 0x1ac);
        *(float *)(plVar5 + 0x35) = fVar23 + local_938;
      }
      else {
        (**(code **)(*plVar17 + 0xe0))(plVar17,plVar5);
      }
      (**(code **)(*plVar5 + 0xe8))(plVar5);
      lVar13 = (long)(int)local_948[0x53] * 0x478;
      if ((int)lVar16 < *(int *)(DAT_1037df838 + 0x168 + lVar13)) {
        lVar13 = *(long *)(DAT_1037df838 + 0x170 + lVar13);
        lVar14 = FUN_1009094bc(&DAT_1014652a0,lVar13 + local_940);
        plVar17 = local_948;
        lVar13 = lVar13 + -0x98 + local_940;
        if (lVar14 != 0) {
          lVar13 = lVar14;
        }
        FUN_100ab1816(&local_d8,lVar13);
      }
      else {
        FUN_100ab186c(&local_d8,"error");
        plVar17 = local_948;
      }
      pvVar9 = operator_new(0x318);
      FUN_1009299b8(pvVar9);
      plVar17[lVar16 + 0x89] = (long)pvVar9;
      FUN_100ab16ee(local_340,"face_t_deform_key_base");
      FUN_100933e0a(pvVar9,local_340);
      if (local_338 != local_328) {
        _free(local_338);
      }
      plVar5 = (long *)plVar17[lVar16 + 0x89];
      fVar23 = *(float *)(plVar5 + 0x36);
      *(float *)(plVar5 + 0x36) = local_938 + fVar23;
      plVar11 = (long *)plVar5[0x5d];
      if (plVar11 == (long *)0x0) {
        *(undefined4 *)((long)plVar5 + 0x1a4) = *(undefined4 *)((long)plVar5 + 0x1ac);
        *(float *)(plVar5 + 0x35) = local_938 + fVar23;
      }
      else {
        (**(code **)(*plVar11 + 0xe0))(plVar11,plVar5);
      }
      (**(code **)(*plVar5 + 0xe8))(plVar5);
      (**(code **)(*(long *)plVar17[lVar16 + 0x89] + 0x198))
                ((long *)plVar17[lVar16 + 0x89],&local_d8);
      (**(code **)(*(long *)plVar17[0x56] + 0x1e8))((long *)plVar17[0x56],plVar17[lVar16 + 0x89]);
      if (local_d0 != local_c0) {
        _free(local_d0);
      }
      lVar16 = lVar16 + 1;
      local_940 = local_940 + 0x148;
    } while (lVar16 < local_960);
  }
  lVar16 = plVar17[0x2a];
  FUN_100ab16ee(&local_d8,"face_s_deform");
  uVar7 = FUN_100934f77(lVar16,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  lVar16 = plVar17[0x56];
  FUN_100ab16ee(&local_d8,"face_sc_deform");
  lVar16 = FUN_100935494(lVar16,&local_d8,uVar7);
  plVar17[0x55] = lVar16;
  if (local_d0 != local_c0) {
    _free(local_d0);
    lVar16 = plVar17[0x55];
  }
  FUN_10093563c(lVar16);
  lVar16 = plVar17[0x2a];
  local_d8 = plVar17[0x55];
  if (*(long **)(lVar16 + 0x3b8) < *(long **)(lVar16 + 0x3c0)) {
    **(long **)(lVar16 + 0x3b8) = local_d8;
    *(long *)(lVar16 + 0x3b8) = *(long *)(lVar16 + 0x3b8) + 8;
  }
  else {
    FUN_100934e50(lVar16 + 0x3b0,&local_d8);
  }
  plVar17[0x58] = 0;
  if (DAT_101465204 != 0) {
    plVar5 = (long *)plVar17[0x2a];
    FUN_100ab16ee(&local_178,"key");
    plVar10 = operator_new(800);
    FUN_1009299b8(plVar10);
    *(undefined4 *)((long)plVar10 + 0x314) = 0;
    *(undefined1 *)((long)plVar10 + 0x222) = 0;
    ppuVar6 = &PTR_FUN_1012c2950;
    *plVar10 = (long)&PTR_FUN_1012c2950;
    *(undefined1 *)(plVar10 + 99) = 0;
    *(undefined4 *)((long)plVar10 + 0x31c) = 0;
    *(undefined8 *)((long)plVar10 + 0x1ac) = 0x3f3851ec00000000;
    plVar11 = (long *)plVar10[0x5d];
    if (plVar11 == (long *)0x0) {
      *(undefined8 *)((long)plVar10 + 0x1a4) = 0x3f3851ec00000000;
    }
    else {
      (**(code **)(*plVar11 + 0xe0))(plVar11,plVar10);
      ppuVar6 = (undefined **)*plVar10;
    }
    (*(code *)ppuVar6[0x1d])(plVar10);
    local_d8 = 0x3ce560423f000000;
    (**(code **)(*plVar10 + 0xf0))(plVar10);
    pcVar2 = *(code **)(*plVar10 + 0x120);
    FUN_100ab16ee(&local_d8,"button5_up");
    uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d8);
    uVar7 = FUN_1008d7db0(uVar7);
    (*pcVar2)(plVar10,4,uVar7);
    if (local_d0 != local_c0) {
      _free(local_d0);
    }
    pcVar2 = *(code **)(*plVar10 + 0x120);
    FUN_100ab16ee(&local_d8,"button5_down");
    uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d8);
    uVar7 = FUN_1008d7db0(uVar7);
    (*pcVar2)(plVar10,3,uVar7);
    if (local_d0 != local_c0) {
      _free(local_d0);
    }
    pcVar2 = *(code **)(*plVar10 + 0x120);
    FUN_100ab16ee(&local_d8,"button5_hl");
    uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d8);
    uVar7 = FUN_1008d7db0(uVar7);
    (*pcVar2)(plVar10,5,uVar7);
    if (local_d0 != local_c0) {
      _free(local_d0);
    }
    (**(code **)(*plVar10 + 0x198))(plVar10,&local_178);
    (**(code **)(*plVar5 + 0x1e8))(plVar5,plVar10);
    plVar17[0x58] = (long)plVar10;
    if ((undefined4 *)CONCAT44(uStack_16c,uStack_170) != &uStack_160) {
      _free((undefined4 *)CONCAT44(uStack_16c,uStack_170));
      plVar10 = (long *)plVar17[0x58];
    }
    (**(code **)(*plVar10 + 0x1b8))(plVar10);
  }
  FUN_100ab16ee(&local_d8,"face_button_h");
  local_94c = FUN_100933d9a(&DAT_1017138e0,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  FUN_100ab16ee(&local_d8,"face_button_arrow_h");
  local_934 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  FUN_100ab16ee(&local_d8,"arrow_button_height");
  uVar18 = FUN_100933d9a(&DAT_1017138e0,&local_d8);
  local_940 = CONCAT44(local_940._4_4_,uVar18);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  FUN_100ab16ee(&local_d8,"arrow_button_width_ratio");
  local_938 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  lVar16 = FUN_10093574a(plVar17[0x57]);
  plVar17[0xbb] = lVar16;
  FUN_100ab16ee(local_3d8,"face_b_next_face");
  FUN_100933e0a(lVar16,local_3d8);
  if (local_3d0 != local_3c0) {
    _free(local_3d0);
  }
  lVar16 = FUN_10093574a(plVar17[0x57]);
  plVar17[0xb9] = lVar16;
  FUN_100ab16ee(local_470,"face_b_next_beard");
  FUN_100933e0a(lVar16,local_470);
  if (local_468 != local_458) {
    _free(local_468);
  }
  lVar16 = FUN_10093574a(plVar17[0x57]);
  plVar17[0xba] = lVar16;
  FUN_100ab16ee(local_508,"face_b_next_hair");
  FUN_100933e0a(lVar16,local_508);
  if (local_500 != local_4f0) {
    _free(local_500);
  }
  lVar16 = FUN_100935928(plVar17[0x57]);
  plVar17[0xbe] = lVar16;
  FUN_100ab16ee(local_5a0,"face_b_prev_face");
  FUN_100933e0a(lVar16,local_5a0);
  if (local_598 != local_588) {
    _free(local_598);
  }
  lVar16 = FUN_100935928(plVar17[0x57]);
  plVar17[0xbc] = lVar16;
  FUN_100ab16ee(local_638,"face_b_prev_beard");
  FUN_100933e0a(lVar16,local_638);
  if (local_630 != local_620) {
    _free(local_630);
  }
  lVar16 = FUN_100935928(plVar17[0x57]);
  plVar17[0xbd] = lVar16;
  FUN_100ab16ee(local_6d0,"face_b_prev_hair");
  FUN_100933e0a(lVar16,local_6d0);
  if (local_6c8 != local_6b8) {
    _free(local_6c8);
  }
  plVar5 = (long *)plVar17[0x57];
  if ((DAT_1037df828 == 1) && (DAT_1014b3734 != 0)) {
    FUN_100ab16ee(&local_178,"ui_change_accessories");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_178);
    FUN_100ab16ee(&local_768,"face_t_change_beard");
    plVar11 = operator_new(0x318);
    FUN_1009299b8(plVar11);
    FUN_100ab1754((undefined4 *)&local_d8,(long)&local_768);
    FUN_100933e0a(plVar11,&local_d8);
    if (local_d0 != local_c0) {
      _free(local_d0);
    }
    (**(code **)(*plVar11 + 0x198))(plVar11,uVar7);
    (**(code **)(*plVar5 + 0x1e8))(plVar5,plVar11);
  }
  else {
    FUN_100ab16ee(&local_178,"ui_change_beard");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_178);
    FUN_100ab16ee(&local_768,"face_t_change_beard");
    plVar11 = operator_new(0x318);
    FUN_1009299b8(plVar11);
    FUN_100ab1754((undefined4 *)&local_d8,(long)&local_768);
    FUN_100933e0a(plVar11,&local_d8);
    if (local_d0 != local_c0) {
      _free(local_d0);
    }
    (**(code **)(*plVar11 + 0x198))(plVar11,uVar7);
    (**(code **)(*plVar5 + 0x1e8))(plVar5,plVar11);
  }
  plVar17[0xbf] = (long)plVar11;
  if (local_760 != local_750) {
    _free(local_760);
  }
  if ((undefined4 *)CONCAT44(uStack_16c,uStack_170) != &uStack_160) {
    _free((undefined4 *)CONCAT44(uStack_16c,uStack_170));
  }
  plVar5 = (long *)plVar17[0x57];
  FUN_100ab16ee(&local_178,"ui_change_skin");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_178);
  FUN_100ab16ee(&local_768,"face_t_change_face");
  plVar11 = operator_new(0x318);
  FUN_1009299b8(plVar11);
  FUN_100ab1754((undefined4 *)&local_d8,(long)&local_768);
  FUN_100933e0a(plVar11,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  (**(code **)(*plVar11 + 0x198))(plVar11,uVar7);
  (**(code **)(*plVar5 + 0x1e8))(plVar5,plVar11);
  plVar17[0xc1] = (long)plVar11;
  if (local_760 != local_750) {
    _free(local_760);
  }
  if ((undefined4 *)CONCAT44(uStack_16c,uStack_170) != &uStack_160) {
    _free((undefined4 *)CONCAT44(uStack_16c,uStack_170));
  }
  plVar5 = (long *)plVar17[0x57];
  FUN_100ab16ee(&local_178,"ui_change_hair");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_178);
  FUN_100ab16ee(&local_768,"face_t_change_hair");
  plVar11 = operator_new(0x318);
  FUN_1009299b8(plVar11);
  FUN_100ab1754((undefined4 *)&local_d8,(long)&local_768);
  FUN_100933e0a(plVar11,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  (**(code **)(*plVar11 + 0x198))(plVar11,uVar7);
  (**(code **)(*plVar5 + 0x1e8))(plVar5,plVar11);
  plVar17[0xc0] = (long)plVar11;
  if (local_760 != local_750) {
    _free(local_760);
  }
  if ((undefined4 *)CONCAT44(uStack_16c,uStack_170) != &uStack_160) {
    _free((undefined4 *)CONCAT44(uStack_16c,uStack_170));
  }
  lVar16 = plVar17[0x57];
  FUN_100ab16ee(&local_d8,"face_sl_age");
  lVar16 = FUN_100935211(lVar16,&local_d8);
  plVar17[0xc2] = lVar16;
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  plVar5 = (long *)plVar17[0x57];
  FUN_100ab16ee(&local_178,"ui_age");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_178);
  FUN_100ab16ee(&local_768,"face_t_age");
  plVar11 = operator_new(0x318);
  FUN_1009299b8(plVar11);
  FUN_100ab1754((undefined4 *)&local_d8,(long)&local_768);
  FUN_100933e0a(plVar11,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  (**(code **)(*plVar11 + 0x198))(plVar11,uVar7);
  (**(code **)(*plVar5 + 0x1e8))(plVar5,plVar11);
  plVar17[0xc4] = (long)plVar11;
  if (local_760 != local_750) {
    _free(local_760);
  }
  if ((undefined4 *)CONCAT44(uStack_16c,uStack_170) != &uStack_160) {
    _free((undefined4 *)CONCAT44(uStack_16c,uStack_170));
  }
  lVar16 = plVar17[0x57];
  FUN_100ab16ee(&local_d8,"face_sl_hair_color");
  lVar16 = FUN_100935211(lVar16,&local_d8);
  plVar17[0xc3] = lVar16;
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  plVar5 = (long *)plVar17[0x57];
  FUN_100ab16ee(&local_178,"ui_change_hair_color");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_178);
  FUN_100ab16ee(&local_768,"face_t_hair_color");
  plVar11 = operator_new(0x318);
  FUN_1009299b8(plVar11);
  FUN_100ab1754((undefined4 *)&local_d8,(long)&local_768);
  FUN_100933e0a(plVar11,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  (**(code **)(*plVar11 + 0x198))(plVar11,uVar7);
  (**(code **)(*plVar5 + 0x1e8))(plVar5,plVar11);
  plVar17[0xc5] = (long)plVar11;
  if (local_760 != local_750) {
    _free(local_760);
  }
  if ((undefined4 *)CONCAT44(uStack_16c,uStack_170) != &uStack_160) {
    _free((undefined4 *)CONCAT44(uStack_16c,uStack_170));
  }
  if (*(int *)(DAT_1037df838 + 0x1e0 + (long)(int)plVar17[0x53] * 0x478) == 0) {
    (**(code **)(*(long *)plVar17[0xb9] + 0x1b8))();
    (**(code **)(*(long *)plVar17[0xbc] + 0x1b8))();
    (**(code **)(*(long *)plVar17[0xbf] + 0x1b8))();
  }
  lVar16 = plVar17[0x57];
  FUN_100ab16ee(&local_768,"ui_randomize");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_768);
  FUN_100ab16ee(&local_d8,"medium_button");
  FUN_100ab16ee(&local_178,"medium_button_down");
  lVar16 = FUN_100929b78(lVar16,uVar7,&local_d8,&local_178);
  if ((undefined4 *)CONCAT44(uStack_16c,uStack_170) != &uStack_160) {
    _free((undefined4 *)CONCAT44(uStack_16c,uStack_170));
  }
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  plVar17 = local_948;
  local_948[200] = lVar16;
  if (local_760 != local_750) {
    _free(local_760);
    lVar16 = plVar17[200];
  }
  FUN_100ab16ee(local_800,"face_b_randomize");
  FUN_100933e0a(lVar16,local_800);
  if (local_7f8 != local_7e8) {
    _free(local_7f8);
  }
  lVar16 = plVar17[0x57];
  FUN_100ab16ee(&local_768,"ui_reset");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_768);
  FUN_100ab16ee(&local_d8,"medium_button");
  FUN_100ab16ee(&local_178,"medium_button_down");
  lVar16 = FUN_100929b78(lVar16,uVar7,&local_d8,&local_178);
  if ((undefined4 *)CONCAT44(uStack_16c,uStack_170) != &uStack_160) {
    _free((undefined4 *)CONCAT44(uStack_16c,uStack_170));
  }
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  plVar17 = local_948;
  local_948[199] = lVar16;
  if (local_760 != local_750) {
    _free(local_760);
    lVar16 = plVar17[199];
  }
  FUN_100ab16ee(local_898,"face_b_reset");
  FUN_100933e0a(lVar16,local_898);
  if (local_890 != local_880) {
    _free(local_890);
  }
  lVar16 = plVar17[0x57];
  FUN_100ab16ee(&local_768,"ui_done");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_768);
  FUN_100ab16ee(&local_d8,"medium_button");
  FUN_100ab16ee(&local_178,"medium_button_down");
  lVar16 = FUN_100929b78(lVar16,uVar7,&local_d8,&local_178);
  if ((undefined4 *)CONCAT44(uStack_16c,uStack_170) != &uStack_160) {
    _free((undefined4 *)CONCAT44(uStack_16c,uStack_170));
  }
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  plVar17 = local_948;
  local_948[0xc6] = lVar16;
  if (local_760 != local_750) {
    _free(local_760);
    lVar16 = plVar17[0xc6];
  }
  FUN_100ab16ee(local_930,"face_b_done");
  FUN_100933e0a(lVar16,local_930);
  if (local_928 != local_918) {
    _free(local_928);
  }
  pvVar9 = operator_new(0x648);
  FUN_100935b06(pvVar9);
  plVar17[0x2b] = (long)pvVar9;
  pvVar9 = operator_new(0x3f8);
  local_d8 = 0xc2a00000c2a00000;
  local_178 = 0x42a0000042a00000;
  local_768 = 0;
  local_968 = (ulong)local_968._4_4_ << 0x20;
  local_978 = (ulong)local_978._4_4_ << 0x20;
  FUN_100935b7e((long)pvVar9,&local_d8,&local_178,&local_768,(undefined4 *)&local_968,
                (undefined4 *)&local_978);
  plVar17[0x54] = (long)pvVar9;
  *(undefined8 *)((long)pvVar9 + 0xa0) = 0x3e6b851f3e6b851f;
  *(undefined8 *)((long)pvVar9 + 0xa8) = 0x3f8000003e99999a;
  *(undefined8 *)((long)pvVar9 + 0xb0) = 0x3e99999a3cf5c28f;
  *(undefined8 *)((long)pvVar9 + 0xb8) = 0x3f8000003e051eb8;
  local_168 = 0xffffffff;
  uStack_164 = 0xffffffff;
  uStack_160 = 0xffffffff;
  uStack_15c = 0xffffffff;
  local_178 = 0xffffffffffffffff;
  uStack_170 = 0xffffffff;
  uStack_16c = 0xffffffff;
  local_158 = 0xffffffffffffffff;
  local_d8 = 0x3f800000;
  local_d0 = (uint *)((ulong)local_d0 & 0xffffffff00000000);
  local_c8 = 0x3f80000000000000;
  local_c0[0] = 0;
  local_b8 = 0;
  local_b0 = 0x3f800000;
  local_a8 = 0;
  local_a0 = 0;
  local_768 = 1;
  local_968 = CONCAT44(local_968._4_4_,0xffffffff);
  plVar5 = (long *)FUN_100a3a998(pvVar9,(int)plVar17[3],0xffffffff,&local_d8,&local_768,&local_968,
                                 plVar17 + 0xd4,0x10,0,&local_178);
  plVar17[0xf0] = (long)plVar5;
  (**(code **)(*plVar5 + 0xa8))(plVar5,2);
  local_d8 = CONCAT44(local_d8._4_4_,0x3f800000);
  FUN_10090fbae(plVar17[0xf0],&local_d8);
  lVar16 = plVar17[0xf0];
  *(undefined4 *)(lVar16 + 0xd0) = 0x41200000;
  *(undefined4 *)(lVar16 + 0x308) = 0x3f000000;
  *(undefined4 *)(*(long *)(*(long *)(lVar16 + 0x338) + 0x70) + 0xb4) = 0x14;
  plVar5 = (long *)plVar17[0x2b];
  plVar5[99] = plVar17[0x54];
  local_968 = 0x3ee147ae3eeae148;
  fVar23 = 0.05125;
  if ((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
    fVar23 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
    auVar21 = ZEXT812(0x3f800000);
    if (auVar21._0_4_ <= fVar23) {
      auVar21._4_8_ = auVar21._4_8_;
      auVar21._0_4_ = fVar23;
    }
    fVar23 = -0.44875 / auVar21._0_4_ + 0.5;
    local_968 = CONCAT44(0x3ee147ae,0.45875 / auVar21._0_4_);
  }
  *(float *)((long)plVar5 + 0x1ac) = fVar23;
  *(undefined4 *)(plVar5 + 0x36) = 0x3e88a3d7;
  plVar11 = (long *)plVar5[0x5d];
  if (plVar11 == (long *)0x0) {
    *(float *)((long)plVar5 + 0x1a4) = fVar23;
    *(undefined4 *)(plVar5 + 0x35) = 0x3e88a3d7;
  }
  else {
    (**(code **)(*plVar11 + 0xe0))(plVar11,plVar5);
  }
  (**(code **)(*plVar5 + 0xe8))(plVar5);
  (**(code **)(*(long *)plVar17[0x2b] + 0xf0))((long *)plVar17[0x2b],&local_968);
  lVar16 = plVar17[0x2b];
  puVar1 = (uint *)(lVar16 + 0x53c);
  *puVar1 = *puVar1 | 0x200;
  *(undefined4 *)(lVar16 + 0x540) = 0xff201815;
  lVar16 = FUN_100a45afc(plVar17[0x54],9);
  plVar17[0xf1] = lVar16;
  *(undefined4 *)(lVar16 + 0x68) = 0x3f800000;
  *(undefined8 *)(lVar16 + 0x6c) = 0;
  *(undefined8 *)(lVar16 + 0x78) = 0x3f80000000000000;
  *(undefined4 *)(lVar16 + 0x80) = 0;
  *(undefined8 *)(lVar16 + 0x88) = 0;
  *(undefined4 *)(lVar16 + 0x90) = 0x3f800000;
  *(undefined8 *)(lVar16 + 0x98) = 0;
  *(undefined4 *)(lVar16 + 0xa0) = 0;
  FUN_100ab16ee(&local_d8,"ch_meet_plain_a");
  FUN_100a5e1f0(&local_768,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  puVar8 = (undefined8 *)CONCAT44(uStack_764,local_768);
  lVar16 = plVar17[0xf1];
  if (puVar8 != local_760) {
    do {
      uVar7 = FUN_1008d7db0(*puVar8);
      FUN_1009018aa(lVar16,uVar7);
      puVar8 = puVar8 + 1;
      lVar16 = plVar17[0xf1];
    } while (puVar8 != local_760);
  }
  *(undefined8 *)(lVar16 + 0xf4) = 0;
  *(undefined4 *)(lVar16 + 0xfc) = 0x3f8ccccd;
  local_d8 = CONCAT44(local_d8._4_4_,0x47c35000);
  (**(code **)(*(long *)plVar17[0xf1] + 0x38))((long *)plVar17[0xf1],&local_d8,1);
  iVar4 = 0;
  if ((DAT_1018450c8 != 0) && (DAT_1018450c0 != 0)) {
    FUN_100a25af6(&local_d8);
    lVar16 = DAT_1018450c0;
    *(undefined8 *)(DAT_1018450c0 + 0x1a0) = 0xffffffffffffffff;
    *(undefined8 *)(lVar16 + 0x1a8) = 0xbf800000;
    *(undefined4 *)(lVar16 + 0x1b0) = 0xbf800000;
    *(undefined4 *)(lVar16 + 0x1c0) = 0xbf800000;
    *(undefined4 *)(lVar16 + 0x1d0) = 0xbf800000;
    lVar13 = DAT_1018450c8;
    *(undefined4 *)(DAT_1018450c8 + 0xd8b0) = 0xbf800000;
    *(undefined4 *)(lVar13 + 0xd8cc) = 0xffffffff;
    *(undefined4 *)(lVar13 + 0xd8d8) = 0xbf800000;
    uVar7 = FUN_100909698(lVar16 + 0x870,*(undefined4 *)(lVar16 + 0x738));
    lVar16 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
    FUN_100a24e68(lVar13,uVar7,&local_d8,*(undefined4 *)(lVar16 + 0x5368));
    iVar4 = *(int *)(DAT_1018450c8 + 0xd8d4);
  }
  plVar5 = (long *)FUN_100a45afc(plVar17[0x54],9);
  lVar15 = (long)iVar4 * 0x170;
  uVar7 = FUN_100a5d7b0(&DAT_10384ba20,DAT_1037df800 + lVar15);
  lVar16 = FUN_1008d7db0(uVar7);
  FUN_1008dcd7a(0x42f00000,lVar16);
  *(byte *)(lVar16 + 0x2ba) = *(byte *)(lVar16 + 0x2ba) & 0xfe;
  FUN_1009018aa(plVar5,lVar16);
  iVar4 = (int)((float)((&DAT_101843d90)[*(int *)(DAT_1018450c0 + 0x14488)] -
                       *(long *)(DAT_1018450c0 + 0x14490)) / 100000.0);
  uVar7 = ___sincosf_stret((float)(int)(iVar4 + -0xc +
                                       (((uint)(iVar4 / 6 + (iVar4 >> 0x1f)) >> 2) - (iVar4 >> 0x1f)
                                       ) * -0x18) * 0.017453292 * -15.0 +
                           *(float *)(DAT_1037df800 + 0x9c + lVar15) * 0.017453292);
  fVar20 = (float)((ulong)uVar7 >> 0x20);
  fVar26 = (float)plVar5[0xd];
  fVar27 = (float)((ulong)plVar5[0xd] >> 0x20);
  fVar23 = *(float *)(plVar5 + 0xe);
  fVar19 = (float)uVar7;
  fVar24 = (float)plVar5[0xf];
  fVar25 = (float)((ulong)plVar5[0xf] >> 0x20);
  plVar5[0xd] = CONCAT44(fVar19 * fVar25 + fVar20 * fVar27,fVar19 * fVar24 + fVar20 * fVar26);
  plVar5[0xe] = CONCAT44(fVar20,fVar19 * *(float *)(plVar5 + 0x10) + fVar20 * fVar23);
  plVar5[0xf] = CONCAT44(fVar25 * fVar20 - fVar19 * fVar27,fVar24 * fVar20 - fVar19 * fVar26);
  plVar5[0x10] = CONCAT44(fVar20,fVar20 * *(float *)(plVar5 + 0x10) - fVar19 * fVar23);
  local_d8 = CONCAT44(local_d8._4_4_,0x4cbebc20);
  (**(code **)(*plVar5 + 0x38))(plVar5,&local_d8,1);
  *(long **)(plVar17[0x54] + 0xc0) = plVar5;
  local_d8 = 0;
  local_978 = 0;
  FUN_100a2d288(*(undefined4 *)(DAT_1018450c8 + 0xd8dc));
  lVar14 = DAT_1037df800;
  lVar13 = DAT_1018450c8;
  lVar16 = plVar17[0x54];
  *(undefined1 *)(lVar16 + 0x180) = 1;
  *(undefined4 *)(lVar16 + 0x174) = 0;
  fVar23 = *(float *)(lVar13 + 0xd8dc);
  if (fVar23 <= 0.0001) {
    fVar23 = 0.0001;
  }
  fVar23 = 1.0 / fVar23;
  auVar22 = ZEXT812(0x461c4000);
  fVar20 = auVar22._0_4_;
  fVar19 = fVar20;
  if (fVar23 <= fVar20) {
    fVar19 = fVar23;
  }
  *(uint *)(lVar16 + 0x178) = ~-(uint)(fVar23 < 0.0) & (uint)fVar19;
  *(undefined4 *)(lVar16 + 0x17c) = *(undefined4 *)(lVar14 + 0x164 + lVar15);
  *(undefined4 *)(lVar16 + 0x184) = *(undefined4 *)(lVar13 + 0xd8dc);
  fVar23 = *(float *)(lVar13 + 0xd8dc);
  if (fVar23 <= 0.0001) {
    fVar23 = 0.0001;
  }
  fVar23 = 1.0 / fVar23;
  if (fVar23 <= fVar20) {
    auVar22._4_8_ = auVar22._4_8_;
    auVar22._0_4_ = fVar23;
  }
  *(uint *)(lVar13 + 0xd8d8) = ~-(uint)(fVar23 < 0.0) & auVar22._0_4_;
  puVar8 = (undefined8 *)FUN_100935e04();
  *puVar8 = 0x3f80000000000000;
  puVar8[1] = 0x3f8000003f800000;
  *(undefined8 *)((long)puVar8 + 0x14) = 0x3f8000003f800000;
  *(undefined4 *)((long)puVar8 + 0x1c) = 0x3f800000;
  *(undefined4 *)((long)puVar8 + 0x54) = 0x41a00000;
  *(undefined8 *)((long)puVar8 + 0x24) = 0x4000000040000000;
  *(undefined4 *)((long)puVar8 + 0x2c) = 0x40000000;
  *(undefined8 *)((long)puVar8 + 0x44) = 0xbf800000bf800000;
  *(undefined4 *)((long)puVar8 + 0x4c) = 0xbf800000;
  lVar16 = plVar17[0x2b];
  *(undefined8 *)(lVar16 + 0x390) = 0x3c23d70a40a00000;
  FUN_100931fde(0x3f1c61ab,(*(float *)(lVar16 + 0x1b8) / *(float *)(lVar16 + 0x1b4)) * DAT_10384a018
                ,0x3c23d70a,0x43480000,plVar17 + 0x2c);
  lVar16 = plVar17[0x2a];
  local_970 = plVar17[0x2b];
  if (*(long **)(lVar16 + 0x3b8) < *(long **)(lVar16 + 0x3c0)) {
    **(long **)(lVar16 + 0x3b8) = local_970;
    *(long *)(lVar16 + 0x3b8) = *(long *)(lVar16 + 0x3b8) + 8;
  }
  else {
    FUN_100934e50(lVar16 + 0x3b0,&local_970);
  }
  plVar17[0x4b] = 0;
  *(undefined4 *)(plVar17 + 0x4c) = 0x41200000;
  plVar17[0x51] = -0x42b33332c1666666;
  *(undefined4 *)(plVar17 + 0x52) = 0x3f7851ec;
  *(undefined2 *)((long)plVar17 + 0x294) = 0;
  _memcpy((void *)(plVar17[0x2b] + 0x3d8),plVar17 + 0x2c,0x128);
  *(undefined1 *)(plVar17[0x2b] + 0x640) = 0;
  if (-1 < (long)(int)plVar17[3]) {
    uVar3 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + (long)(int)plVar17[3] * 0x1070 + 0x268) &
            0xf;
    DAT_1037df828 = DAT_1037df850 - 1;
    if ((int)uVar3 < DAT_1037df850) {
      DAT_1037df828 = uVar3;
    }
    FUN_10090db10(&DAT_1037df820);
    iVar4 = DAT_1037df824 + 1;
    iVar12 = DAT_1037df820 + 1;
    *(undefined4 *)((long)plVar17 + 0x654) = DAT_1037df834;
    *(undefined4 *)(plVar17 + 0xca) = DAT_1037df82c;
    uVar18 = DAT_1037df950;
    *(undefined4 *)(plVar17 + 0xcb) = DAT_1037df950;
    *(undefined4 *)((long)plVar17 + 0x65c) = DAT_1037df954;
    *(int *)((long)plVar17 + 0x64c) = iVar4;
    *(int *)(plVar17 + 0xc9) = iVar12;
    if (1 < (int)local_958) {
      lVar13 = (long)(int)local_960;
      lVar16 = 0;
      do {
        (**(code **)(*(long *)plVar17[lVar16 + 0x59] + 0x98))((&DAT_1037df854)[lVar16]);
        lVar16 = lVar16 + 1;
        uVar18 = DAT_1037df950;
      } while (lVar16 < lVar13);
    }
    (**(code **)(*(long *)plVar17[0xc2] + 0x98))(uVar18);
    (**(code **)(*(long *)plVar17[0xc3] + 0x98))(DAT_1037df954);
  }
  FUN_100930e60((long)plVar17);
  (**(code **)(*plVar17 + 0x30))(0,plVar17);
  FUN_100a478b8(plVar17[0x54]);
  puVar8 = (undefined8 *)CONCAT44(uStack_764,local_768);
  if (puVar8 != (undefined8 *)0x0) {
    local_760 = puVar8;
    operator_delete(puVar8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

