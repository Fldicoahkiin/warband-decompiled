// Tactical_window::handle_user_input(float)  Linux 0xf14920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Tactical_window::handle_user_input(float) */

void __thiscall Tactical_window::handle_user_input(Tactical_window *this,float param_1)

{
  Tactical_window *pTVar1;
  long *plVar2;
  Tactical_window TVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  bool bVar12;
  char cVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  uint *puVar20;
  undefined8 uVar21;
  rglMeta_mesh *prVar22;
  long lVar23;
  long lVar24;
  int iVar25;
  ulong uVar26;
  undefined8 *puVar27;
  rglString *prVar28;
  undefined8 *puVar29;
  long *plVar30;
  Mission *pMVar31;
  Agent *pAVar32;
  long in_FS_OFFSET;
  bool bVar33;
  bool bVar34;
  byte bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float local_33c;
  float local_338;
  float local_320;
  float local_31c;
  int local_318;
  uint local_314;
  rglMeta_mesh *local_310;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 local_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  rglString local_268 [552];
  long local_40;
  
  bVar35 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar18 = *(int *)(cur_game + 0x19634);
  if (((iVar18 != 0) && (DAT_0449e32c != 0)) && (DAT_0449e72c == 0)) {
    *(uint *)(cur_game + 0x197f0) = (uint)(*(int *)(cur_game + 0x197f0) == 0);
    goto LAB_00f1498f;
  }
  if ((rgl_config._208_4_ != 0) && (cur_mission[0xcd91] == (Mission)0x0)) {
    cVar13 = handle_user_input_cheat_mode();
    if (cVar13 != '\0') goto LAB_00f1498f;
    iVar18 = *(int *)(cur_game + 0x19634);
  }
  puVar11 = DAT_0449eee0;
  puVar10 = DAT_0449eed8;
  lVar24 = cur_game;
  if (DAT_0449ef02 < 0x2711) {
    bVar33 = DAT_0449ef02 < -10000;
    bVar6 = false;
    if (DAT_0449ef00 < 0x2711) goto LAB_00f14a0d;
LAB_00f14c0a:
    bVar7 = true;
    bVar4 = false;
  }
  else {
    bVar33 = false;
    bVar6 = true;
    if (10000 < DAT_0449ef00) goto LAB_00f14c0a;
LAB_00f14a0d:
    bVar4 = DAT_0449ef00 < -10000;
    bVar7 = false;
  }
  plVar30 = *(long **)(this + 0x158);
  lVar23 = *(long *)(this + 0x160) - (long)plVar30 >> 3;
  if (lVar23 != 0) {
    if ((*(byte *)(*plVar30 + 0x1c) & 1) != 0) {
      lVar19 = 1;
      do {
        if (lVar23 == lVar19) goto LAB_00f14a67;
        plVar2 = plVar30 + lVar19;
        lVar19 = lVar19 + 1;
      } while ((*(byte *)(*plVar2 + 0x1c) & 1) != 0);
    }
    if (DAT_020b5088 != 0) {
      DAT_0449ea5c = 1;
      DAT_0449ea58 = 1;
    }
  }
LAB_00f14a67:
  if ((long)DAT_0449eee0 - (long)DAT_0449eed8 >> 2 == 0) {
    bVar5 = false;
  }
  else {
    bVar5 = false;
    puVar20 = DAT_0449eed8;
    do {
      uVar26 = (ulong)(int)*puVar20;
      if (((&rgl_keys)[uVar26] != 0) && (*(int *)((long)&DAT_0449e6a0 + uVar26 * 4) == 0)) {
        if (!bVar5) {
          puVar27 = &DAT_0449e6a0;
          puVar29 = &DAT_0449eaa0;
          for (lVar23 = 0x80; lVar23 != 0; lVar23 = lVar23 + -1) {
            *puVar29 = *puVar27;
            puVar27 = puVar27 + (ulong)bVar35 * -2 + 1;
            puVar29 = puVar29 + (ulong)bVar35 * -2 + 1;
          }
          uVar26 = (ulong)*puVar20;
        }
        bVar5 = true;
        *(undefined4 *)((long)&DAT_0449e6a0 + (uVar26 & 0xff) * 4) = 1;
      }
      puVar20 = puVar20 + 1;
    } while (puVar20 != puVar11);
    if (bVar5) {
      DAT_0449eee0 = puVar10;
    }
  }
  if ((iVar18 != 0) &&
     ((((((DAT_0449e354 != 0 || (DAT_0449e2f4 != 0)) || (DAT_0449e350 != 0)) ||
        ((DAT_0449e2f8 != 0 || (DAT_0449e35c != 0)))) || (DAT_0449e328 != 0)) || (DAT_0449e2f0 != 0)
      ))) goto LAB_00f1498f;
  iVar18 = *(int *)(lVar24 + 0x19630);
  if (iVar18 == 0) {
    if (DAT_020b5084 != '\0') goto LAB_00f14bcb;
    if (cur_mission[0xcd91] == (Mission)0x0) {
LAB_00f15255:
      if ((DAT_0449e344 != 0) && (DAT_0449e744 == 0)) {
        if (*(code **)(*(long *)this + 0x58) == mouse_visible) {
          cVar13 = mouse_visible(this);
        }
        else {
          cVar13 = (**(code **)(*(long *)this + 0x58))(this);
        }
        if ((cVar13 == '\0') &&
           ((((DAT_0449e314 != 0 || (DAT_0449e514 != 0)) || (DAT_0449e348 != 0)) ||
            (DAT_0449e378 != 0)))) {
          *(undefined4 *)(cur_game + 0x19630) = 3;
          open_chat_textbox(this);
        }
      }
    }
    else if (((DAT_040f5648 < 0) || ((&rgl_keys)[DAT_040f5648] == 0)) ||
            (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5648 * 4) != 0)) {
      if ((-1 < DAT_040f564c) && (bVar34 = false, (&rgl_keys)[DAT_040f564c] != 0))
      goto LAB_00f15566;
LAB_00f1557d:
      if (((DAT_040f5650 < 0) || ((&rgl_keys)[DAT_040f5650] == 0)) ||
         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5650 * 4) != 0)) {
        if ((-1 < DAT_040f5654) && (bVar34 = false, (&rgl_keys)[DAT_040f5654] != 0))
        goto LAB_00f15716;
      }
      else {
        if ((-1 < DAT_040f5654) && ((&rgl_keys)[DAT_040f5654] != 0)) {
          bVar34 = true;
LAB_00f15716:
          if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5654 * 4) != 0) && (!bVar34))
          goto LAB_00f14cf2;
        }
        if (*(code **)(*(long *)this + 0x58) == mouse_visible) {
          cVar13 = mouse_visible(this);
          if (cVar13 == '\0') goto LAB_00f155e8;
        }
        else {
          cVar13 = (**(code **)(*(long *)this + 0x58))();
          if (cVar13 == '\0') {
LAB_00f155e8:
            *(undefined4 *)(cur_game + 0x19630) = 2;
            open_chat_textbox(this);
          }
          else if (cur_mission[0xcd91] == (Mission)0x0) goto LAB_00f15255;
        }
      }
    }
    else {
      if ((-1 < DAT_040f564c) && ((&rgl_keys)[DAT_040f564c] != 0)) {
        bVar34 = true;
LAB_00f15566:
        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f564c * 4) != 0) && (!bVar34))
        goto LAB_00f1557d;
      }
      if (*(code **)(*(long *)this + 0x58) == mouse_visible) {
        cVar13 = mouse_visible(this);
        if (cVar13 != '\0') goto LAB_00f1557d;
      }
      else {
        cVar13 = (**(code **)(*(long *)this + 0x58))();
        lVar24 = cur_game;
        if (cVar13 != '\0') {
          if (cur_mission[0xcd91] == (Mission)0x0) goto LAB_00f15255;
          goto LAB_00f1557d;
        }
      }
      *(undefined4 *)(lVar24 + 0x19630) = 1;
      open_chat_textbox(this);
    }
LAB_00f14cf2:
    lVar24 = cur_game;
    if (((DAT_0449e300 != 0) && (DAT_0449e700 == 0)) && ((DAT_0449e314 != 0 || (DAT_0449e514 != 0)))
       ) {
      *(int *)(cur_game + 0x197f4) = 1 - *(int *)(cur_game + 0x197f4);
    }
    if (*(int *)(lVar24 + 0x19634) != 0) {
      param_1 = rgl_dt;
    }
    local_33c = expf((float)rgl_config._24_4_ * 4.0);
    local_33c = local_33c * 0.04;
    iVar18 = *(int *)(cur_game + 0x19634);
    iVar17 = iVar18;
    if (iVar18 == 0) {
      lVar24 = *(long *)this;
      if (*(code **)(lVar24 + 0x58) == mouse_visible) {
        cVar13 = mouse_visible(this);
        if (cVar13 == '\0') goto LAB_00f1577b;
      }
      else {
        cVar13 = (**(code **)(lVar24 + 0x58))();
        if (cVar13 == '\0') {
LAB_00f1577b:
          uVar16 = *(uint *)(cur_mission + 0xd0);
          if (((-1 < (int)uVar16) && ((int)uVar16 < *(int *)(cur_mission + 0xc))) &&
             ((pAVar32 = (Agent *)((ulong)(uVar16 & 0xf) * 0x94c0 +
                                  *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar16 >> 4) * 8
                                           )), *(int *)(pAVar32 + 8) != 0 &&
              (*(int *)(pAVar32 + 0x34) == 1)))) {
            iVar17 = Agent::get_weapon_item(pAVar32,0);
            iVar15 = Agent::get_weapon_item(pAVar32,1);
            if ((((((iVar17 < 0) || (*(byte *)((long)iVar17 * 0xd28 + item_kinds + 0xcb0) - 2 < 3))
                  && (*(int *)(pAVar32 + 0x909c) == 1)) &&
                 ((0 < (int)rgl_config._120_4_ &&
                  (*(int *)(pAVar32 + 0x828) == *(int *)(pAVar32 + 0x9094))))) ||
                (((iVar15 < 0 &&
                  (iVar17 = Agent::is_defend_action(pAVar32,(int *)(pAVar32 + 0x828)), iVar17 != 0))
                 && ((rgl_config._124_4_ != 0 ||
                     ((cur_mission[0xcd91] != (Mission)0x0 && (DAT_044de7d4 != 0)))))))) &&
               ((float)((&rgl_cur_msec)[*(int *)(pAVar32 + 0x270)] - *(long *)(pAVar32 + 0x278)) /
                100000.0 < 0.15)) {
              local_33c = local_33c * 0.1;
            }
          }
        }
        iVar17 = *(int *)(cur_game + 0x19634);
        if (iVar17 != 0) goto LAB_00f14d99;
        lVar24 = *(long *)this;
      }
      if (*(code **)(lVar24 + 0x58) == mouse_visible) {
        cVar13 = mouse_visible(this);
        iVar17 = iVar18;
      }
      else {
        cVar13 = (**(code **)(lVar24 + 0x58))();
        iVar17 = *(int *)(cur_game + 0x19634);
      }
      if (cVar13 == '\0') goto LAB_00f14d99;
      if (0.01 < DAT_020b0200) {
        if (DAT_020b0200 < 0.99) {
          fVar38 = 0.0;
        }
        else {
          fVar38 = param_1 * 400.0;
        }
      }
      else {
        fVar38 = param_1 * -400.0;
      }
      if (0.01 < DAT_020b0204) {
        local_338 = 0.0;
      }
      else {
        local_338 = param_1 * 400.0;
      }
      if (0.74 <= DAT_020b0204) {
        local_338 = param_1 * -400.0;
      }
    }
    else {
LAB_00f14d99:
      fVar38 = (float)(int)DAT_0449eea8;
      local_338 = (float)DAT_0449eea8._4_4_;
    }
    if (iVar17 == 0) {
LAB_00f15460:
      fVar36 = 5.3999996e-05;
      fVar40 = 20.0;
    }
    else {
      if ((((rgl_config._196_4_ != 0) && (DAT_0449e31c != 0)) && (DAT_0449e71c == 0)) &&
         ((DAT_0449e514 != 0 || (DAT_0449e314 != 0)))) {
        TVar3 = this[0x538];
        this[0x538] = (Tactical_window)((byte)TVar3 ^ 1);
        local_314 = local_314 & 0xffffff00;
        local_310 = (rglMeta_mesh *)CONCAT44(local_310._4_4_,0xffffffff);
        if ((Tactical_window)((byte)TVar3 ^ 1) == (Tactical_window)0x0) {
          rglString::rglString(local_268,"Camera smooth mode Disabled.");
                    /* try { // try from 00f15a5b to 00f15a5f has its CatchHandler @ 00f193f1 */
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,local_268,(int *)&local_310,
                     (bool *)&local_314);
        }
        else {
          rglString::rglString(local_268,"Camera smooth mode Enabled.");
                    /* try { // try from 00f14e5a to 00f14e5e has its CatchHandler @ 00f1943c */
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,local_268,(int *)&local_310,
                     (bool *)&local_314);
        }
        rglString::~rglString(local_268);
        iVar17 = *(int *)(cur_game + 0x19634);
        if (iVar17 == 0) goto LAB_00f15460;
      }
      if (this[0x538] == (Tactical_window)0x0) goto LAB_00f15460;
      fVar36 = 2.1599999e-05;
      fVar40 = 3.0;
    }
    fVar37 = 8.0;
    fVar40 = 1.0 - ((param_1 + 0.02) - param_1 * param_1 * 8.0) * fVar40;
    fVar40 = (float)(~-(uint)(fVar40 < 0.0) & (uint)fVar40);
    fVar41 = *(float *)(this + 0x484) * fVar40;
    fVar40 = fVar40 * *(float *)(this + 0x488);
    *(float *)(this + 0x484) = fVar41;
    *(float *)(this + 0x488) = fVar40;
    if (((iVar17 == 0) || (DAT_0449e620 != 0)) || (DAT_0449e694 != 0)) {
      if ((basic_game._32304_4_ & 0xfffffffd) == 1) {
        fVar38 = fVar38 * fVar36 * local_33c * *(float *)(this + 0x4a0);
        if (rgl_config._28_4_ != 0) {
          local_338 = -local_338;
        }
        fVar36 = local_338 * local_33c * *(float *)(this + 0x4a0) * fVar36;
        fVar43 = param_1 * 10.0 + 0.3;
        fVar42 = -fVar43;
        fVar39 = fVar42;
        if ((fVar42 <= fVar38) && (fVar39 = fVar43, fVar38 <= fVar43)) {
          fVar39 = fVar38;
        }
        fVar38 = fVar42;
        if ((fVar42 <= fVar36) && (fVar38 = fVar43, fVar36 <= fVar43)) {
          fVar38 = fVar36;
        }
        fVar40 = fVar40 + fVar38;
        fVar39 = fVar39 + fVar41;
        *(float *)(this + 0x488) = fVar40;
        *(float *)(this + 0x484) = fVar39;
        if (fVar42 <= fVar39) {
          if (fVar43 < fVar39) {
            *(float *)(this + 0x484) = fVar43;
          }
        }
        else {
          *(float *)(this + 0x484) = fVar42;
        }
        if (fVar42 <= fVar40) {
          if (fVar40 <= fVar43) {
            fVar41 = *(float *)(this + 0x484);
          }
          else {
            *(float *)(this + 0x488) = fVar43;
            fVar41 = *(float *)(this + 0x484);
            fVar40 = fVar43;
          }
        }
        else {
          *(float *)(this + 0x488) = fVar42;
          fVar41 = *(float *)(this + 0x484);
          fVar40 = fVar42;
        }
      }
      else {
        if (rgl_config._28_4_ != 0) {
          local_338 = -local_338;
        }
        fVar40 = fVar40 + *(float *)(this + 0x4a0) * local_338 * local_33c * fVar36;
        fVar41 = fVar41 + fVar38 * fVar36 * local_33c * *(float *)(this + 0x4a0);
        *(float *)(this + 0x488) = fVar40;
        *(float *)(this + 0x484) = fVar41;
      }
      *(float *)(this + 0x47c) = *(float *)(this + 0x47c) - fVar41;
      fVar40 = *(float *)(this + 0x480) - fVar40;
      *(float *)(this + 0x480) = fVar40;
    }
    else {
      fVar40 = *(float *)(this + 0x480);
    }
    if (-1.3659099 <= fVar40) {
      if (1.2566371 < fVar40) {
        *(undefined4 *)(this + 0x480) = 0x3fa0d97c;
      }
    }
    else {
      *(undefined4 *)(this + 0x480) = 0xbfaed623;
    }
    if (module_ini_options._428_4_ != 0) {
      if (DAT_0449e3d8 != 0) {
        basic_game._32616_4_ = (float)basic_game._32616_4_ - param_1 * 2.1;
      }
      if (DAT_0449e3c8 != 0) {
        basic_game._32616_4_ = (float)basic_game._32616_4_ + param_1 * 2.1;
      }
    }
    if (0.7 <= (float)basic_game._32616_4_) {
      if (1.6 < (float)basic_game._32616_4_) {
        basic_game._32616_4_ = 0x3fcccccd;
      }
    }
    else {
      basic_game._32616_4_ = 0x3f333333;
    }
    if (module_ini_options._444_4_ == 0) {
      if ((iVar17 == 0) &&
         ((((uVar16 = *(uint *)(cur_mission + 0xd0), (int)uVar16 < 0 ||
            (*(int *)(cur_mission + 0xc) <= (int)uVar16)) ||
           (lVar24 = (ulong)(uVar16 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar16 >> 4) * 8),
           *(int *)(lVar24 + 8) == 0)) || (*(int *)(lVar24 + 0x34) != 1)))) {
LAB_00f154bc:
        handle_user_input(float)::zoom_amount =
             handle_user_input(float)::zoom_amount - param_1 * 5.83;
      }
      else {
        if (DAT_040f5598 < 0) {
          if ((DAT_040f559c < 0) || ((&rgl_keys)[DAT_040f559c] == 0)) goto LAB_00f154bc;
        }
        else if (((DAT_040f559c < 0) || ((&rgl_keys)[DAT_040f559c] == 0)) &&
                ((&rgl_keys)[DAT_040f5598] == 0)) goto LAB_00f154bc;
        handle_user_input(float)::zoom_amount =
             param_1 * 5.83 + handle_user_input(float)::zoom_amount;
      }
      if (handle_user_input(float)::zoom_amount < 0.0) {
        handle_user_input(float)::zoom_amount = 0.0;
        fVar38 = 75.0;
        fVar37 = 0.0;
      }
      else {
        if (handle_user_input(float)::zoom_amount <= 1.0) goto LAB_00f15738;
        handle_user_input(float)::zoom_amount = 1.0;
        fVar38 = 37.0;
      }
    }
    else {
      fVar38 = *(float *)(cur_mission + 0x428);
      if (!(NAN(fVar38) || NAN(handle_user_input(float)::zoom_amount))) {
        if (fVar38 == handle_user_input(float)::zoom_amount) {
LAB_00f15738:
          fVar37 = handle_user_input(float)::zoom_amount * 8.0;
          fVar38 = handle_user_input(float)::zoom_amount * -38.0 + 75.0;
          goto LAB_00f15048;
        }
        if (handle_user_input(float)::zoom_amount < fVar38) {
          fVar36 = handle_user_input(float)::zoom_amount + param_1 * 5.83;
          handle_user_input(float)::zoom_amount = fVar38;
          if (fVar36 <= fVar38) {
            handle_user_input(float)::zoom_amount = fVar36;
          }
          fVar37 = handle_user_input(float)::zoom_amount * 8.0;
          fVar38 = handle_user_input(float)::zoom_amount * -38.0 + 75.0;
          goto LAB_00f15048;
        }
      }
      fVar38 = handle_user_input(float)::zoom_amount - param_1 * 5.83;
      handle_user_input(float)::zoom_amount = *(float *)(cur_mission + 0x428);
      if (*(float *)(cur_mission + 0x428) <= fVar38) {
        handle_user_input(float)::zoom_amount = fVar38;
      }
      fVar37 = handle_user_input(float)::zoom_amount * 8.0;
      fVar38 = handle_user_input(float)::zoom_amount * -38.0 + 75.0;
    }
