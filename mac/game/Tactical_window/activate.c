// Tactical_window::activate()  macOS 0x10099d690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10099d690(long param_1)

{
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  long *plVar18;
  bool bVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  undefined1 local_940 [8];
  undefined1 *local_938;
  undefined1 local_928 [128];
  undefined1 local_8a8 [8];
  undefined1 *local_8a0;
  undefined1 local_890 [128];
  undefined4 local_810 [2];
  undefined1 *local_808;
  int local_7fc;
  undefined1 local_7f8 [128];
  undefined *local_778;
  undefined1 local_770;
  undefined7 uStack_76f;
  undefined1 local_760 [128];
  undefined1 local_6e0 [8];
  undefined1 *local_6d8;
  undefined1 local_6c8 [128];
  undefined1 local_648 [8];
  undefined1 *local_640;
  undefined1 local_630 [128];
  undefined1 local_5b0 [8];
  undefined1 *local_5a8;
  undefined1 local_598 [128];
  undefined1 local_518 [8];
  undefined1 *local_510;
  undefined1 local_500 [128];
  undefined1 local_480 [8];
  undefined1 *local_478;
  undefined1 local_468 [128];
  undefined1 local_3e8 [8];
  undefined1 *local_3e0;
  undefined1 local_3d0 [128];
  undefined1 local_350 [8];
  undefined1 *local_348;
  undefined1 local_338 [128];
  undefined1 local_2b8 [8];
  undefined1 *local_2b0;
  undefined1 local_2a0 [128];
  undefined1 local_220 [8];
  undefined1 *local_218;
  undefined1 local_208 [128];
  undefined1 local_188 [8];
  undefined1 *local_180;
  undefined1 local_170 [128];
  undefined8 local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 local_d0 [128];
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.05) {
    local_778 = &DAT_103839858;
    local_770 = 1;
    FUN_100a64712(&DAT_103839858,1);
    puVar15 = DAT_1038398b8;
    local_d8 = 0x80;
    local_d0[0] = 0;
    local_e8 = 0;
    local_f0 = (void *)CONCAT44(local_f0._4_4_,0xc);
    local_40 = 0;
    local_e0 = local_d0;
    if (DAT_1038398b8 < DAT_1038398c0) {
      *DAT_1038398b8 = 0xc;
      FUN_100ab1754(puVar15 + 2,(long)&local_e8);
      puVar15[0x2c] = local_40;
      *(undefined8 *)(puVar15 + 0x2a) = local_48;
      *(undefined8 *)(puVar15 + 0x28) = local_50;
      DAT_1038398b8 = DAT_1038398b8 + 0x2e;
    }
    else {
      FUN_1008e0166(&DAT_1038398b0,&local_f0);
    }
    if (local_e0 != local_d0) {
      _free(local_e0);
    }
    FUN_1008df9c8(&local_778);
  }
  FUN_100a20e36(&DAT_10383a160);
  lVar9 = DAT_1018450c0;
  _DAT_10384a09c = 1;
  if (DAT_1012c4310 < (float)_DAT_1014b3658) {
    DAT_1012c4310 = (float)_DAT_1014b3658;
  }
  *(undefined4 *)(DAT_1018450c0 + 0x1978c) = 0xffffffff;
  FUN_100921250(lVar9 + 0x19790,0);
  if (DAT_101464739 == '\0') {
    if (*(char *)(param_1 + 0x4fd) != '\0') {
      puVar16 = (undefined1 *)(param_1 + 0x4fd);
      uVar4 = *(ushort *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2b2) & 0xf;
      if ((int)DAT_103838aec < (int)uVar4) {
        uVar4 = DAT_103838aec;
      }
      iVar5 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x290) + 0x23 + uVar4 * 2;
      if ((*(int *)(param_1 + 0x500) < iVar5) &&
         (uVar4 = *(uint *)(DAT_1018450c8 + 0x1a), -1 < (int)uVar4)) {
        lVar9 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar4 >> 4) * 8);
        lVar10 = (ulong)(uVar4 & 0xf) * 0x94a0;
        fVar22 = (float)iVar5;
        *(float *)(lVar9 + 0x9288 + lVar10) =
             (*(float *)(lVar9 + 0x9288 + lVar10) + fVar22) - (float)*(int *)(param_1 + 0x500);
        fVar20 = (float)_ceilf();
        *(int *)(lVar9 + 0x928c + lVar10) = (int)fVar20;
        *(float *)(lVar9 + 0x9284 + lVar10) = fVar22;
      }
      goto LAB_10099d941;
    }
  }
  else {
    uVar4 = *(uint *)(DAT_1018450c8 + 0x1a);
    puVar16 = &DAT_101464739;
    if (-1 < (int)uVar4) {
      FUN_1009959b2(DAT_1018450c8,
                    (ulong)(uVar4 & 0xf) * 0x94a0 +
                    *(long *)(DAT_1018450c8[5] + (ulong)(uVar4 >> 4) * 8));
    }
LAB_10099d941:
    *puVar16 = 0;
  }
  *(long *)(param_1 + 0x4d0) = (&DAT_101843d90)[*(int *)(param_1 + 0x4c8)] + -10000000;
  *(undefined8 *)(param_1 + 0x4d8) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  *(undefined1 *)(param_1 + 0x4fc) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x4e4) = 0xffffffff00000000;
  *(undefined8 *)(param_1 + 0x4ec) = 0xffffffff;
  lVar9 = DAT_1018450c0;
  DAT_1012c4188 = 0xffffffff;
  *(undefined4 *)(DAT_1018450c0 + 0x197ac) = 0;
  *(undefined8 *)(param_1 + 0x2e8) = 0xbf800000bf800000;
  *(undefined8 *)(param_1 + 0x2f0) = 0xfffffffffffffffe;
  *(undefined8 *)(param_1 + 0x2fc) = 0xfffffffffffffffe;
  *(undefined4 *)(lVar9 + 0x19634) = 0;
  plVar6 = operator_new(0x3d0);
  FUN_100ab16ee(&local_f0,"tactical");
  FUN_100929938(plVar6,&local_f0);
  *plVar6 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar6 + 0x3cc) = 0;
  plVar18 = (long *)(param_1 + 0x150);
  *(long **)(param_1 + 0x150) = plVar6;
  if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
    _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
    plVar6 = (long *)*plVar18;
  }
  *(undefined8 *)((long)plVar6 + 0x1ac) = 0;
  plVar13 = (long *)plVar6[0x5d];
  if (plVar13 == (long *)0x0) {
    *(undefined8 *)((long)plVar6 + 0x1a4) = 0;
  }
  else {
    (**(code **)(*plVar13 + 0xe0))(plVar13,plVar6);
  }
  (**(code **)(*plVar6 + 0xe8))(plVar6);
  local_f0 = (void *)0x3f4000003f800000;
  (**(code **)(**(long **)(param_1 + 0x150) + 0xf0))();
  FUN_100929ec4(&DAT_10383a160,*(undefined8 *)(param_1 + 0x150));
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  pvVar7 = operator_new(0x3d0);
  FUN_100ab16ee(&local_f0,"status_container");
  FUN_100929938(pvVar7,&local_f0);
  *(void **)(param_1 + 0x1f8) = pvVar7;
  if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
    _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
    pvVar7 = *(void **)(param_1 + 0x1f8);
  }
  FUN_100ab16ee(local_188,"game_ui_container");
  FUN_100933e0a(pvVar7,local_188);
  if (local_180 != local_170) {
    _free(local_180);
  }
  pvVar7 = operator_new(0x318);
  FUN_1009299b8(pvVar7);
  *(void **)(param_1 + 0x200) = pvVar7;
  FUN_100ab16ee(local_220,"game_ui_player");
  FUN_100933e0a(pvVar7,local_220);
  if (local_218 != local_208) {
    _free(local_218);
  }
  pvVar7 = operator_new(0x318);
  FUN_1009299b8(pvVar7);
  *(void **)(param_1 + 0x208) = pvVar7;
  FUN_100ab16ee(local_2b8,"game_ui_horse");
  FUN_100933e0a(pvVar7,local_2b8);
  if (local_2b0 != local_2a0) {
    _free(local_2b0);
  }
  FUN_100ab16ee(&local_f0,"status_background_player");
  uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_f0);
  lVar9 = FUN_1008d7db0(uVar8);
  if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
    _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
  }
  *(undefined4 *)(lVar9 + 0x37c) = 0x10;
  *(undefined1 *)(lVar9 + 0x3c9) = 0;
  (**(code **)(**(long **)(param_1 + 0x200) + 0x120))(*(long **)(param_1 + 0x200),0,lVar9);
  FUN_100ab16ee(&local_f0,"status_background_horse");
  uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_f0);
  lVar9 = FUN_1008d7db0(uVar8);
  if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
    _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
  }
  *(undefined4 *)(lVar9 + 0x37c) = 0x10;
  *(undefined1 *)(lVar9 + 0x3c9) = 0;
  (**(code **)(**(long **)(param_1 + 0x208) + 0x120))(*(long **)(param_1 + 0x208),0,lVar9);
  pvVar7 = operator_new(0x318);
  FUN_1009299b8(pvVar7);
  *(void **)(param_1 + 0x220) = pvVar7;
  FUN_100ab16ee(local_350,"game_ui_player_health");
  FUN_100933e0a(pvVar7,local_350);
  if (local_348 != local_338) {
    _free(local_348);
  }
  pvVar7 = operator_new(0x318);
  FUN_1009299b8(pvVar7);
  *(void **)(param_1 + 0x228) = pvVar7;
  FUN_100ab16ee(local_3e8,"game_ui_horse_health");
  FUN_100933e0a(pvVar7,local_3e8);
  if (local_3e0 != local_3d0) {
    _free(local_3e0);
  }
  pvVar7 = operator_new(0x318);
  FUN_1009299b8(pvVar7);
  *(void **)(param_1 + 0x230) = pvVar7;
  FUN_100ab16ee(local_480,"game_ui_player_health");
  FUN_100933e0a(pvVar7,local_480);
  if (local_478 != local_468) {
    _free(local_478);
  }
  pvVar7 = operator_new(0x318);
  FUN_1009299b8(pvVar7);
  *(void **)(param_1 + 0x238) = pvVar7;
  FUN_100ab16ee(local_518,"game_ui_horse_health");
  FUN_100933e0a(pvVar7,local_518);
  if (local_510 != local_500) {
    _free(local_510);
  }
  FUN_100ab16ee(&local_f0,"status_health_bar");
  uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_f0);
  *(undefined8 *)(param_1 + 0x298) = uVar8;
  if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
    _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
    uVar8 = *(undefined8 *)(param_1 + 0x298);
  }
  lVar10 = FUN_1008d7db0(uVar8);
  FUN_1009b95d2(lVar10,0xff000000);
  *(undefined4 *)(lVar10 + 0x37c) = 4;
  *(undefined1 *)(lVar10 + 0x3c9) = 0;
  lVar11 = FUN_1008d7db0(*(undefined8 *)(param_1 + 0x298));
  FUN_1009b95d2(lVar11,0xff000000);
  *(undefined4 *)(lVar11 + 0x37c) = 4;
  *(undefined1 *)(lVar11 + 0x3c9) = 0;
  uVar8 = FUN_1008d7db0(*(undefined8 *)(param_1 + 0x298));
  *(undefined8 *)(param_1 + 0x288) = uVar8;
  lVar12 = FUN_1008d7db0(*(undefined8 *)(param_1 + 0x298));
  *(long *)(param_1 + 0x290) = lVar12;
  lVar9 = *(long *)(param_1 + 0x288);
  *(undefined4 *)(lVar9 + 0x37c) = 8;
  *(undefined1 *)(lVar9 + 0x3c9) = 0;
  *(undefined4 *)(lVar12 + 0x37c) = 8;
  *(undefined1 *)(lVar12 + 0x3c9) = 0;
  (**(code **)(**(long **)(param_1 + 0x220) + 0x120))(*(long **)(param_1 + 0x220),0);
  (**(code **)(**(long **)(param_1 + 0x228) + 0x120))
            (*(long **)(param_1 + 0x228),0,*(undefined8 *)(param_1 + 0x290));
  (**(code **)(**(long **)(param_1 + 0x230) + 0x120))(*(long **)(param_1 + 0x230),0,lVar10);
  (**(code **)(**(long **)(param_1 + 0x238) + 0x120))(*(long **)(param_1 + 0x238),0,lVar11);
  pvVar7 = operator_new(0x318);
  FUN_1009299b8(pvVar7);
  *(void **)(param_1 + 0x218) = pvVar7;
  FUN_100ab16ee(local_5b0,"game_ui_ammo_status");
  FUN_100933e0a(pvVar7,local_5b0);
  if (local_5a8 != local_598) {
    _free(local_5a8);
  }
  pvVar7 = operator_new(0x3d0);
  FUN_1008d6e5c(pvVar7);
  *(void **)(param_1 + 0x240) = pvVar7;
  (**(code **)(**(long **)(param_1 + 0x218) + 0x130))(*(long **)(param_1 + 0x218),0,pvVar7);
  FUN_100ab16ee(&local_f0,"mesh_status_ammo_ready");
  iVar5 = FUN_1009ba61c(&local_f0);
  if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
    _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
  }
  if (iVar5 < 0) {
    FUN_100ab16ee(&local_f0,"status_ammo_ready");
    uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_f0);
    uVar8 = FUN_1008d7db0(uVar8);
    *(undefined8 *)(param_1 + 0x250) = uVar8;
    if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
      _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
      uVar8 = *(undefined8 *)(param_1 + 0x250);
    }
  }
  else {
    uVar8 = FUN_1009498ae(&DAT_1037df810,iVar5);
    *(undefined8 *)(param_1 + 0x250) = uVar8;
  }
  local_f0 = (void *)0x3f0000003f000000;
  local_e8 = 0x3f000000;
  FUN_100901314(0x3f800000,uVar8,&local_f0,0);
  plVar13 = operator_new(0x318);
  FUN_1009299b8(plVar13);
  *(long **)(param_1 + 0x248) = plVar13;
  *(undefined8 *)((long)plVar13 + 0x1ac) = 0x3db511053e1bbd08;
  plVar6 = (long *)plVar13[0x5d];
  if (plVar6 == (long *)0x0) {
    *(undefined8 *)((long)plVar13 + 0x1a4) = 0x3db511053e1bbd08;
  }
  else {
    (**(code **)(*plVar6 + 0xe0))(plVar6,plVar13);
  }
  (**(code **)(*plVar13 + 0xe8))(plVar13);
  local_f0 = (void *)0x3d4ccccd3d23d70b;
  (**(code **)(**(long **)(param_1 + 0x248) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x248) + 0x130))
            (*(long **)(param_1 + 0x248),0,*(undefined8 *)(param_1 + 0x250));
  (**(code **)(**(long **)(param_1 + 0x248) + 0x1b8))();
  pvVar7 = operator_new(0x318);
  FUN_1009299b8(pvVar7);
  *(void **)(param_1 + 0x210) = pvVar7;
  FUN_100ab16ee(local_648,"game_ui_shield_status");
  FUN_100933e0a(pvVar7,local_648);
  if (local_640 != local_630) {
    _free(local_640);
  }
  pvVar7 = operator_new(0x3d0);
  FUN_100ab16ee(&local_f0,"orders_container");
  FUN_100929938(pvVar7,&local_f0);
  *(void **)(param_1 + 0x2a0) = pvVar7;
  if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
    _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
    pvVar7 = *(void **)(param_1 + 0x2a0);
  }
  lVar9 = *plVar18;
  local_f0 = pvVar7;
  if (*(undefined8 **)(lVar9 + 0x3b8) < *(undefined8 **)(lVar9 + 0x3c0)) {
    **(undefined8 **)(lVar9 + 0x3b8) = pvVar7;
    *(long *)(lVar9 + 0x3b8) = *(long *)(lVar9 + 0x3b8) + 8;
  }
  else {
    FUN_100934e50(lVar9 + 0x3b0,&local_f0);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x2a0);
  FUN_100ab16ee(local_6e0,"game_ui_orders_container");
  FUN_100933e0a(uVar8,local_6e0);
  if (local_6d8 != local_6c8) {
    _free(local_6d8);
  }
  uVar17 = 0;
  do {
    plVar6 = *(long **)(param_1 + 0x2a0);
    FUN_100ab16ee(&local_778,"order_label");
    FUN_100ab16ee(local_810,"");
    plVar14 = operator_new(0x318);
    FUN_1009299b8(plVar14);
    fVar20 = (float)(int)uVar17 * -0.03 + 0.16;
    *(undefined4 *)((long)plVar14 + 0x1ac) = 0;
    *(float *)(plVar14 + 0x36) = fVar20;
    plVar13 = (long *)plVar14[0x5d];
    if (plVar13 == (long *)0x0) {
      *(undefined4 *)((long)plVar14 + 0x1a4) = 0;
      *(float *)(plVar14 + 0x35) = fVar20;
    }
    else {
      (**(code **)(*plVar13 + 0xe0))(plVar13,plVar14);
    }
    (**(code **)(*plVar14 + 0xe8))(plVar14);
    local_f0 = (void *)CONCAT44(local_f0._4_4_,4);
    (**(code **)(*plVar14 + 0x110))(plVar14,&local_f0);
    local_f0 = (void *)0x3ca3d70a3ca3d70a;
    (**(code **)(*plVar14 + 0x100))(plVar14,&local_f0);
    local_f0 = (void *)CONCAT44(local_f0._4_4_,0xffffffff);
    (**(code **)(*plVar14 + 0x180))(plVar14,&local_f0);
    local_f0 = (void *)CONCAT44(*(float *)(plVar14 + 0x5a) * 0.5,*(float *)(plVar14 + 0x5a) * 0.3);
    (**(code **)(*plVar14 + 0x108))(plVar14,&local_f0);
    fVar20 = *(float *)(plVar14 + 0x5a);
    FUN_100ab16ee(&local_f0,"mp_ui_order_button");
    uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_f0);
    uVar8 = FUN_1008d7db0(uVar8);
    if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
      _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
    }
    FUN_1008dcd7a(fVar20 * 35.0,uVar8);
    (**(code **)(*plVar14 + 0x130))(plVar14,0,uVar8);
    local_f0 = (void *)CONCAT44(*(float *)(plVar14 + 0x5a) * 1.4,*(float *)(plVar14 + 0x5a) * 13.4);
    (**(code **)(*plVar14 + 0xf0))(plVar14,&local_f0);
    FUN_100ab16ee(&local_f0);
    if (local_7fc < local_e0._4_4_) {
LAB_10099e544:
      bVar19 = false;
    }
    else {
      bVar19 = true;
      if (0 < local_e0._4_4_) {
        lVar9 = 0;
        do {
          if (local_808[lVar9] != *(char *)(CONCAT44(uStack_e4,local_e8) + lVar9))
          goto LAB_10099e544;
          lVar9 = lVar9 + 1;
        } while (lVar9 < local_e0._4_4_);
      }
    }
    if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
      _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
    }
    pcVar3 = *(code **)(*plVar14 + 0x198);
    puVar15 = local_810;
    if (bVar19) {
      puVar15 = (undefined4 *)FUN_100919c3a(&DAT_1014652a0,local_810);
    }
    (*pcVar3)(plVar14,puVar15);
    (**(code **)(*plVar6 + 0x1e8))(plVar6,plVar14);
    *(long **)(param_1 + 0x2a8 + uVar17 * 8) = plVar14;
    if (local_808 != local_7f8) {
      _free(local_808);
    }
    if ((undefined1 *)CONCAT71(uStack_76f,local_770) != local_760) {
      _free((undefined1 *)CONCAT71(uStack_76f,local_770));
    }
    (**(code **)(**(long **)(param_1 + 0x2a8 + uVar17 * 8) + 0x1b8))();
    bVar19 = uVar17 < 7;
    uVar17 = uVar17 + 1;
  } while (bVar19);
  (**(code **)(**(long **)(param_1 + 0x2a0) + 0x1b8))();
  iVar5 = DAT_1014b36d4;
  if (*(char *)((long)DAT_1018450c8 + 0xcd91) != '\0') {
    plVar6 = operator_new(0x318);
    if (iVar5 == 0) {
      FUN_1009299b8(plVar6);
      *(long **)(param_1 + 600) = plVar6;
      *(undefined8 *)((long)plVar6 + 0x1a4) = 0x42c8000042c80000;
      *(undefined8 *)((long)plVar6 + 0x1b4) = 0;
      pcVar3 = *(code **)(*plVar6 + 0x198);
      FUN_100ab16ee(&local_f0,"0");
      (*pcVar3)(plVar6,&local_f0);
      if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
        _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
      }
      (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
                (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 600));
      *(undefined4 *)(param_1 + 0x270) = 0;
      plVar13 = operator_new(0x318);
      FUN_1009299b8(plVar13);
      *(long **)(param_1 + 0x260) = plVar13;
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 600) + 0x1ac);
      *(undefined8 *)((long)plVar13 + 0x1ac) = uVar8;
      plVar6 = (long *)plVar13[0x5d];
      if (plVar6 == (long *)0x0) {
        *(undefined8 *)((long)plVar13 + 0x1a4) = uVar8;
      }
      else {
        (**(code **)(*plVar6 + 0xe0))(plVar6,plVar13);
      }
      (**(code **)(*plVar13 + 0xe8))(plVar13);
      (**(code **)(**(long **)(param_1 + 0x260) + 0xf0))
                (*(long **)(param_1 + 0x260),*(long *)(param_1 + 600) + 0x1b4);
      (**(code **)(**(long **)(param_1 + 0x260) + 0x100))
                (*(long **)(param_1 + 0x260),*(long *)(param_1 + 600) + 0x2d0);
      (**(code **)(**(long **)(param_1 + 0x260) + 0x110))
                (*(long **)(param_1 + 0x260),*(long *)(param_1 + 600) + 0x2dc);
      local_f0 = (void *)CONCAT44(local_f0._4_4_,0xff000000);
      (**(code **)(**(long **)(param_1 + 0x260) + 0x188))();
      plVar6 = *(long **)(param_1 + 0x260);
      pcVar3 = *(code **)(*plVar6 + 0x198);
      FUN_100ab16ee(&local_f0,"0");
      (*pcVar3)(plVar6,&local_f0);
      if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
        _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
      }
      uVar8 = FUN_100938dde(&DAT_10384ba20);
      *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x260) + 0x1f8) + 0x150) = uVar8;
      (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))();
      uVar8 = *(undefined8 *)(param_1 + 0x150);
      FUN_100ab16ee(&local_f0,"game_ui_gold_mesh");
      FUN_100ab16ee(&local_778,"mp_ico_gold");
      local_810[0] = 0xbf800000;
      uVar8 = FUN_1009956b9(uVar8,&local_f0,&local_778);
    }
    else {
      FUN_1009299b8(plVar6);
      *(long **)(param_1 + 600) = plVar6;
      FUN_100ab16ee(local_8a8,"game_ui_gold");
      FUN_100933e0a(plVar6,local_8a8);
      if (local_8a0 != local_890) {
        _free(local_8a0);
      }
      plVar6 = *(long **)(param_1 + 600);
      pcVar3 = *(code **)(*plVar6 + 0x198);
      FUN_100ab16ee(&local_f0,"0");
      (*pcVar3)(plVar6,&local_f0);
      if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
        _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
      }
      (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
                (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 600));
      *(undefined4 *)(param_1 + 0x270) = 0;
      plVar13 = operator_new(0x318);
      FUN_1009299b8(plVar13);
      *(long **)(param_1 + 0x260) = plVar13;
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 600) + 0x1ac);
      *(undefined8 *)((long)plVar13 + 0x1ac) = uVar8;
      plVar6 = (long *)plVar13[0x5d];
      if (plVar6 == (long *)0x0) {
        *(undefined8 *)((long)plVar13 + 0x1a4) = uVar8;
      }
      else {
        (**(code **)(*plVar6 + 0xe0))(plVar6,plVar13);
      }
      (**(code **)(*plVar13 + 0xe8))(plVar13);
      (**(code **)(**(long **)(param_1 + 0x260) + 0xf0))
                (*(long **)(param_1 + 0x260),*(long *)(param_1 + 600) + 0x1b4);
      (**(code **)(**(long **)(param_1 + 0x260) + 0x100))
                (*(long **)(param_1 + 0x260),*(long *)(param_1 + 600) + 0x2d0);
      (**(code **)(**(long **)(param_1 + 0x260) + 0x110))
                (*(long **)(param_1 + 0x260),*(long *)(param_1 + 600) + 0x2dc);
      local_f0 = (void *)CONCAT44(local_f0._4_4_,0xff000000);
      (**(code **)(**(long **)(param_1 + 0x260) + 0x188))();
      plVar6 = *(long **)(param_1 + 0x260);
      pcVar3 = *(code **)(*plVar6 + 0x198);
      FUN_100ab16ee(&local_f0,"0");
      (*pcVar3)(plVar6,&local_f0);
      if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
        _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
      }
      uVar8 = FUN_100938dde(&DAT_10384ba20);
      *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x260) + 0x1f8) + 0x150) = uVar8;
      (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))();
      uVar8 = *(undefined8 *)(param_1 + 0x150);
      FUN_100ab16ee(&local_f0,"game_ui_gold_mesh");
      FUN_100ab16ee(&local_778,"mp_ico_gold");
      local_810[0] = 0xbf800000;
      uVar8 = FUN_1009956b9(uVar8,&local_f0,&local_778);
    }
    *(undefined8 *)(param_1 + 0x268) = uVar8;
    if ((undefined1 *)CONCAT71(uStack_76f,local_770) != local_760) {
      _free((undefined1 *)CONCAT71(uStack_76f,local_770));
    }
    if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
      _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
    }
    lVar9 = *plVar18;
    FUN_100ab16ee(&local_f0,"game_ui_notification");
    FUN_100ab16ee(&local_778,"");
    local_810[0] = 0xbf800000;
    uVar8 = FUN_100956383(lVar9,&local_f0,&local_778);
    *(undefined8 *)(param_1 + 0x188) = uVar8;
    if ((undefined1 *)CONCAT71(uStack_76f,local_770) != local_760) {
      _free((undefined1 *)CONCAT71(uStack_76f,local_770));
    }
    if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
      _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
    }
    plVar13 = operator_new(0x318);
    FUN_1009299b8(plVar13);
    *(long **)(param_1 + 400) = plVar13;
    uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x188) + 0x1ac);
    *(undefined8 *)((long)plVar13 + 0x1ac) = uVar8;
    plVar6 = (long *)plVar13[0x5d];
    if (plVar6 == (long *)0x0) {
      *(undefined8 *)((long)plVar13 + 0x1a4) = uVar8;
    }
    else {
      (**(code **)(*plVar6 + 0xe0))(plVar6,plVar13);
    }
    (**(code **)(*plVar13 + 0xe8))(plVar13);
    (**(code **)(**(long **)(param_1 + 400) + 0xf0))
              (*(long **)(param_1 + 400),*(long *)(param_1 + 0x188) + 0x1b4);
    (**(code **)(**(long **)(param_1 + 400) + 0x100))
              (*(long **)(param_1 + 400),*(long *)(param_1 + 0x188) + 0x2d0);
    (**(code **)(**(long **)(param_1 + 400) + 0x110))
              (*(long **)(param_1 + 400),*(long *)(param_1 + 0x188) + 0x2dc);
    local_f0 = (void *)CONCAT44(local_f0._4_4_,0xff000000);
    (**(code **)(**(long **)(param_1 + 400) + 0x188))();
    plVar6 = *(long **)(param_1 + 400);
    pcVar3 = *(code **)(*plVar6 + 0x198);
    FUN_100ab16ee(&local_f0,"");
    (*pcVar3)(plVar6,&local_f0);
    if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
      _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
    }
    uVar8 = FUN_100938dde(&DAT_10384ba20);
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 400) + 0x1f8) + 0x150) = uVar8;
    (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))();
    uVar8 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(&local_f0,"game_ui_watching");
    FUN_100ab16ee(&local_778,"");
    local_810[0] = 0xbf800000;
    uVar8 = FUN_100956383(uVar8,&local_f0,&local_778);
    *(undefined8 *)(param_1 + 0x1a0) = uVar8;
    if ((undefined1 *)CONCAT71(uStack_76f,local_770) != local_760) {
      _free((undefined1 *)CONCAT71(uStack_76f,local_770));
    }
    if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
      _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
    }
    plVar13 = operator_new(0x318);
    FUN_1009299b8(plVar13);
    *(long **)(param_1 + 0x1a8) = plVar13;
    uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x1a0) + 0x1ac);
    *(undefined8 *)((long)plVar13 + 0x1ac) = uVar8;
    plVar6 = (long *)plVar13[0x5d];
    if (plVar6 == (long *)0x0) {
      *(undefined8 *)((long)plVar13 + 0x1a4) = uVar8;
    }
    else {
      (**(code **)(*plVar6 + 0xe0))(plVar6,plVar13);
    }
    (**(code **)(*plVar13 + 0xe8))(plVar13);
    (**(code **)(**(long **)(param_1 + 0x1a8) + 0xf0))
              (*(long **)(param_1 + 0x1a8),*(long *)(param_1 + 0x1a0) + 0x1b4);
    (**(code **)(**(long **)(param_1 + 0x1a8) + 0x100))
              (*(long **)(param_1 + 0x1a8),*(long *)(param_1 + 0x1a0) + 0x2d0);
    (**(code **)(**(long **)(param_1 + 0x1a8) + 0x110))
              (*(long **)(param_1 + 0x1a8),*(long *)(param_1 + 0x1a0) + 0x2dc);
    local_f0 = (void *)CONCAT44(local_f0._4_4_,0xff000000);
    (**(code **)(**(long **)(param_1 + 0x1a8) + 0x188))();
    plVar6 = *(long **)(param_1 + 0x1a8);
    pcVar3 = *(code **)(*plVar6 + 0x198);
    FUN_100ab16ee(&local_f0,"");
    (*pcVar3)(plVar6,&local_f0);
    if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
      _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
    }
    uVar8 = FUN_100938dde(&DAT_10384ba20);
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1a8) + 0x1f8) + 0x150) = uVar8;
    (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))();
  }
  pvVar7 = operator_new(0x318);
  FUN_1009299b8(pvVar7);
  *(void **)(param_1 + 0x1e8) = pvVar7;
  FUN_100ab16ee(local_940,"game_ui_ammo");
  FUN_100933e0a(pvVar7,local_940);
  if (local_938 != local_928) {
    _free(local_938);
  }
  plVar6 = *(long **)(param_1 + 0x1e8);
  pcVar3 = *(code **)(*plVar6 + 0x198);
  FUN_100ab16ee(&local_f0,"0");
  (*pcVar3)(plVar6,&local_f0);
  if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
    _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
  }
  uVar8 = FUN_1008d719a(&DAT_10384ba20);
  *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1e8) + 0x1f8) + 0x150) = uVar8;
  plVar13 = operator_new(0x318);
  FUN_1009299b8(plVar13);
  *(long **)(param_1 + 0x1f0) = plVar13;
  uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x1e8) + 0x1ac);
  *(undefined8 *)((long)plVar13 + 0x1ac) = uVar8;
  plVar6 = (long *)plVar13[0x5d];
  if (plVar6 == (long *)0x0) {
    *(undefined8 *)((long)plVar13 + 0x1a4) = uVar8;
  }
  else {
    (**(code **)(*plVar6 + 0xe0))(plVar6,plVar13);
  }
  (**(code **)(*plVar13 + 0xe8))(plVar13);
  (**(code **)(**(long **)(param_1 + 0x1f0) + 0xf0))
            (*(long **)(param_1 + 0x1f0),*(long *)(param_1 + 0x1e8) + 0x1b4);
  (**(code **)(**(long **)(param_1 + 0x1f0) + 0x100))
            (*(long **)(param_1 + 0x1f0),*(long *)(param_1 + 0x1e8) + 0x2d0);
  (**(code **)(**(long **)(param_1 + 0x1f0) + 0x110))
            (*(long **)(param_1 + 0x1f0),*(long *)(param_1 + 0x1e8) + 0x2dc);
  local_f0 = (void *)CONCAT44(local_f0._4_4_,0xff000000);
  (**(code **)(**(long **)(param_1 + 0x1f0) + 0x188))();
  plVar6 = *(long **)(param_1 + 0x1f0);
  pcVar3 = *(code **)(*plVar6 + 0x198);
  FUN_100ab16ee(&local_f0,"0");
  (*pcVar3)(plVar6,&local_f0);
  if ((undefined8 *)CONCAT44(uStack_e4,local_e8) != &local_d8) {
    _free((undefined8 *)CONCAT44(uStack_e4,local_e8));
  }
  uVar8 = FUN_100938dde(&DAT_10384ba20);
  *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1f0) + 0x1f8) + 0x150) = uVar8;
  (**(code **)(**(long **)(param_1 + 0x1e8) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x1f0) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1e8))
            (*(long **)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x230));
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1e8))
            (*(long **)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x238));
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1e8))
            (*(long **)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x220));
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1e8))
            (*(long **)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x228));
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1e8))
            (*(long **)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x200));
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1e8))
            (*(long **)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x208));
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1e8))
            (*(long **)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x210));
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1e8))
            (*(long **)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x218));
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1e8))
            (*(long **)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x1e8));
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1e8))
            (*(long **)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x1f0));
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1e8))
            (*(long **)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x248));
  lVar9 = *(long *)(param_1 + 0x150);
  local_f0 = *(void **)(param_1 + 0x1f8);
  if (*(undefined8 **)(lVar9 + 0x3b8) < *(undefined8 **)(lVar9 + 0x3c0)) {
    **(undefined8 **)(lVar9 + 0x3b8) = local_f0;
    *(long *)(lVar9 + 0x3b8) = *(long *)(lVar9 + 0x3b8) + 8;
  }
  else {
    FUN_100934e50(lVar9 + 0x3b0,&local_f0);
  }
  plVar6 = (long *)FUN_1009ba683(0x3e99999a,0x3e99999a,0x3ecccccd,*(undefined8 *)(param_1 + 0x150));
  *(long **)(param_1 + 0x1b8) = plVar6;
  (**(code **)(*plVar6 + 0x98))(0,plVar6);
  (**(code **)(**(long **)(param_1 + 0x1b8) + 0x1b8))();
  plVar6 = (long *)FUN_1009ba683(0x3e99999a,0x3e99999a,0x3ecccccd,*(undefined8 *)(param_1 + 0x150));
  *(long **)(param_1 + 0x1c0) = plVar6;
  (**(code **)(*plVar6 + 0x98))(0,plVar6);
  (**(code **)(**(long **)(param_1 + 0x1c0) + 0x1b8))();
  DAT_1028220a4 = 0xbf800000;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  iVar5 = *(int *)(DAT_1018450c0 + 0x19630);
  if (iVar5 != 0) {
    if (((iVar5 - 1U < 2) && (*(char *)((long)DAT_1018450c8 + 0xcd91) != '\0')) ||
       ((iVar5 == 3 && (*(char *)((long)DAT_1018450c8 + 0xcd91) == '\0')))) {
      FUN_1009b9c12(param_1);
    }
    else {
      *(undefined4 *)(DAT_1018450c0 + 0x19630) = 0;
    }
  }
  plVar13 = operator_new(0x648);
  FUN_100935b06(plVar13);
  *(long **)(param_1 + 0x170) = plVar13;
  plVar13[99] = *DAT_1018450c8;
  *(undefined8 *)((long)plVar13 + 0x1ac) = 0;
  plVar6 = (long *)plVar13[0x5d];
  if (plVar6 == (long *)0x0) {
    *(undefined8 *)((long)plVar13 + 0x1a4) = 0;
  }
  else {
    (**(code **)(*plVar6 + 0xe0))(plVar6,plVar13);
  }
  (**(code **)(*plVar13 + 0xe8))(plVar13);
  local_f0 = (void *)0x3f4000003f800000;
  (**(code **)(**(long **)(param_1 + 0x170) + 0xf0))();
  lVar9 = *(long *)(param_1 + 0x170);
  if (DAT_101465170 != 0) {
    *(undefined1 *)(lVar9 + 0x640) = 1;
  }
  *(byte *)(lVar9 + 0x53d) = *(byte *)(lVar9 + 0x53d) | 1;
  *(undefined4 *)(lVar9 + 0x540) = 0;
  FUN_100931fde(0x3fdf66f3,0x3f400000,0x3dcccccd,0x44480000,(void *)(param_1 + 0x304));
  _memcpy((void *)(*(long *)(param_1 + 0x170) + 0x3d8),(void *)(param_1 + 0x304),0x128);
  lVar9 = *(long *)(param_1 + 0x150);
  local_f0 = *(void **)(param_1 + 0x170);
  if (*(undefined8 **)(lVar9 + 0x3b8) < *(undefined8 **)(lVar9 + 0x3c0)) {
    **(undefined8 **)(lVar9 + 0x3b8) = local_f0;
    *(long *)(lVar9 + 0x3b8) = *(long *)(lVar9 + 0x3b8) + 8;
  }
  else {
    FUN_100934e50(lVar9 + 0x3b0,&local_f0);
  }
  FUN_1009b640e(param_1);
  plVar6 = DAT_1018450c8;
  uVar4 = *(uint *)(DAT_1018450c8 + 0x1a);
  if ((int)uVar4 < 0) {
LAB_10099f5e4:
    uVar21 = 0x3fcccccd;
LAB_10099f5ec:
    *(undefined4 *)(param_1 + 0x498) = 0;
    *(undefined4 *)(param_1 + 0x49c) = uVar21;
    *(undefined8 *)(param_1 + 0x484) = 0;
    if ((int)uVar4 < 0) {
      uVar21 = 0;
      goto LAB_10099f641;
    }
  }
  else {
    lVar9 = DAT_1018450c8[5];
    lVar10 = *(long *)(lVar9 + (ulong)(uVar4 >> 4) * 8);
    lVar11 = (ulong)(uVar4 & 0xf) * 0x94a0;
    uVar2 = *(uint *)(lVar10 + 0x120 + lVar11);
    if ((int)uVar2 < 0) {
      if (*(char *)(lVar10 + 0x138 + lVar11) == '\0') goto LAB_10099f5e4;
      uVar21 = 0x3f8ccccd;
      goto LAB_10099f5ec;
    }
    *(undefined4 *)(param_1 + 0x498) = 0x3dcccccd;
    *(float *)(param_1 + 0x49c) =
         *(float *)(*(long *)(lVar9 + (ulong)(uVar2 >> 4) * 8) + 0x2c0 +
                   (ulong)(uVar2 & 0xf) * 0x94a0) * 1.35 + 1.0;
    *(undefined8 *)(param_1 + 0x484) = 0;
  }
  uVar21 = 0;
  if ((int)uVar4 < *(int *)((long)plVar6 + 0xc)) {
    lVar9 = *(long *)(plVar6[5] + (ulong)(uVar4 >> 4) * 8);
    lVar10 = (ulong)(uVar4 & 0xf) * 0x94a0;
    if (*(int *)(lVar9 + 8 + lVar10) != 0) {
      uVar21 = *(undefined4 *)(lVar9 + 0x24 + lVar10);
    }
  }
