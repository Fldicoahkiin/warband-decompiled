// Menu_window::activate()  macOS 0x10096d50e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10096d50e(long *param_1)

{
  code *pcVar1;
  long *plVar2;
  bool bVar3;
  undefined1 auVar4 [12];
  char cVar5;
  long *plVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  long *plVar9;
  void *pvVar10;
  long *plVar11;
  long lVar12;
  undefined4 uVar13;
  undefined8 unaff_R13;
  ulong uVar14;
  float fVar15;
  undefined8 extraout_XMM0_Qb;
  undefined4 local_3fc;
  undefined4 local_3f8;
  uint local_3f4;
  long *local_3f0;
  undefined1 local_3e8 [16];
  undefined1 local_3d0 [8];
  undefined1 *local_3c8;
  undefined1 local_3b8 [128];
  undefined1 local_338 [8];
  undefined1 *local_330;
  undefined1 local_320 [128];
  undefined1 local_2a0 [8];
  undefined1 *local_298;
  undefined1 local_288 [128];
  undefined1 local_208 [8];
  undefined1 *local_200;
  undefined1 local_1f0 [128];
  float local_170 [6];
  undefined1 local_158 [128];
  float local_d8 [2];
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0 [136];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100aad306(0);
  lVar12 = DAT_1018450c0;
  local_3f4 = *(uint *)(DAT_101846cb8 + (long)*(int *)(DAT_1018450c0 + 0x14464) * 0x288 + 0x134) |
              0xff000000;
  *(undefined8 *)(DAT_1018450c0 + 0x820) = *(undefined8 *)(DAT_1018450c0 + 0x818);
  *(undefined4 *)(lVar12 + 0x76c) = 0;
  FUN_100ab1816(lVar12 + 0x197f8);
  lVar12 = DAT_1018450c0;
  *(undefined4 *)(DAT_1018450c0 + 0x19890) = 0xffffffff;
  local_170[0] = 0.0;
  FUN_100ae83da(DAT_101846cb8 + 0x1d0 + (long)*(int *)(lVar12 + 0x14464) * 0x288,8,0,local_170,
                local_d8);
  if (DAT_1018450c0 != 0) {
    if ((*(long *)(DAT_1018450c0 + 0x820) == *(long *)(DAT_1018450c0 + 0x818)) ||
       (*(int *)(*(long *)(DAT_1018450c0 + 0x820) + -8) == 0)) {
      uVar13 = (undefined4)CONCAT71((int7)((ulong)unaff_R13 >> 8),1);
    }
    else {
      uVar13 = 0;
    }
    param_1[0x43] = 0;
    param_1[0x42] = 0;
    param_1[0x41] = 0;
    param_1[0x40] = 0;
    param_1[0x3f] = 0;
    param_1[0x3e] = 0;
    param_1[0x3d] = 0;
    param_1[0x3c] = 0;
    param_1[0x3b] = 0;
    param_1[0x3a] = 0;
    param_1[0x39] = 0;
    param_1[0x38] = 0;
    param_1[0x37] = 0;
    param_1[0x36] = 0;
    param_1[0x35] = 0;
    param_1[0x34] = 0;
    FUN_100ab16ee(local_d8,"menu");
    plVar6 = operator_new(0x3d0);
    FUN_100929938(plVar6,local_d8);
    ppuVar7 = &PTR_FUN_100dd2d88;
    *plVar6 = (long)&PTR_FUN_100dd2d88;
    *(undefined1 *)((long)plVar6 + 0x3cc) = 0;
    *(undefined8 *)((long)plVar6 + 0x1ac) = 0xb727c5acb727c5ac;
    plVar9 = (long *)plVar6[0x5d];
    if (plVar9 == (long *)0x0) {
      *(undefined8 *)((long)plVar6 + 0x1a4) = 0xb727c5acb727c5ac;
    }
    else {
      (**(code **)(*plVar9 + 0xe0))(plVar9,plVar6);
      ppuVar7 = (undefined **)*plVar6;
    }
    (*(code *)ppuVar7[0x1d])(plVar6);
    local_170[0] = 1.00002;
    local_170[1] = 0.75002;
    (**(code **)(*plVar6 + 0xf0))(plVar6);
    FUN_100929ec4(&DAT_10383a160,plVar6);
    param_1[0x2a] = (long)plVar6;
    if ((undefined1 *)CONCAT44(local_d0._4_4_,(undefined4)local_d0) != local_c0) {
      _free((undefined1 *)CONCAT44(local_d0._4_4_,(undefined4)local_d0));
    }
    *(undefined4 *)(DAT_1018450c0 + 0x770) = 0xffffffff;
    plVar6 = operator_new(0x318);
    FUN_1009299b8(plVar6);
    param_1[0x51] = (long)plVar6;
    *(undefined8 *)((long)plVar6 + 0x1ac) = 0x3dcccccd3dcccccd;
    plVar9 = (long *)plVar6[0x5d];
    if (plVar9 == (long *)0x0) {
      *(undefined8 *)((long)plVar6 + 0x1a4) = 0x3dcccccd3dcccccd;
    }
    else {
      (**(code **)(*plVar9 + 0xe0))(plVar9,plVar6);
    }
    (**(code **)(*plVar6 + 0xe8))(plVar6);
    local_d8[0] = 1e-05;
    local_d8[1] = 1e-05;
    (**(code **)(*(long *)param_1[0x51] + 0xf0))();
    (**(code **)(*(long *)param_1[0x51] + 0x1b8))();
    (**(code **)(*(long *)param_1[0x2a] + 0x1e8))((long *)param_1[0x2a],param_1[0x51]);
    if ((char)uVar13 != '\0') {
      lVar12 = DAT_1018450c0 + 0x197f8;
      cVar5 = FUN_100ab18ca(lVar12,"none");
      if (cVar5 != '\0') {
        lVar12 = FUN_100a5d7b0(&DAT_10384ba20,lVar12);
        if (lVar12 != 0) {
          uVar8 = FUN_1008d7db0(lVar12);
          if ((*(byte *)(DAT_101846cb8 + 0x131 + (long)*(int *)(DAT_1018450c0 + 0x14464) * 0x288) &
              0x10) != 0) {
            if (1.35 < DAT_10383ada0 / _DAT_10383ada4) {
              local_d8[1] = 1.0;
              local_d0._0_4_ = 0x3f800000;
              local_d8[0] = 1.33 / (DAT_10383ada0 / _DAT_10383ada4);
              local_3e8._0_4_ = local_d8[0];
              FUN_100901314(uVar8,local_d8,0);
              local_170[1] = 0.0;
              local_170[2] = 0.0;
              local_170[0] = 1.0 - (float)local_3e8._0_4_;
              FUN_1008dcb24(uVar8);
            }
          }
          (**(code **)(*(long *)param_1[0x2a] + 0x130))((long *)param_1[0x2a],4,uVar8);
        }
      }
      if (-1 < *(int *)(DAT_1018450c0 + 0x19890)) {
        uVar8 = FUN_10095e87c(&DAT_101846c70,DAT_1018450c0 + 0x19890,DAT_1018450c0 + 0x19894);
        if ((*(float *)(DAT_1018450c0 + 0x198a0) != 1.0) ||
           (NAN(*(float *)(DAT_1018450c0 + 0x198a0)))) {
          FUN_1008dcd7a(uVar8);
        }
        (**(code **)(*(long *)param_1[0x51] + 0x130))((long *)param_1[0x51],0,uVar8);
        plVar9 = (long *)param_1[0x51];
        uVar8 = *(undefined8 *)(DAT_1018450c0 + 0x19898);
        *(undefined8 *)((long)plVar9 + 0x1ac) = uVar8;
        plVar6 = (long *)plVar9[0x5d];
        if (plVar6 == (long *)0x0) {
          *(undefined8 *)((long)plVar9 + 0x1a4) = uVar8;
        }
        else {
          (**(code **)(*plVar6 + 0xe0))(plVar6,plVar9);
        }
        (**(code **)(*plVar9 + 0xe8))(plVar9);
        (**(code **)(*(long *)param_1[0x51] + 0x1c0))();
      }
    }
    local_d8[0] = -NAN;
    (**(code **)(*(long *)param_1[0x2a] + 0x180))();
    *(undefined4 *)(param_1 + 0x44) = 0;
    plVar6 = operator_new(0x318);
    FUN_1009299b8(plVar6);
    param_1[0x4d] = (long)plVar6;
    *(undefined8 *)((long)plVar6 + 0x1ac) = 0;
    plVar9 = (long *)plVar6[0x5d];
    if (plVar9 == (long *)0x0) {
      *(undefined8 *)((long)plVar6 + 0x1a4) = 0;
    }
    else {
      (**(code **)(*plVar9 + 0xe0))(plVar9,plVar6);
    }
    (**(code **)(*plVar6 + 0xe8))(plVar6);
    local_d8[0] = 1.09862e-42;
    (**(code **)(*(long *)param_1[0x4d] + 0x110))((long *)param_1[0x4d],local_d8);
    local_d8[0] = 1.0;
    local_d8[1] = 0.75;
    (**(code **)(*(long *)param_1[0x4d] + 0xf0))((long *)param_1[0x4d],local_d8);
    (**(code **)(*(long *)param_1[0x4d] + 0x180))((long *)param_1[0x4d],&local_3f4);
    plVar9 = (long *)param_1[0x4d];
    pcVar1 = *(code **)(*plVar9 + 0x198);
    local_3f0 = param_1;
    FUN_100ab16ee(local_d8,"");
    (*pcVar1)(plVar9,local_d8);
    if ((undefined1 *)CONCAT44(local_d0._4_4_,(undefined4)local_d0) != local_c0) {
      _free((undefined1 *)CONCAT44(local_d0._4_4_,(undefined4)local_d0));
    }
    local_3f8 = uVar13;
    plVar9 = operator_new(0x6c0);
    FUN_1009383be(plVar9);
    local_3fc = 0x3e96a162;
    FUN_100ab16ee(local_d8,"slidebar_new_light");
    FUN_100ab16ee(local_170,"slidebar_new_mid");
    FUN_100ab16ee(local_208,"slidebar_new_dark");
    FUN_100ab16ee(local_2a0,"scrollbar_new_light");
    FUN_100ab16ee(local_338,"scrollbar_new_mid");
    FUN_100ab16ee(local_3d0,"scrollbar_new_dark");
    FUN_1009384de(plVar9,&local_3fc,local_d8,local_170,local_208,local_2a0,local_338,local_3d0);
    if (local_3c8 != local_3b8) {
      _free(local_3c8);
    }
    if (local_330 != local_320) {
      _free(local_330);
    }
    if (local_298 != local_288) {
      _free(local_298);
    }
    if (local_200 != local_1f0) {
      _free(local_200);
    }
    if ((undefined1 *)CONCAT44(local_170[3],local_170[2]) != local_158) {
      _free((undefined1 *)CONCAT44(local_170[3],local_170[2]));
    }
    if ((undefined1 *)CONCAT44(local_d0._4_4_,(undefined4)local_d0) != local_c0) {
      _free((undefined1 *)CONCAT44(local_d0._4_4_,(undefined4)local_d0));
    }
    *(undefined4 *)(plVar9 + 0xd5) = 1;
    *(undefined8 *)((long)plVar9 + 0x1ac) = 0;
    plVar6 = (long *)plVar9[0x5d];
    if (plVar6 == (long *)0x0) {
      *(undefined8 *)((long)plVar9 + 0x1a4) = 0;
    }
    else {
      (**(code **)(*plVar6 + 0xe0))(plVar6,plVar9);
    }
    (**(code **)(*plVar9 + 0xe8))(plVar9);
    plVar6 = local_3f0;
    (**(code **)(*(long *)local_3f0[0x2a] + 0x1e8))((long *)local_3f0[0x2a],plVar9);
    pvVar10 = operator_new(0x848);
    lVar12 = plVar6[0x2a];
    FUN_100ab16ee(local_170,"_text");
    local_d0 = local_c0;
    local_c8 = 0x80;
    local_c0[0] = 0;
    local_d8[0] = 0.0;
    FUN_100ab1816(local_d8,lVar12 + 0x318);
    FUN_100ab192e(local_d8,local_170);
    FUN_1009362e2(pvVar10,local_d8);
    plVar6[0x4e] = (long)pvVar10;
    if (local_d0 != local_c0) {
      _free(local_d0);
    }
    if ((undefined1 *)CONCAT44(local_170[3],local_170[2]) != local_158) {
      _free((undefined1 *)CONCAT44(local_170[3],local_170[2]));
    }
    *(long **)(plVar6[0x4e] + 0x820) = plVar9;
    plVar9 = operator_new(0x3d0);
    lVar12 = plVar6[0x2a];
    FUN_100ab16ee(local_170,"_text_container");
    local_c8 = 0x80;
    local_c0[0] = 0;
    local_d8[0] = 0.0;
    local_d0 = local_c0;
    FUN_100ab1816(local_d8,lVar12 + 0x318);
    FUN_100ab192e(local_d8,local_170);
    FUN_100929938(plVar9,local_d8);
    if (local_d0 != local_c0) {
      _free(local_d0);
    }
    plVar6 = local_3f0;
    if ((undefined1 *)CONCAT44(local_170[3],local_170[2]) != local_158) {
      _free((undefined1 *)CONCAT44(local_170[3],local_170[2]));
    }
    *(undefined8 *)((long)plVar9 + 0x1ac) = 0;
    plVar2 = (long *)plVar9[0x5d];
    if (plVar2 == (long *)0x0) {
      *(undefined8 *)((long)plVar9 + 0x1a4) = 0;
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,plVar9);
    }
    (**(code **)(*plVar9 + 0xe8))(plVar9);
    (**(code **)(*plVar9 + 0xf0))(plVar9,plVar6[0x4d] + 0x1b4);
    (**(code **)(*plVar9 + 0x1e8))(plVar9,plVar6[0x4d]);
    plVar2 = (long *)plVar6[0x4e];
    plVar2[0x106] = (long)plVar9;
    (**(code **)(*plVar2 + 0x1e8))(plVar2,plVar9);
    plVar9 = (long *)plVar6[0x4e];
    *(undefined8 *)((long)plVar9 + 0x1ac) = 0;
    plVar2 = (long *)plVar9[0x5d];
    if (plVar2 == (long *)0x0) {
      *(undefined8 *)((long)plVar9 + 0x1a4) = 0;
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,plVar9);
    }
    (**(code **)(*plVar9 + 0xe8))(plVar9);
    local_d8[0] = 0.01;
    local_d8[1] = 0.38;
    FUN_100937944(plVar6[0x4e]);
    FUN_100ab16ee(local_d8,"game_menu_width");
    local_3e8._0_8_ = FUN_100933d9a(&DAT_1017138e0,local_d8);
    local_3e8._8_8_ = extraout_XMM0_Qb;
    if (local_d0 != local_c0) {
      _free(local_d0);
    }
    FUN_100ab16ee(local_d8,"game_menu_top_width");
    fVar15 = (float)FUN_100933d9a(&DAT_1017138e0,local_d8);
    if (local_d0 != local_c0) {
      _free(local_d0);
    }
    local_d8[0] = 0.65;
    if (fVar15 != 0.0) {
      local_d8[0] = fVar15;
    }
    if (NAN(fVar15)) {
      local_d8[0] = fVar15;
    }
    local_d8[1] = 0.31;
    FUN_10096f2ec(plVar6[0x4e],local_d8);
    (**(code **)(*(long *)plVar6[0x2a] + 0x1e8))((long *)plVar6[0x2a],plVar6[0x4e]);
    plVar9 = operator_new(0x3d0);
    lVar12 = plVar6[0x2a];
    FUN_100ab16ee(local_170,"_buttons");
    local_c8 = 0x80;
    local_c0[0] = 0;
    local_d8[0] = 0.0;
    local_d0 = local_c0;
    FUN_100ab1816(local_d8,lVar12 + 0x318);
    FUN_100ab192e(local_d8,local_170);
    FUN_100929938(plVar9,local_d8);
    bVar3 = (float)local_3e8._0_4_ == 0.0;
    local_3e8._0_4_ = ~-(uint)bVar3 & local_3e8._0_4_;
    if (local_d0 != local_c0) {
      _free(local_d0);
    }
    local_3e8 = local_3e8 | ZEXT416(-(uint)bVar3 & 0x3f266666);
    if ((undefined1 *)CONCAT44(local_170[3],local_170[2]) != local_158) {
      _free((undefined1 *)CONCAT44(local_170[3],local_170[2]));
    }
    *(undefined8 *)((long)plVar9 + 0x1ac) = 0;
    plVar6 = (long *)plVar9[0x5d];
    if (plVar6 == (long *)0x0) {
      *(undefined8 *)((long)plVar9 + 0x1a4) = 0;
    }
    else {
      (**(code **)(*plVar6 + 0xe0))(plVar6,plVar9);
    }
    (**(code **)(*plVar9 + 0xe8))(plVar9);
    fVar15 = (float)local_3e8._0_4_ + 0.1;
    local_d8[1] = 0.36;
    local_d8[0] = fVar15;
    (**(code **)(*plVar9 + 0xf0))(plVar9,local_d8);
    plVar6 = local_3f0;
    auVar4._4_8_ = SUB128(ZEXT812(0x3d4ccccd),4);
    auVar4._0_4_ = SUB124(ZEXT812(0x3d4ccccd),0) + (float)local_3e8._0_4_;
    uVar8 = FUN_100969c91(auVar4._0_8_,0x3ca3d70a,0x3c23d70a,0x3eb851ec,local_3f0[0x2a]);
    local_d8[0] = 0.01;
    local_d8[1] = 0.02;
    local_170[1] = 0.36;
    local_170[0] = fVar15;
    lVar12 = FUN_100969f86(plVar9,local_d8,local_170,uVar8);
    plVar6[0x4f] = lVar12;
    plVar6 = (long *)plVar6[0x2a];
    (**(code **)(*plVar6 + 0x1e8))(plVar6,lVar12);
    plVar6 = local_3f0;
    local_3e8._0_4_ = (float)local_3e8._0_4_ + -0.01;
    uVar14 = 0xffffffffffffffff;
    do {
      plVar11 = operator_new(800);
      FUN_1009299b8(plVar11);
      *(undefined4 *)((long)plVar11 + 0x314) = 0;
      *(undefined1 *)((long)plVar11 + 0x222) = 0;
      *plVar11 = (long)&PTR_FUN_1012c2950;
      *(undefined1 *)(plVar11 + 99) = 0;
      *(undefined4 *)((long)plVar11 + 0x31c) = 0;
      plVar6[uVar14 + 0x35] = (long)plVar11;
      *(undefined4 *)((long)plVar11 + 0x2e4) = 0xff55ff50;
      *(undefined4 *)((long)plVar11 + 0x1b4) = local_3e8._0_4_;
      *(undefined4 *)(plVar11 + 0x37) = 0x3d23d70a;
      plVar2 = (long *)plVar11[0x5d];
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0xe0))(plVar2,plVar11);
        plVar11 = (long *)plVar6[uVar14 + 0x35];
      }
      (**(code **)(*plVar11 + 0x180))(plVar11,&local_3f4);
      (**(code **)(*(long *)plVar6[uVar14 + 0x35] + 0x1b8))();
      (**(code **)(*plVar9 + 0x1e8))(plVar9,plVar6[uVar14 + 0x35]);
      plVar2 = local_3f0;
      uVar14 = uVar14 + 1;
    } while (uVar14 < 0xf);
    if ((char)local_3f8 != '\0') {
      (**(code **)(*local_3f0 + 0x60))(local_3f0);
      FUN_100939b00(plVar2 + 0x2b,plVar2[0x2a],*(undefined4 *)(DAT_1018450c0 + 0x770),0);
      plVar9 = (long *)plVar2[0x2a];
      if (((int)plVar2[0x2e] < 0) || (plVar9[0x39] == 0)) {
        pcVar1 = *(code **)(*plVar9 + 0x120);
        FUN_100ab16ee(local_d8,"meeting_window");
        uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d8);
        uVar8 = FUN_1008d7db0(uVar8);
        (*pcVar1)(plVar9,0,uVar8);
        if (local_d0 != local_c0) {
          _free(local_d0);
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