LAB_00f15048:
    *(float *)(*(long *)(this + 0x170) + 0x390) = fVar37;
    *(float *)(this + 0x4a0) = fVar38;
    if (iVar17 == 0) {
      plVar30 = *(long **)(this + 0x158);
      lVar24 = *(long *)(this + 0x160) - (long)plVar30 >> 3;
      if (lVar24 == 0) {
LAB_00f150b7:
        iVar18 = *(int *)(this + 0x4b4);
        if (iVar18 != -1) {
          if (((DAT_040f5530 < 0) || ((&rgl_keys)[DAT_040f5530] == 0)) ||
             (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5530 * 4) != 0)) {
            if ((-1 < DAT_040f5534) && (bVar34 = false, (&rgl_keys)[DAT_040f5534] != 0))
            goto LAB_00f16d54;
LAB_00f16d6d:
            if ((-1 < DAT_040f5570) &&
               (((&rgl_keys)[DAT_040f5570] != 0 &&
                (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5570 * 4) == 0)))) {
              if ((-1 < DAT_040f5574) && ((&rgl_keys)[DAT_040f5574] != 0)) {
                bVar34 = true;
                goto LAB_00f16dc3;
              }
              goto LAB_00f1510f;
            }
            if ((-1 < DAT_040f5574) && (bVar34 = false, (&rgl_keys)[DAT_040f5574] != 0)) {
LAB_00f16dc3:
              if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5574 * 4) == 0) || (bVar34))
              goto LAB_00f1510f;
            }
            if (((-1 < DAT_040f55a8) && ((&rgl_keys)[DAT_040f55a8] != 0)) &&
               (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55a8 * 4) == 0)) {
              if ((-1 < DAT_040f55ac) && ((&rgl_keys)[DAT_040f55ac] != 0)) {
                bVar34 = true;
                goto LAB_00f16e2e;
              }
              goto LAB_00f1510f;
            }
            if ((-1 < DAT_040f55ac) && (bVar34 = false, (&rgl_keys)[DAT_040f55ac] != 0)) {
LAB_00f16e2e:
              if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55ac * 4) == 0) || (bVar34))
              goto LAB_00f1510f;
            }
            if (((DAT_040f5538 < 0) || ((&rgl_keys)[DAT_040f5538] == 0)) ||
               (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5538 * 4) != 0)) {
              if ((-1 < DAT_040f553c) && (bVar34 = false, (&rgl_keys)[DAT_040f553c] != 0))
              goto LAB_00f1774d;
LAB_00f17766:
              if ((DAT_040f5578 < 0) ||
                 (((&rgl_keys)[DAT_040f5578] == 0 ||
                  (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5578 * 4) != 0)))) {
                if ((-1 < DAT_040f557c) && (bVar34 = false, (&rgl_keys)[DAT_040f557c] != 0))
                goto LAB_00f177b9;
LAB_00f177d2:
                if ((game_keys < 0) ||
                   (((&rgl_keys)[game_keys] == 0 ||
                    (*(int *)((long)&DAT_0449e6a0 + (long)game_keys * 4) != 0)))) {
                  bVar34 = false;
                  if ((-1 < DAT_040f5504) && (bVar12 = false, (&rgl_keys)[DAT_040f5504] != 0))
                  goto LAB_00f17826;
LAB_00f17837:
                  if ((!bVar6) && (!bVar34)) {
                    if ((DAT_040f5508 < 0) ||
                       (((&rgl_keys)[DAT_040f5508] == 0 ||
                        (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5508 * 4) != 0)))) {
                      bVar6 = false;
                      if ((-1 < DAT_040f550c) && ((&rgl_keys)[DAT_040f550c] != 0))
                      goto LAB_00f18df5;
LAB_00f1788f:
                      if ((!bVar33) && (!bVar6)) {
                        if ((DAT_040f5510 < 0) ||
                           (((&rgl_keys)[DAT_040f5510] == 0 ||
                            (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5510 * 4) != 0)))) {
                          bVar33 = false;
                          if ((-1 < DAT_040f5514) && (bVar6 = false, (&rgl_keys)[DAT_040f5514] != 0)
                             ) goto LAB_00f178e6;
LAB_00f178f0:
                          if ((!bVar4) && (!bVar33)) {
                            if ((DAT_040f5518 < 0) ||
                               (((&rgl_keys)[DAT_040f5518] == 0 ||
                                (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5518 * 4) != 0)))) {
                              bVar33 = false;
                              if ((-1 < DAT_040f551c) &&
                                 (bVar6 = false, (&rgl_keys)[DAT_040f551c] != 0)) goto LAB_00f17935;
LAB_00f1793f:
                              if ((!bVar7) && (!bVar33)) goto LAB_00f14bcb;
                            }
                            else if ((-1 < DAT_040f551c) && ((&rgl_keys)[DAT_040f551c] != 0)) {
                              bVar6 = true;
LAB_00f17935:
                              bVar33 = bVar6;
                              if (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f551c * 4) != 0)
                              goto LAB_00f1793f;
                            }
                          }
                        }
                        else if ((-1 < DAT_040f5514) && ((&rgl_keys)[DAT_040f5514] != 0)) {
                          bVar6 = true;
LAB_00f178e6:
                          bVar33 = bVar6;
                          if (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5514 * 4) != 0)
                          goto LAB_00f178f0;
                        }
                      }
                    }
                    else if ((-1 < DAT_040f550c) && (bVar6 = true, (&rgl_keys)[DAT_040f550c] != 0))
                    {
LAB_00f18df5:
                      if (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f550c * 4) != 0)
                      goto LAB_00f1788f;
                    }
                  }
                }
                else if ((-1 < DAT_040f5504) && ((&rgl_keys)[DAT_040f5504] != 0)) {
                  bVar12 = true;
LAB_00f17826:
                  bVar34 = bVar12;
                  if (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5504 * 4) != 0)
                  goto LAB_00f17837;
                }
                if ((iVar18 != 0) && (network_manager == 0)) {
                  *(undefined4 *)(this + 0x4b4) = 0;
                  *(undefined4 *)(this + 0x4b8) = 0xffffffff;
                }
                goto LAB_00f14bcb;
              }
              if ((-1 < DAT_040f557c) && ((&rgl_keys)[DAT_040f557c] != 0)) {
                bVar34 = true;
LAB_00f177b9:
                if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f557c * 4) != 0) && (!bVar34))
                goto LAB_00f177d2;
              }
            }
            else if ((-1 < DAT_040f553c) && ((&rgl_keys)[DAT_040f553c] != 0)) {
              bVar34 = true;
LAB_00f1774d:
              if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f553c * 4) != 0) && (!bVar34))
              goto LAB_00f17766;
            }
            if (iVar18 != 0) {
              local_310 = (rglMeta_mesh *)CONCAT44(local_310._4_4_,0xffffffff);
              uVar14 = find_next_camera_attachable_agent(this,(int *)&local_310);
              *(undefined4 *)(this + 0x4c0) = uVar14;
              goto LAB_00f14bcb;
            }
          }
          else {
            if ((-1 < DAT_040f5534) && ((&rgl_keys)[DAT_040f5534] != 0)) {
              bVar34 = true;
LAB_00f16d54:
              if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5534 * 4) != 0) && (!bVar34))
              goto LAB_00f16d6d;
            }