LAB_10099f641:
  *(undefined4 *)(param_1 + 0x47c) = uVar21;
  FUN_1009b3020(0x3a83126f,param_1);
  FUN_100946b5c(DAT_1018450c8);
  lVar9 = (long)(int)DAT_1018450c8[0x190b] * 0x208;
  if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar9)) {
    piVar1 = (int *)(DAT_103839480 + 0x1f0 + lVar9);
    lVar10 = 0;
    lVar9 = 0;
    do {
      FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar10,0xffffffe8);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 400;
    } while (lVar9 < *piVar1);
  }
  if (DAT_1014b37d4 != 0 || DAT_1014651ec != 0) {
    lVar9 = *plVar18;
    plVar18 = *(long **)(lVar9 + 0x3b0);
    plVar6 = *(long **)(lVar9 + 0x3b8);
    if (plVar18 != plVar6) {
      do {
        if (DAT_1014b37d4 != 0 || DAT_1014651ec != 0) {
          lVar10 = *plVar18;
          lVar11 = 0;
          do {
            if (*(long *)(lVar10 + 0x1c8 + lVar11 * 8) != 0) {
              FUN_10090d0b8();
            }
            lVar11 = lVar11 + 1;
          } while (lVar11 != 10);
          plVar6 = *(long **)(lVar9 + 0x3b8);
        }
        plVar18 = plVar18 + 1;
      } while (plVar18 != plVar6);
    }
    FUN_100a478b8(*(undefined8 *)(*(long *)(param_1 + 0x170) + 0x318));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