LAB_00f1510f:
            if (iVar18 != 0) {
              local_310 = (rglMeta_mesh *)CONCAT44(local_310._4_4_,1);
              uVar14 = find_next_camera_attachable_agent(this,(int *)&local_310);
              *(undefined4 *)(this + 0x4c0) = uVar14;
              goto LAB_00f14bcb;
            }
          }
          *(undefined4 *)(this + 0x4b4) = 1;
          uVar14 = find_closest_camera_attachable_agent(this);
          *(undefined4 *)(this + 0x4c0) = uVar14;
          goto LAB_00f14bcb;
        }
      }
      else if ((*(byte *)(*plVar30 + 0x1c) & 1) != 0) {
        lVar23 = 1;
        do {
          if (lVar23 == lVar24) goto LAB_00f150b7;
          plVar2 = plVar30 + lVar23;
          lVar23 = lVar23 + 1;
        } while ((*(byte *)(*plVar2 + 0x1c) & 1) != 0);
      }
      uVar16 = *(uint *)(cur_mission + 0xd0);
      if (((-1 < (int)uVar16) && ((int)uVar16 < *(int *)(cur_mission + 0xc))) &&
         (pAVar32 = (Agent *)((ulong)(uVar16 & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar16 >> 4) * 8)),
         *(int *)(pAVar32 + 8) != 0)) {
        if (cur_mission[0x4c0] != (Mission)0x0) {
          fVar38 = *(float *)(pAVar32 + 0x24);
          cur_mission[0x4c0] = (Mission)0x0;
          if (fVar38 < -314.15927) {
            fVar38 = -314.15927;
          }
          else {
            fVar38 = (float)((uint)fVar38 & -(uint)(fVar38 <= 314.15927) |
                            ~-(uint)(fVar38 <= 314.15927) & 0x439d1463);
          }
          fVar40 = (float)DAT_040ff1b0;
          fVar36 = *(float *)(pAVar32 + 0x948c);
          *(float *)(pAVar32 + 0x948c) = fVar40 / 100000.0;
          fVar40 = 0.5 - (fVar40 / 100000.0 - fVar36);
          fVar40 = fVar40 + fVar40;
          fVar36 = *(float *)(pAVar32 + 0x9474);
          *(float *)(pAVar32 + 0x9474) = fVar38;
          fVar36 = (float)(-(uint)(0.0 <= fVar40) & (uint)fVar40) * *(float *)(pAVar32 + 0x9488) +
                   ABS(fVar36 - fVar38) * DAT_019dcd18;
          uVar16 = -(uint)(fVar36 <= 1.0);
          *(uint *)(pAVar32 + 0x9488) = (uint)fVar36 & uVar16 | ~uVar16 & 0x3f800000;
          if (fVar38 < -3.1415927) {
            do {
              fVar38 = fVar38 + 6.2831855;
            } while (fVar38 < -3.1415927);
            *(float *)(pAVar32 + 0x9474) = fVar38;
          }
          if (3.1415927 < fVar38) {
            do {
              fVar38 = fVar38 - 6.2831855;
            } while (3.1415927 < fVar38);
            *(float *)(pAVar32 + 0x9474) = fVar38;
          }
          sincosf(fVar38,&local_31c,&local_320);
          fVar36 = local_320 * 0.0 - local_31c;
          local_320 = local_31c * 0.0 + local_320;
          fVar38 = *(float *)(pAVar32 + 0x9480);
          *(float *)(pAVar32 + 0x9478) = fVar36;
          *(float *)(pAVar32 + 0x947c) = local_320;
          if (fVar38 < -0.999) {
            uVar16 = 0xbf7fbe77;
          }
          else {
            uVar16 = (uint)fVar38 & -(uint)(fVar38 < 0.999) | ~-(uint)(fVar38 < 0.999) & 0x3f7fbe77;
          }
          *(uint *)(pAVar32 + 0x9480) = uVar16;
          fVar38 = local_320 * local_320 + fVar36 * fVar36;
          fVar36 = SQRT(fVar38);
          if (NAN(fVar36)) {
            fVar36 = sqrtf(fVar38);
          }
          fVar40 = 1.0 - *(float *)(pAVar32 + 0x9480) * *(float *)(pAVar32 + 0x9480);
          fVar38 = SQRT(fVar40);
          if (NAN(fVar38)) {
            fVar38 = sqrtf(fVar40);
          }
          if ((fVar36 < fVar38 - 1e-07) || (fVar38 + 1e-07 < fVar36)) {
            if (1e-09 < fVar36) {
              *(float *)(pAVar32 + 0x9478) = *(float *)(pAVar32 + 0x9478) * (fVar38 / fVar36);
              *(float *)(pAVar32 + 0x947c) = (fVar38 / fVar36) * *(float *)(pAVar32 + 0x947c);
            }
            else {
              *(float *)(pAVar32 + 0x947c) = fVar38;
              *(undefined4 *)(pAVar32 + 0x9478) = 0;
            }
          }
          uVar14 = *(undefined4 *)(pAVar32 + 0x24);
          *(undefined4 *)(this + 0x480) = 0;
          *(undefined4 *)(this + 0x47c) = uVar14;
        }
        if ((*(long *)(pAVar32 + 0xa38) != 0) &&
           (0.0 <= (float)((&rgl_cur_msec)[*(int *)(cur_mission + 0xcd98)] -
                          *(long *)(cur_mission + 0xcda0)) / 100000.0)) {
          if (this[0x494] != (Tactical_window)0x0) {
            if (DAT_040f55a0 < 0) {
              bVar34 = false;
              if (-1 < DAT_040f55a4) goto LAB_00f15b31;
            }
            else {
              bVar34 = (&rgl_keys)[DAT_040f55a0] != 0;
              if (-1 < DAT_040f55a4) {
LAB_00f15b31:
                if ((&rgl_keys)[DAT_040f55a4] != 0) goto LAB_00f15b69;
              }
              if (bVar34) goto LAB_00f15b69;
            }
            this[0x494] = (Tactical_window)0x0;
            *(undefined4 *)(this + 0x47c) = *(undefined4 *)(this + 0x48c);
            *(undefined4 *)(this + 0x480) = *(undefined4 *)(this + 0x490);
          }
LAB_00f15b69:
          local_308 = 0x3f800000;
          local_304 = 0;
          local_300 = 0;
          local_2f8 = 0;
          uStack_2f4 = 0x3f800000;
          local_2f0 = 0;
          local_2e8 = 0;
          local_2e4 = 0;
          local_2e0 = 0x3f800000;
          rglMat3::rotate_about_up((rglMat3 *)&local_308,(float *)(this + 0x47c));
          rglMat3::rotate_about_side((rglMat3 *)&local_308,(float *)(this + 0x480));
          if (((DAT_040f55a0 < 0) || ((&rgl_keys)[DAT_040f55a0] == 0)) &&
             ((DAT_040f55a4 < 0 || ((&rgl_keys)[DAT_040f55a4] == 0)))) {
            *(ulong *)(pAVar32 + 0x9478) = CONCAT44(uStack_2f4,local_2f8);
            *(ulong *)(pAVar32 + 0x9480) = CONCAT44(uStack_2ec,local_2f0);
            fVar36 = atan2f(-*(float *)(pAVar32 + 0x9478),*(float *)(pAVar32 + 0x947c));
            fVar40 = (float)DAT_040ff1b0;
            fVar38 = *(float *)(pAVar32 + 0x948c);
            *(float *)(pAVar32 + 0x948c) = fVar40 / 100000.0;
            fVar40 = 0.5 - (fVar40 / 100000.0 - fVar38);
            fVar40 = fVar40 + fVar40;
            fVar38 = *(float *)(pAVar32 + 0x9474);
            *(float *)(pAVar32 + 0x9474) = fVar36;
            uVar14 = *(undefined4 *)(this + 0x47c);
            fVar36 = (float)(-(uint)(0.0 <= fVar40) & (uint)fVar40) * *(float *)(pAVar32 + 0x9488) +
                     ABS(fVar38 - fVar36) * DAT_019dcd18;
            fVar38 = 1.0;
            if (fVar36 <= 1.0) {
              fVar38 = fVar36;
            }
            *(float *)(pAVar32 + 0x9488) = fVar38;
            *(undefined4 *)(this + 0x48c) = uVar14;
            *(undefined4 *)(this + 0x490) = *(undefined4 *)(this + 0x480);
          }
          else {
            this[0x494] = (Tactical_window)0x1;
          }
          iVar18 = DAT_0449e314;
          if (*(int *)(pAVar32 + 0x34) == 1) {
            *(undefined4 *)(pAVar32 + 0x9490) = 0;
            *(undefined4 *)(pAVar32 + 0x9494) = 0;
            if ((iVar18 == 0) && (DAT_0449e514 == 0)) {
              lVar24 = (long)DAT_040f55b8;
              if (DAT_040f55b8 < 0) {
                if ((DAT_040f55bc < 0) || ((&rgl_keys)[DAT_040f55bc] == 0)) goto LAB_00f15d8a;
LAB_00f15da4:
                lVar23 = (long)DAT_040f55bc;
                if (this[0x5e8] == (Tactical_window)0x0) {
                  this[0x5e8] = (Tactical_window)0x1;
                  *(undefined8 *)(this + 0x5e0) = (&rgl_cur_msec)[*(int *)(this + 0x5d8)];
                  goto LAB_00f15dce;
                }
                if ((float)((&rgl_cur_msec)[*(int *)(this + 0x5d8)] - *(long *)(this + 0x5e0)) /
                    100000.0 <= 0.3) goto LAB_00f15dce;
                *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                iVar18 = -2;
                *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                this[0x600] = (Tactical_window)0x1;
                if (*(long *)(this + 0x5f0) == 0) {
                  uVar21 = rglScene::add_entity(*(rglScene **)cur_mission,9);
                  *(undefined8 *)(this + 0x5f0) = uVar21;
                  rglString::rglString(local_268,"tutorial_flag_yellow");
                    /* try { // try from 00f18f99 to 00f18f9d has its CatchHandler @ 00f1932f */
                  prVar22 = (rglMeta_mesh *)
                            rglResource_manager::create_meta_mesh_copy
                                      ((rglResource_manager *)rgl_rm,local_268,false);
                  rglString::~rglString(local_268);
                  if (prVar22 != (rglMeta_mesh *)0x0) {
                    plVar30 = *(long **)(this + 0x5f0);
                    local_310 = prVar22;
                    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                               (plVar30 + 0x21),&local_310);
                    (**(code **)(*plVar30 + 0x28))();
                  }
                  lVar24 = (long)DAT_040f55b8;
                  lVar23 = (long)DAT_040f55bc;
                  goto LAB_00f15dce;
                }
LAB_00f189b8:
                iVar15 = (int)lVar24;
                iVar17 = (int)lVar23;
                if (((iVar15 < 0) || ((&rgl_keys)[iVar15] != 0)) ||
                   (*(int *)((long)&DAT_0449e6a0 + (long)iVar15 * 4) == 0)) {
                  if ((-1 < iVar17) && ((&rgl_keys)[iVar17] == 0)) {
                    bVar34 = false;
                    goto LAB_00f189f6;
                  }
                }
                else {
                  if ((-1 < iVar17) && ((&rgl_keys)[iVar17] == 0)) {
                    bVar34 = true;
LAB_00f189f6:
                    if ((*(int *)((long)&DAT_0449e6a0 + (long)iVar17 * 4) == 0) && (!bVar34))
                    goto LAB_00f18ab0;
                  }
                  if ((*(long *)(this + 0x5f0) == 0) ||
                     (*(char *)(*(long *)(this + 0x5f0) + 0x170) == '\0')) {
                    *(undefined4 *)(this + 0x5f8) = 0;
                    *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                    this[0x600] = (Tactical_window)0x1;
                    goto LAB_00f16158;
                  }
                }
LAB_00f18ab0:
                if (((DAT_040f55c0 < 0) || ((&rgl_keys)[DAT_040f55c0] != 0)) ||
                   (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c0 * 4) == 0)) {
                  if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                    bVar34 = false;
                    goto LAB_00f18b2a;
                  }
LAB_00f18b3a:
                  if ((DAT_040f55c8 < 0) ||
                     (((&rgl_keys)[DAT_040f55c8] != 0 ||
                      (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c8 * 4) == 0)))) {
                    if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                      bVar34 = false;
                      goto LAB_00f18bba;
                    }
LAB_00f18bcc:
                    if (module_ini_options._388_4_ != 0) {
                      if (((-1 < DAT_040f55d0) && ((&rgl_keys)[DAT_040f55d0] == 0)) &&
                         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d0 * 4) != 0)) {
                        if ((-1 < DAT_040f55d4) && ((&rgl_keys)[DAT_040f55d4] == 0)) {
                          bVar34 = true;
                          goto LAB_00f18c16;
                        }
LAB_00f18c20:
                        *(undefined4 *)(this + 0x5f8) = 3;
                        *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                        this[0x600] = (Tactical_window)0x1;
                        goto LAB_00f16158;
                      }
                      if ((-1 < DAT_040f55d4) && (bVar34 = false, (&rgl_keys)[DAT_040f55d4] == 0)) {
LAB_00f18c16:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d4 * 4) != 0) ||
                           (bVar34)) goto LAB_00f18c20;
                      }
                    }
                    if (((DAT_0449e2a4 != 0) && (DAT_0449e6a0._4_4_ == 0)) && (iVar18 == -1))
                    goto LAB_00f16133;
                  }
                  else {
                    if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                      bVar34 = true;
LAB_00f18bba:
                      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55cc * 4) == 0) && (!bVar34)
                         ) goto LAB_00f18bcc;
                    }
                    *(undefined4 *)(this + 0x5f8) = 2;
                    *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                    this[0x600] = (Tactical_window)0x1;
                  }
                }
                else {
                  if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                    bVar34 = true;
LAB_00f18b2a:
                    if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c4 * 4) == 0) && (!bVar34))
                    goto LAB_00f18b3a;
                  }
                  *(undefined4 *)(this + 0x5f8) = 1;
                  *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                  this[0x600] = (Tactical_window)0x1;
                }
              }
              else {
                if (((-1 < DAT_040f55bc) && ((&rgl_keys)[DAT_040f55bc] != 0)) ||
                   ((&rgl_keys)[DAT_040f55b8] != 0)) goto LAB_00f15da4;
LAB_00f15d8a:
                lVar23 = (long)DAT_040f55bc;
                if (((*(byte *)(*(long *)(this + 0x2a0) + 0x1c4) & 1) == 0) && (DAT_0449e678 != 0))
                goto LAB_00f15da4;
LAB_00f15dce:
                iVar18 = *(int *)(this + 0x5f8);
                if (iVar18 < 0) goto LAB_00f189b8;
                iVar15 = (int)lVar24;
                iVar17 = (int)lVar23;
                if (iVar18 == 0) {
                  if (((iVar15 < 0) || ((&rgl_keys)[iVar15] != 0)) ||
                     (*(int *)((long)&DAT_0449e6a0 + (long)iVar15 * 4) == 0)) {
                    if ((-1 < iVar17) && ((&rgl_keys)[iVar17] == 0)) {
                      bVar34 = false;
                      goto LAB_00f18487;
                    }
LAB_00f184a1:
                    if ((DAT_040f55c0 < 0) ||
                       (((&rgl_keys)[DAT_040f55c0] != 0 ||
                        (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c0 * 4) == 0)))) {
                      if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                        bVar34 = false;
                        goto LAB_00f184f1;
                      }
LAB_00f18508:
                      if ((DAT_040f55c8 < 0) ||
                         (((&rgl_keys)[DAT_040f55c8] != 0 ||
                          (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c8 * 4) == 0)))) {
                        if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                          bVar34 = false;
                          goto LAB_00f1855e;
                        }
LAB_00f18576:
                        if ((DAT_040f55d0 < 0) ||
                           (((&rgl_keys)[DAT_040f55d0] != 0 ||
                            (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d0 * 4) == 0)))) {
                          if ((-1 < DAT_040f55d4) && ((&rgl_keys)[DAT_040f55d4] == 0)) {
                            bVar34 = false;
                            goto LAB_00f185c6;
                          }
LAB_00f185e0:
                          if ((DAT_040f55d8 < 0) ||
                             (((&rgl_keys)[DAT_040f55d8] != 0 ||
                              (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d8 * 4) == 0)))) {
                            if ((-1 < DAT_040f55dc) && ((&rgl_keys)[DAT_040f55dc] == 0)) {
                              bVar34 = false;
                              goto LAB_00f18636;
                            }
LAB_00f18650:
                            if (module_ini_options._388_4_ == 0) goto LAB_00f1611e;
                            if (((-1 < DAT_040f55e0) && ((&rgl_keys)[DAT_040f55e0] == 0)) &&
                               (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55e0 * 4) != 0)) {
                              if ((-1 < DAT_040f55e4) && ((&rgl_keys)[DAT_040f55e4] == 0)) {
                                bVar34 = true;
                                goto LAB_00f186a4;
                              }
LAB_00f186b2:
                              *(uint *)(pAVar32 + 0x9490) =
                                   *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0xa000;
                              *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                              *(undefined4 *)(this + 0x5fc) = 5;
                              this[0x600] = (Tactical_window)0x1;
                              goto LAB_00f16158;
                            }
                            if ((-1 < DAT_040f55e4) &&
                               (bVar34 = false, (&rgl_keys)[DAT_040f55e4] == 0)) {
LAB_00f186a4:
                              if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55e4 * 4) != 0) ||
                                 (bVar34)) goto LAB_00f186b2;
                            }
                            if (((DAT_040f5690 < 0) || ((&rgl_keys)[DAT_040f5690] != 0)) ||
                               (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5690 * 4) == 0)) {
                              if ((DAT_040f5694 < 0) || ((&rgl_keys)[DAT_040f5694] != 0))
                              goto LAB_00f1611e;
                              bVar34 = false;
LAB_00f18968:
                              if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5694 * 4) == 0) &&
                                 (!bVar34)) goto LAB_00f1611e;
                            }
                            else if ((-1 < DAT_040f5694) && ((&rgl_keys)[DAT_040f5694] == 0)) {
                              bVar34 = true;
                              goto LAB_00f18968;
                            }
                            *(uint *)(pAVar32 + 0x9490) =
                                 *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0xb000;
                            *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                            *(undefined4 *)(this + 0x5fc) = 6;
                            this[0x600] = (Tactical_window)0x1;
                          }
                          else {
                            if ((-1 < DAT_040f55dc) && ((&rgl_keys)[DAT_040f55dc] == 0)) {
                              bVar34 = true;
LAB_00f18636:
                              if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55dc * 4) == 0) &&
                                 (!bVar34)) goto LAB_00f18650;
                            }
                            *(uint *)(pAVar32 + 0x9490) =
                                 *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x5000;
                            *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                            *(undefined4 *)(this + 0x5fc) = 4;
                            this[0x600] = (Tactical_window)0x1;
                          }
                        }
                        else {
                          if ((-1 < DAT_040f55d4) && ((&rgl_keys)[DAT_040f55d4] == 0)) {
                            bVar34 = true;
LAB_00f185c6:
                            if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d4 * 4) == 0) &&
                               (!bVar34)) goto LAB_00f185e0;
                          }
                          *(uint *)(pAVar32 + 0x9490) =
                               *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x4000;
                          *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                          *(undefined4 *)(this + 0x5fc) = 3;
                          this[0x600] = (Tactical_window)0x1;
                        }
                      }
                      else {
                        if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                          bVar34 = true;
LAB_00f1855e:
                          if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55cc * 4) == 0) &&
                             (!bVar34)) goto LAB_00f18576;
                        }
                        *(uint *)(pAVar32 + 0x9490) =
                             *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x3000;
                        *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                        *(undefined4 *)(this + 0x5fc) = 2;
                        this[0x600] = (Tactical_window)0x1;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                        bVar34 = true;
LAB_00f184f1:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c4 * 4) == 0) &&
                           (!bVar34)) goto LAB_00f18508;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x2000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 1;
                      this[0x600] = (Tactical_window)0x1;
                    }
                  }
                  else {
                    if ((-1 < iVar17) && ((&rgl_keys)[iVar17] == 0)) {
                      bVar34 = true;
LAB_00f18487:
                      if ((*(int *)((long)&DAT_0449e6a0 + (long)iVar17 * 4) == 0) && (!bVar34))
                      goto LAB_00f184a1;
                    }
                    *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x1000;
                    this[0x5e8] = (Tactical_window)0x0;
                    if (*(long *)(this + 0x5f0) != 0) {
                      *(undefined1 *)(*(long *)(this + 0x5f0) + 0x170) = 0;
                    }
                    *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                    *(undefined4 *)(this + 0x5fc) = 0;
                    this[0x600] = (Tactical_window)0x1;
                  }
                  goto LAB_00f16158;
                }
                if (iVar18 == 1) {
                  if (module_ini_options._388_4_ == 0) {
                    if (((iVar15 < 0) || ((&rgl_keys)[iVar15] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)iVar15 * 4) == 0)) {
                      if ((-1 < iVar17) && ((&rgl_keys)[iVar17] == 0)) {
                        bVar34 = false;
                        goto LAB_00f1a363;
                      }
                    }
                    else {
                      if ((-1 < iVar17) && ((&rgl_keys)[iVar17] == 0)) {
                        bVar34 = true;
LAB_00f1a363:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)iVar17 * 4) == 0) && (!bVar34))
                        goto LAB_00f1a3a6;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0xa000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 0;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f1a3a6:
                    if (((DAT_040f55c0 < 0) || ((&rgl_keys)[DAT_040f55c0] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c0 * 4) == 0)) {
                      if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                        bVar34 = false;
                        goto LAB_00f1a3eb;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                        bVar34 = true;
LAB_00f1a3eb:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c4 * 4) == 0) &&
                           (!bVar34)) goto LAB_00f1a42e;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0xb000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 1;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f1a42e:
                    if (((DAT_040f55c8 < 0) || ((&rgl_keys)[DAT_040f55c8] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c8 * 4) == 0)) {
                      if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                        bVar34 = false;
                        goto LAB_00f1a473;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                        bVar34 = true;
LAB_00f1a473:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55cc * 4) == 0) &&
                           (!bVar34)) goto LAB_00f1a4b6;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0xd000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 2;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f1a4b6:
                    if (((DAT_040f55d0 < 0) || ((&rgl_keys)[DAT_040f55d0] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d0 * 4) == 0)) {
                      if ((-1 < DAT_040f55d4) && ((&rgl_keys)[DAT_040f55d4] == 0)) {
                        bVar34 = false;
                        goto LAB_00f1a4fb;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55d4) && ((&rgl_keys)[DAT_040f55d4] == 0)) {
                        bVar34 = true;
LAB_00f1a4fb:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d4 * 4) == 0) &&
                           (!bVar34)) goto LAB_00f1a53e;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0xc000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 3;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f1a53e:
                    if (((DAT_040f55d8 < 0) || ((&rgl_keys)[DAT_040f55d8] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d8 * 4) == 0)) {
                      if ((-1 < DAT_040f55dc) && ((&rgl_keys)[DAT_040f55dc] == 0)) {
                        bVar34 = false;
                        goto LAB_00f1a583;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55dc) && ((&rgl_keys)[DAT_040f55dc] == 0)) {
                        bVar34 = true;
LAB_00f1a583:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55dc * 4) == 0) &&
                           (!bVar34)) goto LAB_00f1a5c6;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x6000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 4;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f1a5c6:
                    if (((DAT_040f55e0 < 0) || ((&rgl_keys)[DAT_040f55e0] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55e0 * 4) == 0)) {
                      if ((DAT_040f55e4 < 0) || ((&rgl_keys)[DAT_040f55e4] != 0)) goto LAB_00f1611e;
                      bVar34 = false;
LAB_00f1a5ff:
                      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55e4 * 4) == 0) && (!bVar34)
                         ) goto LAB_00f1611e;
                    }
                    else if ((-1 < DAT_040f55e4) && ((&rgl_keys)[DAT_040f55e4] == 0)) {
                      bVar34 = true;
                      goto LAB_00f1a5ff;
                    }
                    *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x7000;
                    *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                    *(undefined4 *)(this + 0x5fc) = 5;
                    this[0x600] = (Tactical_window)0x1;
                  }
                  else {
                    if (((iVar15 < 0) || ((&rgl_keys)[iVar15] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)iVar15 * 4) == 0)) {
                      if ((-1 < iVar17) && ((&rgl_keys)[iVar17] == 0)) {
                        bVar34 = false;
                        goto LAB_00f19eb2;
                      }
                    }
                    else {
                      if ((-1 < iVar17) && ((&rgl_keys)[iVar17] == 0)) {
                        bVar34 = true;
LAB_00f19eb2:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)iVar17 * 4) == 0) && (!bVar34))
                        goto LAB_00f19ef8;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x17000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 0;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f19ef8:
                    if (((DAT_040f55c0 < 0) || ((&rgl_keys)[DAT_040f55c0] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c0 * 4) == 0)) {
                      if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                        bVar34 = false;
                        goto LAB_00f19f3d;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                        bVar34 = true;
LAB_00f19f3d:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c4 * 4) == 0) &&
                           (!bVar34)) goto LAB_00f19f83;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x18000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 1;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f19f83:
                    if (((DAT_040f55c8 < 0) || ((&rgl_keys)[DAT_040f55c8] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c8 * 4) == 0)) {
                      if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                        bVar34 = false;
                        goto LAB_00f19fc8;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                        bVar34 = true;
LAB_00f19fc8:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55cc * 4) == 0) &&
                           (!bVar34)) goto LAB_00f1a00e;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x19000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 2;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f1a00e:
                    if (((DAT_040f55d0 < 0) || ((&rgl_keys)[DAT_040f55d0] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d0 * 4) == 0)) {
                      if ((-1 < DAT_040f55d4) && ((&rgl_keys)[DAT_040f55d4] == 0)) {
                        bVar34 = false;
                        goto LAB_00f1a053;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55d4) && ((&rgl_keys)[DAT_040f55d4] == 0)) {
                        bVar34 = true;
LAB_00f1a053:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d4 * 4) == 0) &&
                           (!bVar34)) goto LAB_00f1a099;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x1a000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 3;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f1a099:
                    if (((DAT_040f55d8 < 0) || ((&rgl_keys)[DAT_040f55d8] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d8 * 4) == 0)) {
                      if ((-1 < DAT_040f55dc) && ((&rgl_keys)[DAT_040f55dc] == 0)) {
                        bVar34 = false;
                        goto LAB_00f1a0de;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55dc) && ((&rgl_keys)[DAT_040f55dc] == 0)) {
                        bVar34 = true;
LAB_00f1a0de:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55dc * 4) == 0) &&
                           (!bVar34)) goto LAB_00f1a124;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x1b000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 4;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f1a124:
                    if (((DAT_040f55e0 < 0) || ((&rgl_keys)[DAT_040f55e0] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55e0 * 4) == 0)) {
                      if ((-1 < DAT_040f55e4) && ((&rgl_keys)[DAT_040f55e4] == 0)) {
                        bVar34 = false;
                        goto LAB_00f1a169;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55e4) && ((&rgl_keys)[DAT_040f55e4] == 0)) {
                        bVar34 = true;
LAB_00f1a169:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55e4 * 4) == 0) &&
                           (!bVar34)) goto LAB_00f1a1ac;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0xd000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 5;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f1a1ac:
                    if (((DAT_040f5690 < 0) || ((&rgl_keys)[DAT_040f5690] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5690 * 4) == 0)) {
                      if ((DAT_040f5694 < 0) || ((&rgl_keys)[DAT_040f5694] != 0)) goto LAB_00f1611e;
                      bVar34 = false;
LAB_00f1a1e5:
                      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5694 * 4) == 0) && (!bVar34)
                         ) goto LAB_00f1611e;
                    }
                    else if ((-1 < DAT_040f5694) && ((&rgl_keys)[DAT_040f5694] == 0)) {
                      bVar34 = true;
                      goto LAB_00f1a1e5;
                    }
                    *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0xc000;
                    *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                    *(undefined4 *)(this + 0x5fc) = 6;
                    this[0x600] = (Tactical_window)0x1;
                  }
                }
                else {
                  if (iVar18 != 2) {
                    if ((module_ini_options._388_4_ != 0) && (iVar18 == 3)) {
                      if ((iVar15 < 0) ||
                         (((&rgl_keys)[iVar15] != 0 ||
                          (*(int *)((long)&DAT_0449e6a0 + (long)iVar15 * 4) == 0)))) {
                        if ((-1 < iVar17) && (bVar34 = false, (&rgl_keys)[iVar17] == 0))
                        goto LAB_00f15e4b;
                      }
                      else {
                        if ((-1 < iVar17) && ((&rgl_keys)[iVar17] == 0)) {
                          bVar34 = true;
LAB_00f15e4b:
                          if ((*(int *)((long)&DAT_0449e6a0 + (long)iVar17 * 4) == 0) && (!bVar34))
                          goto LAB_00f15e90;
                        }
                        *(uint *)(pAVar32 + 0x9490) =
                             *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x10000;
                        *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                        *(undefined4 *)(this + 0x5fc) = 0;
                        this[0x600] = (Tactical_window)0x1;
                      }
LAB_00f15e90:
                      if (((DAT_040f55c0 < 0) || ((&rgl_keys)[DAT_040f55c0] != 0)) ||
                         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c0 * 4) == 0)) {
                        if ((-1 < DAT_040f55c4) && (bVar34 = false, (&rgl_keys)[DAT_040f55c4] == 0))
                        goto LAB_00f15ed8;
                      }
                      else {
                        if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                          bVar34 = true;
LAB_00f15ed8:
                          if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c4 * 4) == 0) &&
                             (!bVar34)) goto LAB_00f15f1d;
                        }
                        *(uint *)(pAVar32 + 0x9490) =
                             *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x11000;
                        *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                        *(undefined4 *)(this + 0x5fc) = 1;
                        this[0x600] = (Tactical_window)0x1;
                      }
LAB_00f15f1d:
                      if (((DAT_040f55c8 < 0) || ((&rgl_keys)[DAT_040f55c8] != 0)) ||
                         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c8 * 4) == 0)) {
                        if ((-1 < DAT_040f55cc) && (bVar34 = false, (&rgl_keys)[DAT_040f55cc] == 0))
                        goto LAB_00f15f65;
                      }
                      else {
                        if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                          bVar34 = true;
LAB_00f15f65:
                          if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55cc * 4) == 0) &&
                             (!bVar34)) goto LAB_00f15fa7;
                        }
                        *(uint *)(pAVar32 + 0x9490) =
                             *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0xe000;
                        *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                        *(undefined4 *)(this + 0x5fc) = 2;
                        this[0x600] = (Tactical_window)0x1;
                      }
LAB_00f15fa7:
                      if (((DAT_040f55d0 < 0) || ((&rgl_keys)[DAT_040f55d0] != 0)) ||
                         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d0 * 4) == 0)) {
                        if ((-1 < DAT_040f55d4) && (bVar34 = false, (&rgl_keys)[DAT_040f55d4] == 0))
                        goto LAB_00f15fef;
                      }
                      else {
                        if ((-1 < DAT_040f55d4) && ((&rgl_keys)[DAT_040f55d4] == 0)) {
                          bVar34 = true;
LAB_00f15fef:
                          if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d4 * 4) == 0) &&
                             (!bVar34)) goto LAB_00f16031;
                        }
                        *(uint *)(pAVar32 + 0x9490) =
                             *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0xf000;
                        *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                        *(undefined4 *)(this + 0x5fc) = 3;
                        this[0x600] = (Tactical_window)0x1;
                      }
LAB_00f16031:
                      if (((DAT_040f55d8 < 0) || ((&rgl_keys)[DAT_040f55d8] != 0)) ||
                         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d8 * 4) == 0)) {
                        if ((-1 < DAT_040f55dc) && (bVar34 = false, (&rgl_keys)[DAT_040f55dc] == 0))
                        goto LAB_00f16077;
                      }
                      else {
                        if ((-1 < DAT_040f55dc) && ((&rgl_keys)[DAT_040f55dc] == 0)) {
                          bVar34 = true;
LAB_00f16077:
                          if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55dc * 4) == 0) &&
                             (!bVar34)) goto LAB_00f160b9;
                        }
                        *(uint *)(pAVar32 + 0x9490) =
                             *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x6000;
                        *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                        *(undefined4 *)(this + 0x5fc) = 4;
                        this[0x600] = (Tactical_window)0x1;
                      }
LAB_00f160b9:
                      if (((DAT_040f55e0 < 0) || ((&rgl_keys)[DAT_040f55e0] != 0)) ||
                         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55e0 * 4) == 0)) {
                        if ((-1 < DAT_040f55e4) && ((&rgl_keys)[DAT_040f55e4] == 0)) {
                          bVar34 = false;
                          goto LAB_00f16107;
                        }
                        goto LAB_00f1611e;
                      }
                      if ((-1 < DAT_040f55e4) && ((&rgl_keys)[DAT_040f55e4] == 0)) {
                        bVar34 = true;
LAB_00f16107:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55e4 * 4) == 0) &&
                           (!bVar34)) goto LAB_00f1611e;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x7000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 5;
                      this[0x600] = (Tactical_window)0x1;
                    }
                    goto LAB_00f16158;
                  }
                  if (module_ini_options._388_4_ == 0) {
                    if (((iVar15 < 0) || ((&rgl_keys)[iVar15] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)iVar15 * 4) == 0)) {
                      if ((-1 < iVar17) && ((&rgl_keys)[iVar17] == 0)) {
                        bVar34 = false;
                        goto LAB_00f1a759;
                      }
                    }
                    else {
                      if ((-1 < iVar17) && ((&rgl_keys)[iVar17] == 0)) {
                        bVar34 = true;
LAB_00f1a759:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)iVar17 * 4) == 0) && (!bVar34))
                        goto LAB_00f1a79c;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x8000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 0;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f1a79c:
                    if (((DAT_040f55c0 < 0) || ((&rgl_keys)[DAT_040f55c0] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c0 * 4) == 0)) {
                      if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                        bVar34 = false;
                        goto LAB_00f1a7e1;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                        bVar34 = true;
LAB_00f1a7e1:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c4 * 4) == 0) &&
                           (!bVar34)) goto LAB_00f1a824;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x9000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 1;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f1a824:
                    if (((DAT_040f55c8 < 0) || ((&rgl_keys)[DAT_040f55c8] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c8 * 4) == 0)) {
                      if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                        bVar34 = false;
                        goto LAB_00f1a869;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                        bVar34 = true;
LAB_00f1a869:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55cc * 4) == 0) &&
                           (!bVar34)) goto LAB_00f1a8ac;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0xe000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 2;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f1a8ac:
                    if (((DAT_040f55d0 < 0) || ((&rgl_keys)[DAT_040f55d0] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d0 * 4) == 0)) {
                      if ((DAT_040f55d4 < 0) || ((&rgl_keys)[DAT_040f55d4] != 0)) goto LAB_00f1611e;
                      bVar34 = false;
LAB_00f1a8e5:
                      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d4 * 4) == 0) && (!bVar34)
                         ) goto LAB_00f1611e;
                    }
                    else if ((-1 < DAT_040f55d4) && ((&rgl_keys)[DAT_040f55d4] == 0)) {
                      bVar34 = true;
                      goto LAB_00f1a8e5;
                    }
                    *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0xf000;
                    *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                    *(undefined4 *)(this + 0x5fc) = 3;
                    this[0x600] = (Tactical_window)0x1;
                  }
                  else {
                    if (((iVar15 < 0) || ((&rgl_keys)[lVar24] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + lVar24 * 4) == 0)) {
                      if ((-1 < iVar17) && ((&rgl_keys)[lVar23] == 0)) {
                        bVar34 = false;
                        goto LAB_00f19ae5;
                      }
                    }
                    else {
                      if ((-1 < iVar17) && ((&rgl_keys)[lVar23] == 0)) {
                        bVar34 = true;
LAB_00f19ae5:
                        if ((*(int *)((long)&DAT_0449e6a0 + lVar23 * 4) == 0) && (!bVar34))
                        goto LAB_00f19b26;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x9000;
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 0;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f19b26:
                    if (((DAT_040f55c0 < 0) || ((&rgl_keys)[DAT_040f55c0] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c0 * 4) == 0)) {
                      if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                        bVar34 = false;
                        goto LAB_00f19b73;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55c4) && ((&rgl_keys)[DAT_040f55c4] == 0)) {
                        bVar34 = true;
LAB_00f19b73:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c4 * 4) == 0) &&
                           (!bVar34)) goto LAB_00f19b89;
                      }
                      *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) & 0xfff00fff;
                      cVar13 = Mission::
                               is_there_a_listening_group_class_whose_fire_order_is_fire_at_will
                                         (cur_mission);
                      if (cVar13 == '\0') {
                        *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 0x13000;
                      }
                      else {
                        *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 0x12000;
                      }
                      *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                      *(undefined4 *)(this + 0x5fc) = 1;
                      this[0x600] = (Tactical_window)0x1;
                    }
LAB_00f19b89:
                    if (((DAT_040f55c8 < 0) || ((&rgl_keys)[DAT_040f55c8] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55c8 * 4) == 0)) {
                      if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                        bVar34 = false;
                        goto LAB_00f19bce;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55cc) && ((&rgl_keys)[DAT_040f55cc] == 0)) {
                        bVar34 = true;
LAB_00f19bce:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55cc * 4) == 0) &&
                           (!bVar34)) goto LAB_00f19c21;
                      }
                      cVar13 = Mission::
                               is_there_a_listening_group_class_whose_fire_order_is_fire_at_will
                                         (cur_mission);
                      if (cVar13 == '\0') {
                        *(uint *)(pAVar32 + 0x9490) =
                             *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x14000;
                        *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                        *(undefined4 *)(this + 0x5fc) = 2;
                        this[0x600] = (Tactical_window)0x1;
                      }
                    }
LAB_00f19c21:
                    if (((DAT_040f55d0 < 0) || ((&rgl_keys)[DAT_040f55d0] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d0 * 4) == 0)) {
                      if ((-1 < DAT_040f55d4) && ((&rgl_keys)[DAT_040f55d4] == 0)) {
                        bVar34 = false;
                        goto LAB_00f19c66;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55d4) && ((&rgl_keys)[DAT_040f55d4] == 0)) {
                        bVar34 = true;
LAB_00f19c66:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d4 * 4) == 0) &&
                           (!bVar34)) goto LAB_00f19cb9;
                      }
                      cVar13 = Mission::
                               is_there_a_listening_group_class_whose_fire_order_is_fire_at_will
                                         (cur_mission);
                      if (cVar13 == '\0') {
                        *(uint *)(pAVar32 + 0x9490) =
                             *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x15000;
                        *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                        *(undefined4 *)(this + 0x5fc) = 3;
                        this[0x600] = (Tactical_window)0x1;
                      }
                    }
LAB_00f19cb9:
                    if (((DAT_040f55d8 < 0) || ((&rgl_keys)[DAT_040f55d8] != 0)) ||
                       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55d8 * 4) == 0)) {
                      if ((-1 < DAT_040f55dc) && ((&rgl_keys)[DAT_040f55dc] == 0)) {
                        bVar34 = false;
                        goto LAB_00f19cfe;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55dc) && ((&rgl_keys)[DAT_040f55dc] == 0)) {
                        bVar34 = true;
LAB_00f19cfe:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55dc * 4) == 0) &&
                           (!bVar34)) goto LAB_00f19d0c;
                      }
                      cVar13 = Mission::
                               is_there_a_listening_group_class_whose_fire_order_is_fire_at_will
                                         (cur_mission);
                      if (cVar13 == '\0') {
                        lVar24 = (long)DAT_040f55b8;
                        *(uint *)(pAVar32 + 0x9490) =
                             *(uint *)(pAVar32 + 0x9490) & 0xfff00fff | 0x16000;
                        *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                        *(undefined4 *)(this + 0x5fc) = 4;
                        this[0x600] = (Tactical_window)0x1;
                        lVar23 = (long)DAT_040f55bc;
                        goto LAB_00f1611e;
                      }
                    }
LAB_00f19d0c:
                    lVar23 = (long)DAT_040f55bc;
                    lVar24 = (long)DAT_040f55b8;
                  }
                }
LAB_00f1611e:
                if ((DAT_0449e2a4 == 0) || (DAT_0449e6a0._4_4_ != 0)) goto LAB_00f16158;
LAB_00f16133:
                DAT_0449e6a0._4_4_ = 1;
                *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
                *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                this[0x600] = (Tactical_window)0x1;
              }
LAB_00f16158:
              if ((((int)lVar24 < 0) || ((&rgl_keys)[lVar24] != 0)) ||
                 (*(int *)((long)&DAT_0449e6a0 + lVar24 * 4) == 0)) {
                if ((-1 < (int)lVar23) && ((&rgl_keys)[lVar23] == 0)) {
                  bVar34 = false;
                  goto LAB_00f17af3;
                }
LAB_00f17b0c:
                iVar18 = DAT_0449e678;
                if (DAT_0449e678 != 0) goto LAB_00f18892;
                if (DAT_0449ea78 != 0) goto LAB_00f1618a;
LAB_00f161e5:
                plVar30 = *(long **)(this + 0x2a0);
LAB_00f161ec:
                uVar16 = *(uint *)((long)plVar30 + 0x1c4) & 1;
                if ((DAT_0449e67c != 0) && (DAT_0449ea7c == 0)) {
                  if (uVar16 == 0) {
LAB_00f18a7e:
                    (**(code **)(*plVar30 + 0x1b8))();
                    plVar30 = *(long **)(this + 0x2a0);
                    uVar16 = *(uint *)((long)plVar30 + 0x1c4) & 1;
                  }
                  else {
                    *(undefined4 *)(this + 0x5f8) = 4;
                    *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                    *(undefined4 *)(this + 0x618) = 0;
                    uVar16 = *(uint *)((long)plVar30 + 0x1c4);
                    this[0x600] = (Tactical_window)0x1;
                    uVar16 = uVar16 & 1;
                  }
                }
                iVar18 = DAT_0449e678;
                if (uVar16 == 0) goto LAB_00f1624d;
              }
              else {
                if ((-1 < (int)lVar23) && ((&rgl_keys)[lVar23] == 0)) {
                  bVar34 = true;
LAB_00f17af3:
                  if ((*(int *)((long)&DAT_0449e6a0 + lVar23 * 4) == 0) && (!bVar34))
                  goto LAB_00f17b0c;
                }
LAB_00f1618a:
                lVar24 = *(long *)(this + 0x5f0);
                if ((lVar24 != 0) && (*(char *)(lVar24 + 0x170) != '\0')) {
                  if (basic_game._32304_4_ == 1) {
                    MPL_event::MPL_event((MPL_event *)local_268);
                    Network_manager::get_order_hold_position
                              ((Network_manager *)&network_manager,(MPL_event *)local_268,
                               (rglVec3 *)(*(long *)(this + 0x5f0) + 0x98));
                    Network_player::add_event_to_send
                              ((Network_player *)&DAT_03117f78,(MPL_event *)local_268);
                  }
                  else {
                    Server_network::process_order_hold_position_event
                              ((Server_network *)&DAT_044de8b0,(int *)(pAVar32 + 0xc),
                               (rglVec3 *)(lVar24 + 0x98));
                  }
                  *(undefined1 *)(*(long *)(this + 0x5f0) + 0x170) = 0;
                }
                iVar18 = DAT_0449e678;
                this[0x5e8] = (Tactical_window)0x0;
                if (iVar18 == 0) goto LAB_00f161e5;
LAB_00f18892:
                if (DAT_0449ea78 != 0) goto LAB_00f161e5;
                plVar30 = *(long **)(this + 0x2a0);
                if ((*(byte *)((long)plVar30 + 0x1c4) & 1) != 0) {
                  *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                  *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                  this[0x600] = (Tactical_window)0x1;
                  *(undefined4 *)(this + 0x618) = 0;
                  goto LAB_00f161ec;
                }
                if ((DAT_0449e67c != 0) && (DAT_0449ea7c == 0)) goto LAB_00f18a7e;
LAB_00f1624d:
                if ((DAT_0449e670 != 0) && (DAT_0449ea70 == 0)) {
                  pTVar1 = this + 0x618;
                  *(int *)pTVar1 = *(int *)pTVar1 + -1;
                  if (*(int *)pTVar1 < 0) {
                    *(int *)(this + 0x618) = *(int *)(this + 0x61c) + -1;
                  }
                  this[0x600] = (Tactical_window)0x1;
                  DAT_0449ea70 = 1;
                }
                if ((DAT_0449e674 != 0) && (DAT_0449ea74 == 0)) {
                  iVar17 = *(int *)(this + 0x618);
                  *(int *)(this + 0x618) = iVar17 + 1;
                  if (iVar17 + 1 == *(int *)(this + 0x61c)) {
                    *(undefined4 *)(this + 0x618) = 0;
                  }
                  this[0x600] = (Tactical_window)0x1;
                  DAT_0449ea74 = 1;
                }
                if ((iVar18 != 0) && (DAT_0449ea78 == 0)) {
                  if (*(int *)(this + 0x5f8) == 4) {
                    iVar18 = *(int *)(this + 0x618);
                    iVar17 = 0x1d;
                    if ((iVar18 != 0) && (iVar17 = iVar18 + 0x1c, iVar18 == 1)) {
                      iVar17 = 0x28;
                    }
                  }
                  else {
                    iVar17 = *(int *)(this + 0x618) + 0x17;
                  }
                  if (-1 < (&game_keys)[(long)iVar17 * 2]) {
                    (&rgl_keys)[(&game_keys)[(long)iVar17 * 2]] = 1;
                  }
                  *(undefined4 *)(this + 0x618) = 0;
                  this[0x600] = (Tactical_window)0x1;
                  DAT_0449ea78 = 1;
                }
                if ((DAT_0449e67c != 0) && (DAT_0449ea7c == 0)) {
                  if (*(int *)(this + 0x5f8) == -1) {
                    (**(code **)(*plVar30 + 0x1b8))();
                  }
                  else {
                    *(int *)(this + 0x618) = *(int *)(this + 0x5f8);
                    *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                    *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                    this[0x600] = (Tactical_window)0x1;
                  }
                  DAT_0449ea7c = 1;
                }
              }
              if (((DAT_040f55e8 < 0) || ((&rgl_keys)[DAT_040f55e8] == 0)) ||
                 (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55e8 * 4) != 0)) {
                if ((-1 < DAT_040f55ec) && (bVar34 = false, (&rgl_keys)[DAT_040f55ec] != 0))
                goto LAB_00f163b5;
LAB_00f179ec:
                if ((DAT_040f5640 < 0) ||
                   (((&rgl_keys)[DAT_040f5640] == 0 ||
                    (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5640 * 4) != 0)))) {
                  if ((-1 < DAT_040f5644) && ((&rgl_keys)[DAT_040f5644] != 0)) {
                    bVar34 = false;
                    goto LAB_00f17a40;
                  }
LAB_00f17a59:
                  if ((DAT_040f55f0 < 0) ||
                     (((&rgl_keys)[DAT_040f55f0] == 0 ||
                      (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55f0 * 4) != 0)))) {
                    if ((-1 < DAT_040f55f4) && ((&rgl_keys)[DAT_040f55f4] != 0)) {
                      bVar34 = false;
                      goto LAB_00f1879e;
                    }
LAB_00f187b5:
                    if ((DAT_040f55f8 < 0) ||
                       (((&rgl_keys)[DAT_040f55f8] == 0 ||
                        (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55f8 * 4) != 0)))) {
                      if ((-1 < DAT_040f55fc) && (bVar34 = false, (&rgl_keys)[DAT_040f55fc] != 0))
                      goto LAB_00f187fb;
LAB_00f18d26:
                      if ((DAT_040f5600 < 0) ||
                         (((&rgl_keys)[DAT_040f5600] == 0 ||
                          (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5600 * 4) != 0)))) {
                        if ((-1 < DAT_040f5604) && ((&rgl_keys)[DAT_040f5604] != 0)) {
                          bVar34 = false;
                          goto LAB_00f18d6b;
                        }
LAB_00f195e5:
                        if ((DAT_040f5608 < 0) ||
                           (((&rgl_keys)[DAT_040f5608] == 0 ||
                            (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5608 * 4) != 0)))) {
                          if ((-1 < DAT_040f560c) && ((&rgl_keys)[DAT_040f560c] != 0)) {
                            bVar34 = false;
                            goto LAB_00f19622;
                          }
LAB_00f19690:
                          if ((DAT_040f5610 < 0) ||
                             (((&rgl_keys)[DAT_040f5610] == 0 ||
                              (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5610 * 4) != 0)))) {
                            if ((-1 < DAT_040f5614) && ((&rgl_keys)[DAT_040f5614] != 0)) {
                              bVar34 = false;
                              goto LAB_00f196cd;
                            }
LAB_00f1973b:
                            if ((DAT_040f5618 < 0) ||
                               (((&rgl_keys)[DAT_040f5618] == 0 ||
                                (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5618 * 4) != 0)))) {
                              if ((-1 < DAT_040f561c) && ((&rgl_keys)[DAT_040f561c] != 0)) {
                                bVar34 = false;
                                goto LAB_00f19778;
                              }
LAB_00f197e6:
                              if ((DAT_040f5620 < 0) ||
                                 (((&rgl_keys)[DAT_040f5620] == 0 ||
                                  (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5620 * 4) != 0)))) {
                                if ((-1 < DAT_040f5624) && ((&rgl_keys)[DAT_040f5624] != 0)) {
                                  bVar34 = false;
                                  goto LAB_00f19823;
                                }
LAB_00f19891:
                                if ((DAT_040f5628 < 0) ||
                                   (((&rgl_keys)[DAT_040f5628] == 0 ||
                                    (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5628 * 4) != 0))))
                                {
                                  if ((-1 < DAT_040f562c) && ((&rgl_keys)[DAT_040f562c] != 0)) {
                                    bVar34 = false;
                                    goto LAB_00f198ce;
                                  }
LAB_00f1993c:
                                  if ((DAT_040f5630 < 0) ||
                                     (((&rgl_keys)[DAT_040f5630] == 0 ||
                                      (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5630 * 4) != 0))
                                     )) {
                                    if ((-1 < DAT_040f5634) && ((&rgl_keys)[DAT_040f5634] != 0)) {
                                      bVar34 = false;
                                      goto LAB_00f19979;
                                    }
LAB_00f199e7:
                                    if ((DAT_040f5638 < 0) ||
                                       (((&rgl_keys)[DAT_040f5638] == 0 ||
                                        (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5638 * 4) != 0
                                        )))) {
                                      if ((-1 < DAT_040f563c) && ((&rgl_keys)[DAT_040f563c] != 0)) {
                                        bVar34 = false;
                                        goto LAB_00f19a20;
                                      }
                                    }
                                    else {
                                      if ((-1 < DAT_040f563c) && ((&rgl_keys)[DAT_040f563c] != 0)) {
                                        bVar34 = true;
LAB_00f19a20:
                                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f563c * 4)
                                             != 0) && (!bVar34)) goto LAB_00f163fd;
                                      }
                                      *(uint *)(pAVar32 + 0x9490) =
                                           *(uint *)(pAVar32 + 0x9490) | 0xf000000;
                                      *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                                      *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                                      this[0x600] = (Tactical_window)0x1;
                                    }
                                  }
                                  else {
                                    if ((-1 < DAT_040f5634) && ((&rgl_keys)[DAT_040f5634] != 0)) {
                                      bVar34 = true;
LAB_00f19979:
                                      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5634 * 4) !=
                                           0) && (!bVar34)) goto LAB_00f199e7;
                                    }
                                    if (basic_game._32304_4_ == 0) {
                                      *(uint *)(pAVar32 + 0x9490) =
                                           *(uint *)(pAVar32 + 0x9490) & 0xf0ffffff | 0x9000000;
                                      *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                                      *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                                      this[0x600] = (Tactical_window)0x1;
                                    }
                                  }
                                }
                                else {
                                  if ((-1 < DAT_040f562c) && ((&rgl_keys)[DAT_040f562c] != 0)) {
                                    bVar34 = true;
LAB_00f198ce:
                                    if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f562c * 4) != 0
                                        ) && (!bVar34)) goto LAB_00f1993c;
                                  }
                                  if (basic_game._32304_4_ == 0) {
                                    *(uint *)(pAVar32 + 0x9490) =
                                         *(uint *)(pAVar32 + 0x9490) & 0xf0ffffff | 0x8000000;
                                    *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                                    *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                                    this[0x600] = (Tactical_window)0x1;
                                  }
                                }
                              }
                              else {
                                if ((-1 < DAT_040f5624) && ((&rgl_keys)[DAT_040f5624] != 0)) {
                                  bVar34 = true;
LAB_00f19823:
                                  if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5624 * 4) != 0)
                                     && (!bVar34)) goto LAB_00f19891;
                                }
                                if (basic_game._32304_4_ == 0) {
                                  *(uint *)(pAVar32 + 0x9490) =
                                       *(uint *)(pAVar32 + 0x9490) & 0xf0ffffff | 0x7000000;
                                  *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                                  *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                                  this[0x600] = (Tactical_window)0x1;
                                }
                              }
                            }
                            else {
                              if ((-1 < DAT_040f561c) && ((&rgl_keys)[DAT_040f561c] != 0)) {
                                bVar34 = true;
LAB_00f19778:
                                if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f561c * 4) != 0) &&
                                   (!bVar34)) goto LAB_00f197e6;
                              }
                              if (basic_game._32304_4_ == 0) {
                                *(uint *)(pAVar32 + 0x9490) =
                                     *(uint *)(pAVar32 + 0x9490) & 0xf0ffffff | 0x6000000;
                                *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                                *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                                this[0x600] = (Tactical_window)0x1;
                              }
                            }
                          }
                          else {
                            if ((-1 < DAT_040f5614) && ((&rgl_keys)[DAT_040f5614] != 0)) {
                              bVar34 = true;
LAB_00f196cd:
                              if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5614 * 4) != 0) &&
                                 (!bVar34)) goto LAB_00f1973b;
                            }
                            if (basic_game._32304_4_ == 0) {
                              *(uint *)(pAVar32 + 0x9490) =
                                   *(uint *)(pAVar32 + 0x9490) & 0xf0ffffff | 0x5000000;
                              *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                              *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                              this[0x600] = (Tactical_window)0x1;
                            }
                          }
                        }
                        else {
                          if ((-1 < DAT_040f560c) && ((&rgl_keys)[DAT_040f560c] != 0)) {
                            bVar34 = true;
LAB_00f19622:
                            if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f560c * 4) != 0) &&
                               (!bVar34)) goto LAB_00f19690;
                          }
                          if (basic_game._32304_4_ == 0) {
                            *(uint *)(pAVar32 + 0x9490) =
                                 *(uint *)(pAVar32 + 0x9490) & 0xf0ffffff | 0x4000000;
                            *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                            *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                            this[0x600] = (Tactical_window)0x1;
                          }
                        }
                      }
                      else {
                        if ((-1 < DAT_040f5604) && ((&rgl_keys)[DAT_040f5604] != 0)) {
                          bVar34 = true;
LAB_00f18d6b:
                          if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5604 * 4) != 0) &&
                             (!bVar34)) goto LAB_00f195e5;
                        }
                        *(uint *)(pAVar32 + 0x9490) =
                             *(uint *)(pAVar32 + 0x9490) & 0xf0ffffff | 0x3000000;
                        *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                        *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                        this[0x600] = (Tactical_window)0x1;
                      }
                    }
                    else {
                      if ((-1 < DAT_040f55fc) && ((&rgl_keys)[DAT_040f55fc] != 0)) {
                        bVar34 = true;
LAB_00f187fb:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55fc * 4) != 0) &&
                           (!bVar34)) goto LAB_00f18d26;
                      }
                      *(uint *)(pAVar32 + 0x9490) =
                           *(uint *)(pAVar32 + 0x9490) & 0xf0ffffff | 0x2000000;
                      *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                      *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                      this[0x600] = (Tactical_window)0x1;
                    }
                  }
                  else {
                    if ((-1 < DAT_040f55f4) && ((&rgl_keys)[DAT_040f55f4] != 0)) {
                      bVar34 = true;
LAB_00f1879e:
                      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55f4 * 4) != 0) && (!bVar34)
                         ) goto LAB_00f187b5;
                    }
                    *(uint *)(pAVar32 + 0x9490) =
                         *(uint *)(pAVar32 + 0x9490) & 0xf0ffffff | 0x1000000;
                    *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                    *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                    this[0x600] = (Tactical_window)0x1;
                  }
                }
                else {
                  if ((-1 < DAT_040f5644) && ((&rgl_keys)[DAT_040f5644] != 0)) {
                    bVar34 = true;
LAB_00f17a40:
                    if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5644 * 4) != 0) && (!bVar34))
                    goto LAB_00f17a59;
                  }
                  if (basic_game._32304_4_ == 0) {
                    *(uint *)(pAVar32 + 0x9490) =
                         *(uint *)(pAVar32 + 0x9490) & 0xf0ffffff | 0xd000000;
                    *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                    *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                    this[0x600] = (Tactical_window)0x1;
                  }
                }
              }
              else {
                if ((-1 < DAT_040f55ec) && ((&rgl_keys)[DAT_040f55ec] != 0)) {
                  bVar34 = true;
LAB_00f163b5:
                  if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55ec * 4) != 0) && (!bVar34))
                  goto LAB_00f179ec;
                }
                *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) & 0xf0ffffff | 0xe000000;
                *(undefined4 *)(this + 0x5f8) = 0xffffffff;
                *(undefined4 *)(this + 0x5fc) = 0xffffffff;
                this[0x600] = (Tactical_window)0x1;
              }
LAB_00f163fd:
              if ((DAT_0449e348 != 0) || (DAT_0449e378 != 0)) {
                *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 0x800000;
                goto LAB_00f1717f;
              }
              if (*(int *)(cur_game + 0x19634) != 0) goto LAB_00f16c5e;
              pMVar31 = cur_mission;
            }
            else {
LAB_00f1717f:
              pMVar31 = cur_mission;
              if (*(int *)(cur_game + 0x19634) != 0) goto LAB_00f16c5e;
              if ((DAT_0449e348 != 0) &&
                 ((cur_mission[0xcd91] == (Mission)0x0 || (module_ini_options._336_4_ != 0)))) {
                *(uint *)(pAVar32 + 0x9494) = *(uint *)(pAVar32 + 0x9494) | 0x100;
              }
            }
            if (((DAT_040f5528 < 0) || ((&rgl_keys)[DAT_040f5528] == 0)) ||
               (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5528 * 4) != 0)) {
              if ((-1 < DAT_040f552c) && ((&rgl_keys)[DAT_040f552c] != 0)) {
                bVar34 = false;
                goto LAB_00f170fc;
              }
LAB_00f17115:
              uVar16 = *(uint *)(pAVar32 + 0x120);
LAB_00f164f3:
              if (((int)uVar16 < 0) || (*(int *)(pMVar31 + 0xc) <= (int)uVar16)) goto LAB_00f16500;
              lVar24 = *(long *)(pMVar31 + 0x28);
LAB_00f17d71:
              iVar17 = DAT_040f5504;
              iVar18 = game_keys;
              if (*(int *)((ulong)(uVar16 & 0xf) * 0x94c0 +
                           *(long *)(lVar24 + (ulong)(uVar16 >> 4) * 8) + 8) == 0)
              goto LAB_00f16500;
              lVar24 = (long)game_keys;
              if (((game_keys < 0) || ((&rgl_keys)[game_keys] == 0)) ||
                 (*(int *)((long)&DAT_0449e6a0 + (long)game_keys * 4) != 0)) {
                if (DAT_040f5504 < 0) {
                  if (-1 < game_keys) {
                    bVar34 = (&rgl_keys)[game_keys] != 0;
                    goto LAB_00f17e2c;
                  }
                }
                else {
                  if ((&rgl_keys)[DAT_040f5504] != 0) {
                    bVar34 = false;
                    goto LAB_00f17de9;
                  }
LAB_00f17e03:
                  if (-1 < game_keys) {
                    bVar34 = (&rgl_keys)[game_keys] != 0;
                    goto LAB_00f17e1b;
                  }
                }
LAB_00f180f2:
                if ((iVar17 < 0) || ((&rgl_keys)[iVar17] == 0)) goto LAB_00f17e35;
LAB_00f1810e:
                if (-1 < DAT_040f5508) {
                  lVar23 = (long)DAT_040f5508;
                  if ((((DAT_040f550c < 0) || ((&rgl_keys)[DAT_040f550c] == 0)) &&
                      ((&rgl_keys)[lVar23] == 0)) || (iVar15 = DAT_040f550c, bVar6))
                  goto LAB_00f17e46;
                  goto LAB_00f17e56;
                }
                if (((DAT_040f550c < 0) || (lVar23 = (long)DAT_040f550c, (&rgl_keys)[lVar23] == 0))
                   || (bVar6)) goto LAB_00f17e46;
LAB_00f17e6d:
                if ((&rgl_keys)[lVar23] == 0) goto LAB_00f18085;
LAB_00f17e7e:
                if (-1 < iVar18) {
                  iVar18 = (&rgl_keys)[lVar24];
                  if ((iVar17 < 0) || ((&rgl_keys)[iVar17] == 0)) goto joined_r0x00f1807f;
                  goto LAB_00f18085;
                }
                if (-1 < iVar17) {
                  iVar18 = (&rgl_keys)[iVar17];
joined_r0x00f1807f:
                  if (iVar18 != 0) goto LAB_00f18085;
                }
LAB_00f17eaa:
                *(uint *)(pAVar32 + 0x9494) = *(uint *)(pAVar32 + 0x9494) | 0x20;
              }
              else {
                if ((-1 < DAT_040f5504) && (bVar34 = true, (&rgl_keys)[DAT_040f5504] != 0)) {
LAB_00f17de9:
                  if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5504 * 4) != 0) && (!bVar34))
                  goto LAB_00f17e03;
                }
                *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 8;
                if (iVar18 < 0) goto LAB_00f180f2;
                bVar34 = (&rgl_keys)[iVar18] != 0;
                if (-1 < iVar17) {
LAB_00f17e1b:
                  if ((&rgl_keys)[iVar17] == 0) goto LAB_00f17e2c;
                  goto LAB_00f1810e;
                }
LAB_00f17e2c:
                if (bVar34) goto LAB_00f1810e;
LAB_00f17e35:
                iVar25 = DAT_040f5508;
                iVar15 = DAT_040f550c;
                if (bVar6) {
LAB_00f17e46:
                  iVar15 = DAT_040f550c;
                  iVar25 = DAT_040f5508;
                  *(uint *)(pAVar32 + 0x9494) = *(uint *)(pAVar32 + 0x9494) | 0x10;
                }
                if (-1 < iVar25) {
                  lVar23 = (long)iVar25;
LAB_00f17e56:
                  if ((&rgl_keys)[lVar23] == 0) goto LAB_00f17e62;
                  goto LAB_00f17e7e;
                }
LAB_00f17e62:
                lVar23 = (long)iVar15;
                if (-1 < iVar15) goto LAB_00f17e6d;
LAB_00f18085:
                if (bVar33) goto LAB_00f17eaa;
              }
              iVar25 = DAT_040f551c;
              iVar15 = DAT_040f5518;
              iVar17 = DAT_040f5514;
              iVar18 = DAT_040f5510;
              lVar24 = (long)DAT_040f5518;
              if (DAT_040f5518 < 0) {
                if ((-1 < DAT_040f551c) && ((&rgl_keys)[DAT_040f551c] != 0)) goto LAB_00f18183;
LAB_00f17ef3:
                if (bVar7) {
LAB_00f17f04:
                  *(uint *)(pAVar32 + 0x9494) = *(uint *)(pAVar32 + 0x9494) | 0x40;
                }
                if (-1 < iVar18) {
LAB_00f17f14:
                  if ((&rgl_keys)[iVar18] == 0) goto LAB_00f17f20;
                  goto LAB_00f17f3c;
                }
LAB_00f17f20:
                if (-1 < iVar17) goto LAB_00f17f2b;
LAB_00f1805e:
                if (bVar4) goto LAB_00f17f66;
              }
              else {
                if (((DAT_040f551c < 0) || ((&rgl_keys)[DAT_040f551c] == 0)) &&
                   ((&rgl_keys)[DAT_040f5518] == 0)) goto LAB_00f17ef3;
LAB_00f18183:
                if (-1 < DAT_040f5510) {
                  if ((((DAT_040f5514 < 0) || ((&rgl_keys)[DAT_040f5514] == 0)) &&
                      ((&rgl_keys)[DAT_040f5510] == 0)) || (bVar7)) goto LAB_00f17f04;
                  goto LAB_00f17f14;
                }
                if (((DAT_040f5514 < 0) || ((&rgl_keys)[DAT_040f5514] == 0)) || (bVar7))
                goto LAB_00f17f04;
LAB_00f17f2b:
                if ((&rgl_keys)[iVar17] == 0) goto LAB_00f1805e;
LAB_00f17f3c:
                if (-1 < iVar15) {
                  iVar18 = (&rgl_keys)[lVar24];
                  if ((iVar25 < 0) || ((&rgl_keys)[iVar25] == 0)) goto joined_r0x00f18058;
                  goto LAB_00f1805e;
                }
                if (-1 < iVar25) {
                  iVar18 = (&rgl_keys)[iVar25];
joined_r0x00f18058:
                  if (iVar18 != 0) goto LAB_00f1805e;
                }
LAB_00f17f66:
                *(uint *)(pAVar32 + 0x9494) = *(uint *)(pAVar32 + 0x9494) | 0x80;
              }
              if (((DAT_040f5520 < 0) || ((&rgl_keys)[DAT_040f5520] == 0)) ||
                 (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5520 * 4) != 0)) {
                if ((-1 < DAT_040f5524) && (bVar33 = false, (&rgl_keys)[DAT_040f5524] != 0))
                goto LAB_00f17fbc;
              }
              else {
                if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] != 0)) {
                  bVar33 = true;
LAB_00f17fbc:
                  if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5524 * 4) != 0) && (!bVar33))
                  goto LAB_00f17fdd;
                }
                if (*(int *)(this + 0x4d8) == 3) {
                  *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 1;
                }
              }
LAB_00f17fdd:
              if (((DAT_0449e330 != 0) && (DAT_0449e730 == 0)) &&
                 ((DAT_0449e314 != 0 || (DAT_0449e514 != 0)))) {
                *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 4;
              }
            }
            else {
              if ((-1 < DAT_040f552c) && ((&rgl_keys)[DAT_040f552c] != 0)) {
                bVar34 = true;
LAB_00f170fc:
                if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f552c * 4) != 0) && (!bVar34))
                goto LAB_00f17115;
              }
              uVar16 = *(uint *)(pAVar32 + 0x120);
              if (-1 < (int)uVar16) {
                if (*(int *)(pMVar31 + 0xc) <= (int)uVar16) {
                  lVar24 = (&rgl_cur_msec)[*(int *)(pAVar32 + 0x9310)] - *(long *)(pAVar32 + 0x9318)
                  ;
                  goto joined_r0x00f192c0;
                }
                lVar24 = *(long *)(pMVar31 + 0x28);
                lVar23 = (ulong)(uVar16 & 0xf) * 0x94c0 +
                         *(long *)(lVar24 + (ulong)(uVar16 >> 4) * 8);
                if (*(int *)(lVar23 + 8) == 0) {
                  if ((float)((&rgl_cur_msec)[*(int *)(pAVar32 + 0x9310)] -
                             *(long *)(pAVar32 + 0x9318)) / 100000.0 < 0.0) goto LAB_00f17d71;
                  goto LAB_00f164ea;
                }
                if (0.0 <= (float)((&rgl_cur_msec)[*(int *)(lVar23 + 0x9310)] -
                                  *(long *)(lVar23 + 0x9318)) / 100000.0) {
                  *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 0x10;
                }
                goto LAB_00f17d71;
              }
              lVar24 = (&rgl_cur_msec)[*(int *)(pAVar32 + 0x9310)] - *(long *)(pAVar32 + 0x9318);
joined_r0x00f192c0:
              if (0.0 <= (float)lVar24 / 100000.0) {
LAB_00f164ea:
                *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 0x10;
                goto LAB_00f164f3;
              }
LAB_00f16500:
              iVar25 = DAT_040f550c;
              iVar15 = DAT_040f5508;
              iVar17 = DAT_040f5504;
              iVar18 = game_keys;
              lVar24 = (long)game_keys;
              if (game_keys < 0) {
                if ((-1 < DAT_040f5504) && ((&rgl_keys)[DAT_040f5504] != 0)) goto LAB_00f1822e;
LAB_00f1653e:
                if (bVar6) {
LAB_00f1826e:
                  *(uint *)(pAVar32 + 0x9494) = *(uint *)(pAVar32 + 0x9494) | 1;
                }
                if (-1 < iVar15) {
LAB_00f1655a:
                  if ((&rgl_keys)[iVar15] == 0) goto LAB_00f16567;
                  goto LAB_00f16583;
                }
LAB_00f16567:
                if (-1 < iVar25) goto LAB_00f16572;
LAB_00f180da:
                if (bVar33) goto LAB_00f165b5;
              }
              else {
                if (((DAT_040f5504 < 0) || ((&rgl_keys)[DAT_040f5504] == 0)) &&
                   ((&rgl_keys)[game_keys] == 0)) goto LAB_00f1653e;
LAB_00f1822e:
                if (-1 < DAT_040f5508) {
                  if ((((DAT_040f550c < 0) || ((&rgl_keys)[DAT_040f550c] == 0)) &&
                      ((&rgl_keys)[DAT_040f5508] == 0)) || (bVar6)) goto LAB_00f1826e;
                  goto LAB_00f1655a;
                }
                if (((DAT_040f550c < 0) || ((&rgl_keys)[DAT_040f550c] == 0)) || (bVar6))
                goto LAB_00f1826e;
LAB_00f16572:
                if ((&rgl_keys)[iVar25] == 0) goto LAB_00f180da;
LAB_00f16583:
                if (-1 < iVar18) {
                  iVar15 = (&rgl_keys)[iVar18];
                  if ((iVar17 < 0) || ((&rgl_keys)[iVar17] == 0)) goto joined_r0x00f180d4;
                  goto LAB_00f180da;
                }
                if (-1 < iVar17) {
                  iVar15 = (&rgl_keys)[iVar17];
joined_r0x00f180d4:
                  if (iVar15 != 0) goto LAB_00f180da;
                }
LAB_00f165b5:
                *(uint *)(pAVar32 + 0x9494) = *(uint *)(pAVar32 + 0x9494) | 2;
              }
              iVar9 = DAT_040f551c;
              iVar8 = DAT_040f5518;
              iVar25 = DAT_040f5514;
              iVar15 = DAT_040f5510;
              lVar23 = (long)iVar17;
              lVar19 = (long)DAT_040f5518;
              if (DAT_040f5518 < 0) {
                if ((-1 < DAT_040f551c) && ((&rgl_keys)[DAT_040f551c] != 0)) goto LAB_00f1829f;
LAB_00f165ff:
                if (bVar7) {
LAB_00f16611:
                  *(uint *)(pAVar32 + 0x9494) = *(uint *)(pAVar32 + 0x9494) | 4;
                }
                if (-1 < iVar15) {
LAB_00f16622:
                  if ((&rgl_keys)[iVar15] == 0) goto LAB_00f1662f;
                  goto LAB_00f1664b;
                }
LAB_00f1662f:
                if (-1 < iVar25) goto LAB_00f1663a;
LAB_00f17c9e:
                if (bVar4) goto LAB_00f16679;
              }
              else {
                if (((DAT_040f551c < 0) || ((&rgl_keys)[DAT_040f551c] == 0)) &&
                   ((&rgl_keys)[DAT_040f5518] == 0)) goto LAB_00f165ff;
LAB_00f1829f:
                if (-1 < DAT_040f5510) {
                  if ((((DAT_040f5514 < 0) || ((&rgl_keys)[DAT_040f5514] == 0)) &&
                      ((&rgl_keys)[DAT_040f5510] == 0)) || (bVar7)) goto LAB_00f16611;
                  goto LAB_00f16622;
                }
                if (((DAT_040f5514 < 0) || ((&rgl_keys)[DAT_040f5514] == 0)) || (bVar7))
                goto LAB_00f16611;
LAB_00f1663a:
                if ((&rgl_keys)[iVar25] == 0) goto LAB_00f17c9e;
LAB_00f1664b:
                if (-1 < iVar8) {
                  iVar15 = (&rgl_keys)[lVar19];
                  if ((iVar9 < 0) || ((&rgl_keys)[iVar9] == 0)) goto joined_r0x00f17c98;
                  goto LAB_00f17c9e;
                }
                if (-1 < iVar9) {
                  iVar15 = (&rgl_keys)[iVar9];
joined_r0x00f17c98:
                  if (iVar15 != 0) goto LAB_00f17c9e;
                }
LAB_00f16679:
                *(uint *)(pAVar32 + 0x9494) = *(uint *)(pAVar32 + 0x9494) | 8;
              }
              if (((DAT_040f5520 < 0) || ((&rgl_keys)[DAT_040f5520] == 0)) ||
                 (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5520 * 4) != 0)) {
                if ((-1 < DAT_040f5524) && (bVar33 = false, (&rgl_keys)[DAT_040f5524] != 0))
                goto LAB_00f166d0;
              }
              else {
                if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] != 0)) {
                  bVar33 = true;
LAB_00f166d0:
                  if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5524 * 4) != 0) && (!bVar33))
                  goto LAB_00f166ee;
                }
                if ((*(int *)(this + 0x4d8) == 2) && (*(int *)(this + 0x4e4) != 0)) {
                  uVar14 = *(undefined4 *)(this + 0x4dc);
                  *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 2;
                  *(undefined4 *)(pAVar32 + 0xb4c) = uVar14;
                }
              }
LAB_00f166ee:
              if (((iVar18 < 0) || ((&rgl_keys)[lVar24] == 0)) ||
                 (*(int *)((long)&DAT_0449e6a0 + lVar24 * 4) != 0)) {
                if ((-1 < iVar17) && (bVar33 = false, (&rgl_keys)[lVar23] != 0)) goto LAB_00f1672a;
              }
              else {
                if ((-1 < iVar17) && ((&rgl_keys)[lVar23] != 0)) {
                  bVar33 = true;
LAB_00f1672a:
                  if ((*(int *)((long)&DAT_0449e6a0 + lVar23 * 4) != 0) && (!bVar33))
                  goto LAB_00f1676b;
                }
                *(undefined8 *)(this + 0x630) = *(undefined8 *)(this + 0x620);
                *(undefined8 *)(this + 0x638) = *(undefined8 *)(this + 0x628);
                *(undefined8 *)(this + 0x628) = (&rgl_cur_msec)[*(int *)(this + 0x620)];
              }
LAB_00f1676b:
              if (((DAT_040f5540 < 0) || ((&rgl_keys)[DAT_040f5540] == 0)) ||
                 (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5540 * 4) != 0)) {
                if ((-1 < DAT_040f5544) && (bVar33 = false, (&rgl_keys)[DAT_040f5544] != 0))
                goto LAB_00f167bb;
              }
              else {
                if ((-1 < DAT_040f5544) && ((&rgl_keys)[DAT_040f5544] != 0)) {
                  bVar33 = true;
LAB_00f167bb:
                  if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5544 * 4) != 0) && (!bVar33))
                  goto LAB_00f167f8;
                }
                if ((((rgl_config._196_4_ == 0) ||
                     ((DAT_040f5540 != 0x12 && (DAT_040f5544 != 0x12)))) ||
                    ((DAT_0449e314 == 0 && (DAT_0449e514 == 0)))) &&
                   (cVar13 = Mission::kick_clear(pMVar31,*(int *)(pMVar31 + 0xd0)), cVar13 != '\0'))
                {
                  *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 0x10000000;
                }
              }
            }
LAB_00f167f8:
            if (*(code **)(*(long *)this + 0x58) == mouse_visible) {
              cVar13 = mouse_visible(this);
            }
            else {
              cVar13 = (**(code **)(*(long *)this + 0x58))();
            }
            if (cVar13 == '\0') {
              if (((-1 < DAT_040f5530) && ((&rgl_keys)[DAT_040f5530] != 0)) ||
                 ((-1 < DAT_040f5534 && ((&rgl_keys)[DAT_040f5534] != 0)))) {
                local_314 = Agent::get_attack_dir(pAVar32,0);
                uVar16 = Agent::attack_dir_to_movement_flag(pAVar32,(int *)&local_314);
                *(uint *)(pAVar32 + 0x9494) = *(uint *)(pAVar32 + 0x9494) | uVar16;
              }
              if (((-1 < DAT_040f5538) && ((&rgl_keys)[DAT_040f5538] != 0)) ||
                 ((-1 < DAT_040f553c && ((&rgl_keys)[DAT_040f553c] != 0)))) {
                uVar16 = Agent::get_defend_movement_flag(pAVar32,(int *)(rgl_config + 0x7c));
                *(uint *)(pAVar32 + 0x9494) = *(uint *)(pAVar32 + 0x9494) | uVar16;
              }
            }
            lVar24 = (long)DAT_040f5520;
            if (((DAT_040f5520 < 0) || ((&rgl_keys)[DAT_040f5520] != 0)) ||
               (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5520 * 4) == 0)) {
              lVar23 = (long)DAT_040f5524;
              if ((-1 < DAT_040f5524) && (bVar33 = false, (&rgl_keys)[DAT_040f5524] == 0))
              goto LAB_00f168e0;
            }
            else {
              if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] == 0)) {
                bVar33 = true;
LAB_00f168e0:
                lVar23 = (long)DAT_040f5524;
                if ((*(int *)((long)&DAT_0449e6a0 + lVar23 * 4) == 0) && (!bVar33))
                goto LAB_00f1699a;
              }
              lVar23 = (long)DAT_040f5524;
              if (*(char *)(cur_game + 0x768) == '\0') {
                uVar16 = *(uint *)(cur_mission + 0xd0);
                if ((int)uVar16 < 0) goto LAB_00f1699a;
                iVar18 = Agent::get_currently_being_used_item_id
                                   ((Agent *)((ulong)(uVar16 & 0xf) * 0x94c0 +
                                             *(long *)(*(long *)(cur_mission + 0x28) +
                                                      (ulong)(uVar16 >> 4) * 8)));
                if (iVar18 != -1) goto LAB_00f16943;
              }
              else {
LAB_00f16943:
                pMVar31 = cur_mission;
                *(undefined1 *)(cur_game + 0x768) = 0;
                local_314 = 0xffffffff;
                uVar16 = *(uint *)(pMVar31 + 0xd0);
                Agent::set_currently_being_used_item_id
                          ((Agent *)((ulong)(uVar16 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(pMVar31 + 0x28) + (ulong)(uVar16 >> 4) * 8))
                           ,(int *)&local_314);
                _DAT_040f30f8 = 0xbf800000;
              }
              lVar24 = (long)DAT_040f5520;
              lVar23 = (long)DAT_040f5524;
            }
LAB_00f1699a:
            lVar19 = cur_game;
            if ((int)lVar24 < 0) {
              if (-1 < (int)lVar23) {
                iVar18 = (&rgl_keys)[lVar23];
                goto joined_r0x00f17b95;
              }
            }
            else {
              iVar18 = (&rgl_keys)[lVar24];
              if (((int)lVar23 < 0) || ((&rgl_keys)[lVar23] == 0)) {
joined_r0x00f17b95:
                if (iVar18 == 0) goto LAB_00f169c6;
              }
              if ((((*(int *)(this + 0x4d8) == 9) && (*(int *)(this + 0x4e4) != 0)) &&
                  (*(uint *)(pAVar32 + 0x9494) = *(uint *)(pAVar32 + 0x9494) | 0x40000,
                  *(char *)(lVar19 + 0x768) == '\0')) &&
                 (iVar18 = Agent::get_currently_being_used_item_id
                                     ((Agent *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) *
                                                0x94c0 + *(long *)(*(long *)(cur_mission + 0x28) +
                                                                  (ulong)(*(uint *)(cur_mission +
                                                                                   0xd0) >> 4) * 8))
                                     ), iVar18 == -1)) {
                bVar33 = basic_game._32304_4_ == 1;
                *(undefined1 *)(cur_game + 0x768) = 1;
                if (bVar33) {
                  MPL_event::MPL_event((MPL_event *)local_268);
                  local_314 = 0;
                  Network_manager::get_start_stop_using_item_event
                            ((Network_manager *)&network_manager,(MPL_event *)local_268,
                             (int *)(this + 0x4dc),(int *)&local_314);
                  Network_player::add_event_to_send
                            ((Network_player *)&DAT_03117f78,(MPL_event *)local_268);
                }
                else {
                  local_314 = 0;
                  Server_network::process_start_stop_using_item_event
                            ((Server_network *)&DAT_044de8b0,(int *)(cur_mission + 0xd0),
                             (int *)(this + 0x4dc),(int *)&local_314);
                }
              }
            }
LAB_00f169c6:
            if (((DAT_040f5550 < 0) || ((&rgl_keys)[DAT_040f5550] == 0)) ||
               (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5550 * 4) != 0)) {
              if ((-1 < DAT_040f5554) && (bVar33 = false, (&rgl_keys)[DAT_040f5554] != 0))
              goto LAB_00f16a18;
LAB_00f16a31:
              if ((DAT_040f5558 < 0) ||
                 (((&rgl_keys)[DAT_040f5558] == 0 ||
                  (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5558 * 4) != 0)))) {
                if ((-1 < DAT_040f555c) && ((&rgl_keys)[DAT_040f555c] != 0)) {
                  bVar33 = false;
                  goto LAB_00f16a87;
                }
LAB_00f16aa0:
                if ((DAT_040f5560 < 0) ||
                   (((&rgl_keys)[DAT_040f5560] == 0 ||
                    (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5560 * 4) != 0)))) {
                  if ((-1 < DAT_040f5564) && ((&rgl_keys)[DAT_040f5564] != 0)) {
                    bVar33 = false;
                    goto LAB_00f16af2;
                  }
LAB_00f16b09:
                  if ((DAT_040f5568 < 0) ||
                     (((&rgl_keys)[DAT_040f5568] == 0 ||
                      (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5568 * 4) != 0)))) {
                    if ((-1 < DAT_040f556c) && ((&rgl_keys)[DAT_040f556c] != 0)) {
                      bVar33 = false;
                      goto LAB_00f16b53;
                    }
LAB_00f1752a:
                    if ((DAT_040f5570 < 0) ||
                       (((&rgl_keys)[DAT_040f5570] == 0 ||
                        (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5570 * 4) != 0)))) {
                      if ((-1 < DAT_040f5574) && ((&rgl_keys)[DAT_040f5574] != 0)) {
                        bVar33 = false;
                        goto LAB_00f17568;
                      }
LAB_00f175ac:
                      if ((DAT_040f5578 < 0) ||
                         (((&rgl_keys)[DAT_040f5578] == 0 ||
                          (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5578 * 4) != 0)))) {
                        if ((-1 < DAT_040f557c) && ((&rgl_keys)[DAT_040f557c] != 0)) {
                          bVar33 = false;
                          goto LAB_00f1761a;
                        }
LAB_00f1762b:
                        if ((DAT_040f5588 < 0) ||
                           (((&rgl_keys)[DAT_040f5588] == 0 ||
                            (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5588 * 4) != 0)))) {
                          if ((-1 < DAT_040f558c) && ((&rgl_keys)[DAT_040f558c] != 0)) {
                            bVar33 = false;
                            goto LAB_00f176f0;
                          }
                        }
                        else {
                          if ((-1 < DAT_040f558c) && ((&rgl_keys)[DAT_040f558c] != 0)) {
                            bVar33 = true;
LAB_00f176f0:
                            if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f558c * 4) != 0) &&
                               (!bVar33)) goto LAB_00f16b79;
                          }
                          local_314 = 0;
                          iVar18 = Agent::get_wielded_item(pAVar32,(int *)&local_314);
                          if (-1 < iVar18) {
                            Agent::reset_sword_motion_blur(pAVar32);
                            *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 0x200;
                            local_314 = 0xffffffff;
                            local_318 = 0;
                            Agent::set_wielded_item(pAVar32,&local_318,(int *)&local_314);
                            Agent::update_weapons(pAVar32);
                          }
                        }
                      }
                      else {
                        if ((-1 < DAT_040f557c) && ((&rgl_keys)[DAT_040f557c] != 0)) {
                          bVar33 = true;
LAB_00f1761a:
                          if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f557c * 4) != 0) &&
                             (!bVar33)) goto LAB_00f1762b;
                        }
                        Agent::equip_next_weapon(pAVar32,1);
                      }
                    }
                    else {
                      if ((-1 < DAT_040f5574) && ((&rgl_keys)[DAT_040f5574] != 0)) {
                        bVar33 = true;
LAB_00f17568:
                        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5574 * 4) != 0) &&
                           (!bVar33)) goto LAB_00f175ac;
                      }
                      Agent::equip_next_weapon(pAVar32,0);
                    }
                  }
                  else {
                    if ((-1 < DAT_040f556c) && ((&rgl_keys)[DAT_040f556c] != 0)) {
                      bVar33 = true;
LAB_00f16b53:
                      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f556c * 4) != 0) && (!bVar33)
                         ) goto LAB_00f1752a;
                    }
                    local_314 = 3;
                    Agent::try_equip_weapon(pAVar32,(int *)&local_314);
                  }
                }
                else {
                  if ((-1 < DAT_040f5564) && ((&rgl_keys)[DAT_040f5564] != 0)) {
                    bVar33 = true;
LAB_00f16af2:
                    if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5564 * 4) != 0) && (!bVar33))
                    goto LAB_00f16b09;
                  }
                  local_314 = 2;
                  Agent::try_equip_weapon(pAVar32,(int *)&local_314);
                }
              }
              else {
                if ((-1 < DAT_040f555c) && ((&rgl_keys)[DAT_040f555c] != 0)) {
                  bVar33 = true;
LAB_00f16a87:
                  if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f555c * 4) != 0) && (!bVar33))
                  goto LAB_00f16aa0;
                }
                local_314 = 1;
                Agent::try_equip_weapon(pAVar32,(int *)&local_314);
              }
            }
            else {
              if ((-1 < DAT_040f5554) && ((&rgl_keys)[DAT_040f5554] != 0)) {
                bVar33 = true;
LAB_00f16a18:
                if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5554 * 4) != 0) && (!bVar33))
                goto LAB_00f16a31;
              }
              local_314 = 0;
              Agent::try_equip_weapon(pAVar32,(int *)&local_314);
            }
LAB_00f16b79:
            if (((DAT_040f5548 < 0) || ((&rgl_keys)[DAT_040f5548] == 0)) ||
               (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5548 * 4) != 0)) {
              if ((-1 < DAT_040f554c) && (bVar33 = false, (&rgl_keys)[DAT_040f554c] != 0))
              goto LAB_00f16bc5;
            }
            else {
              if ((-1 < DAT_040f554c) && ((&rgl_keys)[DAT_040f554c] != 0)) {
                bVar33 = true;
LAB_00f16bc5:
                if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f554c * 4) != 0) && (!bVar33))
                goto LAB_00f16be2;
              }
              *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 0x800;
            }
LAB_00f16be2:
            if (module_ini_options._384_4_ != 0) {
              if (((DAT_040f5688 < 0) || ((&rgl_keys)[DAT_040f5688] == 0)) ||
                 (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5688 * 4) != 0)) {
                if ((-1 < DAT_040f568c) && (bVar33 = false, (&rgl_keys)[DAT_040f568c] != 0))
                goto LAB_00f16c3a;
              }
              else {
                if ((-1 < DAT_040f568c) && ((&rgl_keys)[DAT_040f568c] != 0)) {
                  bVar33 = true;
LAB_00f16c3a:
                  if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f568c * 4) != 0) && (!bVar33))
                  goto LAB_00f16c5e;
                }
                *(uint *)(pAVar32 + 0x9490) = *(uint *)(pAVar32 + 0x9490) | 0x20000000;
              }
            }
          }
LAB_00f16c5e:
          pMVar31 = cur_mission;
          if (((DAT_040f55a8 < 0) || ((&rgl_keys)[DAT_040f55a8] == 0)) ||
             (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55a8 * 4) != 0)) {
            if ((-1 < DAT_040f55ac) && (bVar33 = false, (&rgl_keys)[DAT_040f55ac] != 0))
            goto LAB_00f170bf;
          }
          else {
            if ((-1 < DAT_040f55ac) && ((&rgl_keys)[DAT_040f55ac] != 0)) {
              bVar33 = true;
LAB_00f170bf:
              if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f55ac * 4) != 0) && (!bVar33))
              goto LAB_00f16cd5;
            }
            if (*(int *)(cur_mission + 0xdae4) == 0) {
              *(uint *)(cur_game + 0x14174) = (uint)(*(int *)(cur_game + 0x14174) == 0);
              Mission::reset_first_third_person_view(pMVar31);
            }
          }
LAB_00f16cd5:
          *(bool *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                    *(long *)(*(long *)(cur_mission + 0x28) +
                             (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8) + 0x9498) =
               *(int *)(cur_game + 0x14174) != 0;
        }
      }
    }
  }
  else {
    plVar30 = *(long **)(this + 0x178);
    bVar33 = DAT_0449e2a4 == 0;
    *(undefined1 *)((long)plVar30 + 0x329) = 1;
    if ((bVar33) || (DAT_0449e6a0._4_4_ != 0)) {
      if (iVar18 == 3) {
        if ((DAT_0449e5c0 == 0) || (DAT_0449e9c0 != 0)) {
          if ((DAT_0449e5e0 == 0) || (DAT_0449e9e0 != 0)) goto LAB_00f15171;
          if (-1 < (int)basic_game._33472_4_) {
            lVar24 = (long)(int)basic_game._33472_4_;
            basic_game._33472_4_ = basic_game._33472_4_ + -1;
            prVar28 = (rglString *)(basic_game._33448_8_ + lVar24 * 0x98);
            if (basic_game._33472_4_ == -1) {
              basic_game._33472_4_ =
                   (int)((long)(basic_game._33456_8_ - basic_game._33448_8_) >> 3) * 0x286bca1b + -1
              ;
            }
            goto LAB_00f15670;
          }
        }
        else if (-1 < (int)basic_game._33472_4_) {
          lVar24 = (long)(int)basic_game._33472_4_;
          basic_game._33472_4_ = basic_game._33472_4_ + 1;
          prVar28 = (rglString *)(basic_game._33448_8_ + lVar24 * 0x98);
          if ((ulong)(((long)(basic_game._33456_8_ - basic_game._33448_8_) >> 3) *
                     -0x79435e50d79435e5) <= (ulong)(long)(int)basic_game._33472_4_) {
            basic_game._33472_4_ = 0;
          }
LAB_00f15670:
          rglString::operator=((rglString *)(this + 0x540),prVar28);
          (**(code **)(**(long **)(this + 0x178) + 0x198))
                    (*(long **)(this + 0x178),(rglString *)(this + 0x540));
        }
        goto LAB_00f14bcb;
      }
LAB_00f15171:
      if (((DAT_0449e310 == 0) || (DAT_0449e710 != 0)) &&
         ((DAT_0449e510 == 0 || (DAT_0449e910 != 0)))) {
        if (plVar30 == DAT_020b01f8) {
          cVar13 = (**(code **)(*(long *)this + 0x58))(this);
          lVar24 = cur_game;
          if (cVar13 == '\0') {
            plVar30 = *(long **)(this + 0x178);
            if (*(code **)(*plVar30 + 0x1a0) == rglWidget_base::get_text) {
              rglString::operator=((rglString *)(this + 0x540),(rglString *)(plVar30 + 0x46));
            }
            else {
              (**(code **)(*plVar30 + 0x1a0))(plVar30,(rglString *)(this + 0x540));
            }
            goto LAB_00f14bcb;
          }
        }
        *(undefined4 *)(lVar24 + 0x19630) = 0;
        DAT_020b5084 = '\0';
        goto LAB_00f14bab;
      }
      prVar28 = (rglString *)(this + 0x540);
      (**(code **)(*plVar30 + 0x158))(plVar30,0x1000);
      plVar30 = *(long **)(this + 0x178);
      if (*(code **)(*plVar30 + 0x1a0) == rglWidget_base::get_text) {
        rglString::operator=(prVar28,(rglString *)(plVar30 + 0x46));
      }
      else {
        (**(code **)(*plVar30 + 0x1a0))(plVar30,prVar28);
      }
      if (0 < *(int *)(this + 0x554)) {
        if (basic_game._32304_4_ == 1) {
          MPL_event::MPL_event((MPL_event *)local_268);
          if (*(int *)(cur_game + 0x19630) == 1) {
            rglString::remove_capped_parts();
                    /* try { // try from 00f194fe to 00f19502 has its CatchHandler @ 00f1950a */
            Network_manager::get_send_message_all_event
                      ((Network_manager *)&network_manager,(MPL_event *)local_268,
                       (rglString *)&local_308);
LAB_00f194d4:
            rglString::~rglString((rglString *)&local_308);
          }
          else if (*(int *)(cur_game + 0x19630) == 2) {
            rglString::remove_capped_parts();
                    /* try { // try from 00f194cf to 00f194d3 has its CatchHandler @ 00f19505 */
            Network_manager::get_send_message_team_event
                      ((Network_manager *)&network_manager,(MPL_event *)local_268,
                       (rglString *)&local_308);
            goto LAB_00f194d4;
          }
          Network_player::add_event_to_send((Network_player *)&DAT_03117f78,(MPL_event *)local_268);
        }
        else if (basic_game._32304_4_ - 2 < 2) {
          if (*(int *)(cur_game + 0x19630) == 1) {
            rglString::remove_capped_parts();
                    /* try { // try from 00f1921b to 00f1921f has its CatchHandler @ 00f192cb */
            Server_network::process_send_message_all_event
                      ((Server_network *)&DAT_044de8b0,&DAT_03117f10,local_268);
            rglString::~rglString(local_268);
          }
          else if (*(int *)(cur_game + 0x19630) == 2) {
            rglString::remove_capped_parts();
                    /* try { // try from 00f174b4 to 00f174b8 has its CatchHandler @ 00f19441 */
            Server_network::process_send_message_team_event
                      ((Server_network *)&DAT_044de8b0,&DAT_03117f10,local_268);
            rglString::~rglString(local_268);
          }
        }
        else {
          Basic_game::process_command_line((Basic_game *)basic_game,prVar28);
        }
        rglString::operator=(prVar28,"");
      }
      DAT_020b5084 = '\0';
      *(undefined4 *)(cur_game + 0x19630) = 0;
    }
    else {
      rglString::operator=((rglString *)(this + 0x540),"");
    }
LAB_00f14bab:
    (**(code **)(**(long **)(this + 0x180) + 0x1b8))();
    (**(code **)(**(long **)(this + 0x178) + 0x1b8))();
  }
LAB_00f14bcb:
  if (bVar5) {
    puVar27 = &DAT_0449eaa0;
    puVar29 = &DAT_0449e6a0;
    for (lVar24 = 0x80; lVar24 != 0; lVar24 = lVar24 + -1) {
      *puVar29 = *puVar27;
      puVar27 = puVar27 + (ulong)bVar35 * -2 + 1;
      puVar29 = puVar29 + (ulong)bVar35 * -2 + 1;
    }
  }
LAB_00f1498f:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

