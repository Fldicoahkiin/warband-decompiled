// Notes_window::create_window(int, int)  macOS 0x10096108a

/* WARNING: Type propagation algorithm not settling */

void FUN_10096108a(long param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *******pppppppuVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  uint *puVar16;
  bool bVar17;
  uint uVar18;
  undefined8 *******pppppppuVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  bool bVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  float extraout_XMM0_Db_01;
  undefined4 extraout_XMM0_Db_02;
  float extraout_XMM0_Db_03;
  undefined4 extraout_XMM0_Db_04;
  float extraout_XMM0_Db_05;
  undefined4 extraout_XMM0_Db_06;
  float extraout_XMM0_Db_07;
  undefined4 extraout_XMM0_Db_08;
  undefined4 extraout_XMM0_Db_09;
  float extraout_XMM0_Db_10;
  undefined4 extraout_XMM0_Db_11;
  undefined4 extraout_XMM0_Db_12;
  undefined4 extraout_XMM0_Db_13;
  undefined4 extraout_XMM0_Db_14;
  undefined4 extraout_XMM0_Db_15;
  undefined4 extraout_XMM0_Dd;
  undefined4 extraout_XMM0_Dd_00;
  undefined4 extraout_XMM0_Dd_01;
  undefined4 extraout_XMM0_Dd_02;
  undefined4 extraout_XMM0_Dd_03;
  undefined4 extraout_XMM0_Dd_04;
  undefined4 extraout_XMM0_Dd_05;
  undefined4 extraout_XMM0_Dd_06;
  undefined4 extraout_XMM0_Dd_07;
  undefined4 extraout_XMM0_Dd_08;
  undefined4 extraout_XMM0_Dd_09;
  undefined4 extraout_XMM0_Dd_10;
  float fVar27;
  float fVar28;
  float local_ae8;
  long local_ad0;
  uint *local_ac8;
  uint *puStack_ac0;
  uint *local_ab8;
  float local_aac;
  undefined8 local_aa8;
  undefined8 uStack_aa0;
  long local_a98;
  uint local_a8c;
  undefined1 local_a88 [8];
  undefined1 *local_a80;
  undefined1 local_a70 [128];
  undefined1 local_9f0 [8];
  undefined1 *local_9e8;
  undefined1 local_9d8 [128];
  float local_958;
  float local_954;
  undefined8 *******local_950;
  undefined4 local_944;
  undefined8 ******local_940 [16];
  uint local_8c0 [2];
  undefined8 *******local_8b8;
  undefined8 local_8b0;
  undefined8 ******local_8a8 [16];
  undefined8 local_828;
  undefined8 *******local_820;
  int local_814;
  undefined8 ******local_810 [29];
  uint local_728;
  float local_724;
  undefined1 *local_720;
  undefined8 local_718;
  undefined1 local_710 [232];
  undefined4 local_628 [2];
  undefined1 *local_620;
  undefined8 local_618;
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
  undefined4 local_3c8 [2];
  undefined1 *local_3c0;
  undefined8 local_3b8;
  undefined1 local_3b0 [128];
  undefined1 local_330 [8];
  undefined1 *local_328;
  undefined1 local_318 [128];
  undefined1 local_298 [8];
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 *)(param_1 + 0x238) = param_2;
  *(uint *)(param_1 + 0x23c) = param_3;
  local_a8c = param_3;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(&local_728,"notes");
  plVar5 = operator_new(0x3d0);
  FUN_100929938(plVar5,&local_728);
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
  local_828 = 0x3f4001503f8000a8;
  (**(code **)(*plVar5 + 0xf0))(plVar5);
  FUN_100929ec4(&DAT_10383a160,plVar5);
  *(long **)(param_1 + 0x150) = plVar5;
  if (local_720 != local_710) {
    _free(local_720);
    plVar5 = *(long **)(param_1 + 0x150);
  }
  pcVar1 = *(code **)(*plVar5 + 0x120);
  FUN_100ab16ee(&local_728,"note_window");
  uVar7 = FUN_100a5d7b0(&DAT_10384ba20,&local_728);
  uVar7 = FUN_1008d7db0(uVar7);
  (*pcVar1)(plVar5,0,uVar7);
  if (local_720 != local_710) {
    _free(local_720);
  }
  pvVar8 = operator_new(0x318);
  FUN_1009299b8(pvVar8);
  *(void **)(param_1 + 0x158) = pvVar8;
  FUN_100ab16ee(local_d0,"note_i_picture");
  FUN_100933e0a(pvVar8,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  puVar9 = operator_new(0x398);
  FUN_1009299b8(puVar9);
  *puVar9 = &PTR_FUN_100dd1780;
  puVar9[0x71] = 0;
  puVar9[0x70] = 0;
  puVar9[0x6f] = 0;
  puVar9[0x6e] = 0;
  puVar9[0x6d] = 0;
  puVar9[0x6c] = 0;
  puVar9[0x6b] = 0;
  puVar9[0x6a] = 0;
  puVar9[0x69] = 0;
  puVar9[0x68] = 0;
  puVar9[0x67] = 0;
  puVar9[0x66] = 0;
  puVar9[0x65] = 0;
  puVar9[100] = 0;
  puVar9[99] = 0;
  *(undefined4 *)(puVar9 + 0x72) = 0xffffffff;
  *(undefined8 **)(param_1 + 0x168) = puVar9;
  FUN_100ab16ee(&local_728,"");
  FUN_100a1a416(puVar9,&local_728);
  if (local_720 != local_710) {
    _free(local_720);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x168);
  FUN_100ab16ee(local_168,"note_t_keys");
  FUN_100933e0a(uVar7,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  puVar9 = operator_new(0x398);
  FUN_1009299b8(puVar9);
  *puVar9 = &PTR_FUN_100dd1780;
  puVar9[0x71] = 0;
  puVar9[0x70] = 0;
  puVar9[0x6f] = 0;
  puVar9[0x6e] = 0;
  puVar9[0x6d] = 0;
  puVar9[0x6c] = 0;
  puVar9[0x6b] = 0;
  puVar9[0x6a] = 0;
  puVar9[0x69] = 0;
  puVar9[0x68] = 0;
  puVar9[0x67] = 0;
  puVar9[0x66] = 0;
  puVar9[0x65] = 0;
  puVar9[100] = 0;
  puVar9[99] = 0;
  *(undefined4 *)(puVar9 + 0x72) = 0xffffffff;
  *(undefined8 **)(param_1 + 0x178) = puVar9;
  FUN_100ab16ee(&local_728,"");
  FUN_100a1a416(puVar9,&local_728);
  if (local_720 != local_710) {
    _free(local_720);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x178);
  FUN_100ab16ee(local_200,"note_t_data");
  FUN_100933e0a(uVar7,local_200);
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  pvVar8 = operator_new(0x318);
  FUN_1009299b8(pvVar8);
  *(void **)(param_1 + 0x160) = pvVar8;
  FUN_100ab16ee(local_298,"note_t_keys_title");
  FUN_100933e0a(pvVar8,local_298);
  if (local_290 != local_280) {
    _free(local_290);
  }
  plVar13 = *(long **)(param_1 + 0x160);
  pcVar1 = *(code **)(*plVar13 + 0x198);
  FUN_100ab16ee(&local_728,"");
  (*pcVar1)(plVar13,&local_728);
  if (local_720 != local_710) {
    _free(local_720);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x160));
  pvVar8 = operator_new(0x318);
  FUN_1009299b8(pvVar8);
  *(void **)(param_1 + 0x170) = pvVar8;
  FUN_100ab16ee(local_330,"note_t_title");
  FUN_100933e0a(pvVar8,local_330);
  if (local_328 != local_318) {
    _free(local_328);
  }
  plVar13 = *(long **)(param_1 + 0x170);
  pcVar1 = *(code **)(*plVar13 + 0x198);
  FUN_100ab16ee(&local_728,"");
  (*pcVar1)(plVar13,&local_728);
  if (local_720 != local_710) {
    _free(local_720);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x170));
  FUN_100ab16ee(&local_728,"note_button_sm_h");
  uVar24 = FUN_100933d9a(&DAT_1017138e0,&local_728);
  local_aa8 = (code *)CONCAT44(local_aa8._4_4_,uVar24);
  if (local_720 != local_710) {
    _free(local_720);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x150);
  local_a98 = param_1;
  FUN_100ab16ee(local_3c8,"ui_back");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
  FUN_100ab16ee(&local_728,"short_button");
  FUN_100ab16ee(&local_828,"short_button_down");
  uVar7 = FUN_100929b78(0,0,uVar7,uVar10,&local_728,&local_828);
  if (local_820 != local_810) {
    _free(local_820);
  }
  lVar14 = local_a98;
  if (local_720 != local_710) {
    _free(local_720);
  }
  *(undefined8 *)(lVar14 + 0x1e0) = uVar7;
  if (local_3c0 != local_3b0) {
    _free(local_3c0);
    uVar7 = *(undefined8 *)(lVar14 + 0x1e0);
  }
  FUN_100ab16ee(local_460,"note_b_back");
  FUN_100933e0a(uVar7,local_460);
  if (local_458 != local_448) {
    _free(local_458);
  }
  uVar7 = *(undefined8 *)(lVar14 + 0x150);
  FUN_100ab16ee(local_3c8,"ui_forward");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
  FUN_100ab16ee(&local_728,"short_button");
  FUN_100ab16ee(&local_828,"short_button_down");
  uVar7 = FUN_100929b78(0,0,uVar7,uVar10,&local_728,&local_828);
  if (local_820 != local_810) {
    _free(local_820);
  }
  lVar14 = local_a98;
  if (local_720 != local_710) {
    _free(local_720);
  }
  *(undefined8 *)(lVar14 + 0x1e8) = uVar7;
  if (local_3c0 != local_3b0) {
    _free(local_3c0);
    uVar7 = *(undefined8 *)(lVar14 + 0x1e8);
  }
  FUN_100ab16ee(local_4f8,"note_b_forward");
  FUN_100933e0a(uVar7,local_4f8);
  if (local_4f0 != local_4e0) {
    _free(local_4f0);
  }
  uVar7 = *(undefined8 *)(lVar14 + 0x150);
  FUN_100ab16ee(local_3c8,"ui_display_on_map");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,local_3c8);
  FUN_100ab16ee(&local_728,"longer_button");
  FUN_100ab16ee(&local_828,"longer_button_down");
  uVar7 = FUN_100929b78(0,0,uVar7,uVar10,&local_728,&local_828);
  if (local_820 != local_810) {
    _free(local_820);
  }
  if (local_720 != local_710) {
    _free(local_720);
  }
  puVar9 = (undefined8 *)(local_a98 + 0x1f0);
  *(undefined8 *)(local_a98 + 0x1f0) = uVar7;
  if (local_3c0 != local_3b0) {
    _free(local_3c0);
    uVar7 = *puVar9;
  }
  FUN_100ab16ee(local_590,"note_b_map_follow");
  FUN_100933e0a(uVar7,local_590);
  if (local_588 != local_578) {
    _free(local_588);
  }
  lVar22 = local_a98;
  (**(code **)(**(long **)(local_a98 + 0x1f0) + 0x1b8))();
  lVar14 = *(long *)(lVar22 + 0x1f8);
  lVar15 = *(long *)(lVar22 + 0x200) - lVar14 >> 2;
  if (lVar15 == 0) {
    (**(code **)(**(long **)(lVar22 + 0x1e0) + 0x1c8))();
  }
  else {
    *(undefined4 *)(lVar22 + 0x228) = *(undefined4 *)(lVar14 + -8 + lVar15 * 4);
    *(undefined4 *)(lVar22 + 0x22c) = *(undefined4 *)(lVar14 + -4 + lVar15 * 4);
    (**(code **)(**(long **)(lVar22 + 0x1e0) + 0x1d0))();
  }
  lVar14 = *(long *)(lVar22 + 0x210);
  lVar15 = *(long *)(lVar22 + 0x218) - lVar14 >> 2;
  if (lVar15 == 0) {
    (**(code **)(**(long **)(lVar22 + 0x1e8) + 0x1c8))();
  }
  else {
    *(undefined4 *)(lVar22 + 0x230) = *(undefined4 *)(lVar14 + -8 + lVar15 * 4);
    *(undefined4 *)(lVar22 + 0x234) = *(undefined4 *)(lVar14 + -4 + lVar15 * 4);
    (**(code **)(**(long **)(lVar22 + 0x1e8) + 0x1d0))();
  }
  local_3b8 = 0x80;
  local_3b0[0] = 0;
  local_3c8[0] = 0;
  local_ac8 = (uint *)0x0;
  puStack_ac0 = (uint *)0x0;
  local_ab8 = (uint *)0x0;
  local_3c0 = local_3b0;
  (**(code **)(**(long **)(lVar22 + 0x158) + 0x1b8))();
  switch(param_2) {
  case 0:
    plVar13 = *(long **)(local_a98 + 0x178);
    pcVar1 = *(code **)(*plVar13 + 0x198);
    FUN_100ab16ee(&local_728,"ui_click_button_to_view_note");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_728);
    (*pcVar1)(plVar13,uVar7);
    local_aa8 = (code *)CONCAT44(extraout_XMM0_Db,extraout_XMM0_Db);
    uStack_aa0 = CONCAT44(extraout_XMM0_Dd,extraout_XMM0_Dd);
    if (local_720 != local_710) {
      _free(local_720);
    }
    goto LAB_100961fa7;
  case 1:
    local_728 = 0;
    if (*(int *)(DAT_1018450c0 + 0x141b0) < 1) {
      bVar23 = false;
    }
    else {
      bVar23 = false;
      do {
        if (DAT_1014b3748 == 0) {
          if (*(char *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x1004 + (long)(int)local_728 * 0x1070)
              != '\0') {
LAB_100961bd3:
            bVar17 = true;
            if (local_a8c != local_728) {
              bVar17 = bVar23;
            }
            bVar23 = bVar17;
            if (puStack_ac0 == local_ab8) {
              FUN_1008e56ae(&local_ac8,&local_728);
            }
            else {
              *puStack_ac0 = local_728;
              puStack_ac0 = puStack_ac0 + 1;
            }
          }
        }
        else {
          lVar14 = 0x694;
          uVar21 = 0;
          while( true ) {
            DAT_10145d678 = 0;
            bVar2 = FUN_1008eb6ae(DAT_1018450c0,0x20,local_728,uVar21 & 0xffffffff);
            iVar4 = DAT_10145fb48._4_4_;
            if ((bVar2 & DAT_10145d678 != 0) == 0) {
              iVar4 = *(int *)(lVar14 + (long)(int)local_728 * 0x1070 +
                                        *(long *)(DAT_1018450c0 + 0x141a8));
            }
            if (0 < iVar4) goto LAB_100961bd3;
            if (0xe < uVar21) break;
            uVar21 = uVar21 + 1;
            lVar14 = lVar14 + 0x98;
          }
        }
        local_728 = local_728 + 1;
      } while ((int)local_728 < *(int *)(DAT_1018450c0 + 0x141b0));
    }
    lVar14 = local_a98;
    local_620 = local_610;
    local_618 = 0x80;
    local_610[0] = 0;
    local_628[0] = 0;
    if (bVar23) {
      uVar21 = (ulong)(int)local_a8c;
      if (-1 < *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x1000 + uVar21 * 0x1070)) {
        plVar13 = *(long **)(local_a98 + 0x158);
        pcVar1 = *(code **)(*plVar13 + 0x130);
        uVar7 = FUN_10095e87c(&DAT_101846c70,
                              *(long *)(DAT_1018450c0 + 0x141a8) + 0x1000 + uVar21 * 0x1070,
                              &local_a8c);
        (*pcVar1)(plVar13,0,uVar7);
        (**(code **)(**(long **)(lVar14 + 0x158) + 0x1c0))();
        uVar21 = (ulong)(int)local_a8c;
        lVar22 = (long)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x1000 + uVar21 * 0x1070) *
                 0x188;
        fVar26 = *(float *)(DAT_101846c70 + 0xb4 + lVar22);
        fVar27 = *(float *)(DAT_101846c70 + 0xbc + lVar22) - fVar26;
        fVar25 = *(float *)(DAT_101846c70 + 0xb8 + lVar22) -
                 *(float *)(DAT_101846c70 + 0xb0 + lVar22);
        if ((((DAT_10383f000 != '\0') &&
             ((fVar28 = 1.3333334, DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) ||
            (fVar28 = ((float)DAT_10383ad98 * fVar25) /
                      ((float)DAT_10383ad9c * fVar27 * (fVar25 / fVar27)), 1.0 < fVar28)) &&
           (*(long *)(*(long *)(lVar14 + 0x158) + 0x1c8) != 0)) {
          local_728 = 0;
          local_828 = CONCAT44(fVar27,fVar25 / (fVar28 * 0.75));
          local_724 = fVar26;
          FUN_100ab69b8();
          uVar21 = (ulong)local_a8c;
        }
      }
      FUN_1008ee48e(&local_728,0x100,"<trp=%d>",uVar21);
      FUN_100ab186c(local_3c8,&local_728);
      uVar21 = 0xffffffffffffffff;
      lVar14 = 0x680;
      do {
        DAT_10145d678 = 0;
        bVar2 = FUN_1008eb6ae(DAT_1018450c0,0x20,local_a8c);
        bVar2 = bVar2 & DAT_10145d678 != 0;
        iVar4 = DAT_10145fb48._4_4_;
        if (bVar2 == 0) {
          iVar4 = *(int *)(lVar14 + 0x14 +
                          (long)(int)local_a8c * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8));
        }
        if (0 < iVar4) {
          if (0 < local_618._4_4_) {
            FUN_100ab16ee(&local_828,"\n\n");
            FUN_100ab192e(local_628,&local_828);
            if (local_820 != local_810) {
              _free(local_820);
            }
          }
          if (bVar2 == 0) {
            FUN_100ab192e(local_628,
                          (long)(int)local_a8c * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8) +
                          lVar14);
            iVar4 = *(int *)((long)(int)local_a8c * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8) +
                             0x644 + uVar21 * 4);
            if (-1 < iVar4) {
              if (iVar4 < *(int *)(DAT_1018450c0 + 0x1449c)) {
                FUN_100ab16ee(local_8c0,"ui_report_is_value_days_old");
                lVar15 = FUN_100919c3a(&DAT_1014652a0,local_8c0);
                lVar22 = lVar15 + 8;
                if (*(long *)(lVar15 + 8) != 0) {
                  lVar22 = *(long *)(lVar15 + 8);
                }
                FUN_1008ee48e(&local_828,0x100,lVar22);
                if (local_8b8 != local_8a8) {
                  _free(local_8b8);
                }
                FUN_100ab16ee(local_8c0,&local_828);
                FUN_100ab192e(local_628,local_8c0);
                if (local_8b8 != local_8a8) {
                  _free(local_8b8);
                }
              }
              else {
                FUN_100ab16ee(&local_828,"ui_report_is_current");
                uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_828);
                FUN_100ab192e(local_628,uVar7);
                if (local_820 != local_810) {
                  _free(local_820);
                }
              }
            }
          }
          else {
            FUN_100ab192e(local_628,&DAT_10145fb38);
          }
        }
        lVar22 = local_a98;
        uVar21 = uVar21 + 1;
        lVar14 = lVar14 + 0x98;
      } while (uVar21 < 0xf);
      if (local_618._4_4_ < 1) goto LAB_100961fdb;
      plVar13 = *(long **)(local_a98 + 0x170);
      pcVar1 = *(code **)(*plVar13 + 0x198);
      lVar14 = *(long *)(DAT_1018450c0 + 0x141a8);
      lVar15 = (long)(int)local_a8c * 0x1070;
      if (*(char *)(lVar14 + lVar15) == '\0') {
        lVar12 = FUN_1009094bc(&DAT_1014652a0,lVar14 + 0x1d0 + lVar15);
        lVar14 = lVar14 + 8 + lVar15;
        if (lVar12 != 0) {
          lVar14 = lVar12;
        }
      }
      else {
        lVar14 = lVar14 + 8 + lVar15;
      }
      (*pcVar1)(plVar13,lVar14);
      (**(code **)(**(long **)(lVar22 + 0x178) + 0x198))(*(long **)(lVar22 + 0x178),local_628);
      local_aa8 = (code *)CONCAT44(extraout_XMM0_Db_14,extraout_XMM0_Db_14);
      uStack_aa0 = CONCAT44(extraout_XMM0_Dd_09,extraout_XMM0_Dd_09);
      local_618 = local_618 & 0xffffffff;
      if (local_620 != (undefined1 *)0x0) {
        *local_620 = 0;
      }
    }
    else {
LAB_100961fdb:
      plVar13 = *(long **)(local_a98 + 0x178);
      pcVar1 = *(code **)(*plVar13 + 0x198);
      FUN_100ab16ee(&local_728,"ui_click_button_to_view_note");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_728);
      (*pcVar1)(plVar13,uVar7);
      local_aa8 = (code *)CONCAT44(extraout_XMM0_Db_00,extraout_XMM0_Db_00);
      uStack_aa0 = CONCAT44(extraout_XMM0_Dd_00,extraout_XMM0_Dd_00);
      if (local_720 != local_710) {
        _free(local_720);
      }
    }
    FUN_100966170(&local_ac8,1);
    if (puStack_ac0 != local_ac8) {
      uVar21 = 0;
      do {
        uVar18 = local_ac8[uVar21];
        lVar22 = (long)(int)uVar18 * 0x1070;
        lVar14 = *(long *)(DAT_1018450c0 + 0x141a8);
        if (uVar18 == local_a8c) {
          if (*(char *)(lVar14 + lVar22) == '\0') {
            lVar15 = FUN_1009094bc(&DAT_1014652a0,lVar14 + 0x1d0 + lVar22);
            lVar14 = lVar14 + 8 + lVar22;
            if (lVar15 != 0) {
              lVar14 = lVar15;
            }
          }
          else {
            lVar14 = lVar14 + 8 + lVar22;
          }
          lVar22 = lVar14 + 8;
          if (*(long *)(lVar14 + 8) != 0) {
            lVar22 = *(long *)(lVar14 + 8);
          }
          FUN_1008ee48e(&local_728,0x100,"%s\n",lVar22);
        }
        else {
          if (*(char *)(lVar14 + lVar22) == '\0') {
            lVar15 = FUN_1009094bc(&DAT_1014652a0,lVar14 + 0x1d0 + lVar22);
            lVar14 = lVar14 + 8 + lVar22;
            if (lVar15 != 0) {
              lVar14 = lVar15;
            }
          }
          else {
            lVar14 = lVar14 + 8 + lVar22;
          }
          lVar22 = lVar14 + 8;
          if (*(long *)(lVar14 + 8) != 0) {
            lVar22 = *(long *)(lVar14 + 8);
          }
          FUN_1008ee48e(&local_728,0x100,"<trp=%d>%s</>\n",uVar18,lVar22);
        }
        FUN_100ab16ee(&local_828,&local_728);
        FUN_100ab192e(local_628,&local_828);
        if (local_820 != local_810) {
          _free(local_820);
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 < (ulong)((long)puStack_ac0 - (long)local_ac8 >> 2));
    }
    lVar14 = local_a98;
    lVar22 = (long)local_618._4_4_;
    if (0 < lVar22) {
      local_618 = CONCAT44(local_618._4_4_ + -1,(undefined4)local_618);
      local_620[lVar22 + -1] = 0;
    }
    (**(code **)(**(long **)(local_a98 + 0x168) + 0x198))(*(long **)(local_a98 + 0x168),local_628);
    local_ae8 = extraout_XMM0_Db_01;
    break;
  case 2:
    local_728 = 0;
    if (*(int *)(DAT_1018450c0 + 0x14200) < 1) {
      bVar23 = false;
    }
    else {
      bVar23 = false;
      do {
        if (DAT_1014b3748 == 0) {
          if (*(char *)(*(long *)(DAT_1018450c0 + 0x141f8) + 0xd44 + (long)(int)local_728 * 0xd48)
              != '\0') {
LAB_100961d21:
            bVar17 = true;
            if (local_a8c != local_728) {
              bVar17 = bVar23;
            }
            bVar23 = bVar17;
            if (puStack_ac0 == local_ab8) {
              FUN_1008e56ae(&local_ac8,&local_728);
            }
            else {
              *puStack_ac0 = local_728;
              puStack_ac0 = puStack_ac0 + 1;
            }
          }
        }
        else {
          lVar14 = 0x3d4;
          uVar21 = 0;
          while( true ) {
            DAT_10145d678 = 0;
            bVar2 = FUN_1008eb6ae(DAT_1018450c0,0x22,local_728,uVar21 & 0xffffffff);
            iVar4 = DAT_10145fb48._4_4_;
            if ((bVar2 & DAT_10145d678 != 0) == 0) {
              iVar4 = *(int *)(lVar14 + (long)(int)local_728 * 0xd48 +
                                        *(long *)(DAT_1018450c0 + 0x141f8));
            }
            if (0 < iVar4) goto LAB_100961d21;
            if (0xe < uVar21) break;
            uVar21 = uVar21 + 1;
            lVar14 = lVar14 + 0x98;
          }
        }
        local_728 = local_728 + 1;
      } while ((int)local_728 < *(int *)(DAT_1018450c0 + 0x14200));
    }
    lVar14 = local_a98;
    local_620 = local_610;
    local_618 = 0x80;
    local_610[0] = 0;
    local_628[0] = 0;
    if (bVar23) {
      uVar21 = (ulong)(int)local_a8c;
      if (-1 < *(int *)(*(long *)(DAT_1018450c0 + 0x141f8) + 0xd40 + uVar21 * 0xd48)) {
        plVar13 = *(long **)(local_a98 + 0x158);
        pcVar1 = *(code **)(*plVar13 + 0x130);
        uVar7 = FUN_10095e87c(&DAT_101846c70,
                              *(long *)(DAT_1018450c0 + 0x141f8) + 0xd40 + uVar21 * 0xd48,&local_a8c
                             );
        (*pcVar1)(plVar13,0,uVar7);
        (**(code **)(**(long **)(lVar14 + 0x158) + 0x1c0))();
        uVar21 = (ulong)local_a8c;
      }
      FUN_1008ee48e(&local_728,0x100,"<fac=%d>",uVar21);
      FUN_100ab186c(local_3c8,&local_728);
      uVar21 = 0xffffffffffffffff;
      lVar14 = 0x3c0;
      do {
        DAT_10145d678 = 0;
        bVar2 = FUN_1008eb6ae(DAT_1018450c0,0x22,local_a8c);
        bVar2 = bVar2 & DAT_10145d678 != 0;
        iVar4 = DAT_10145fb48._4_4_;
        if (bVar2 == 0) {
          iVar4 = *(int *)(lVar14 + 0x14 +
                          (long)(int)local_a8c * 0xd48 + *(long *)(DAT_1018450c0 + 0x141f8));
        }
        if (0 < iVar4) {
          if (0 < local_618._4_4_) {
            FUN_100ab16ee(&local_828,"\n\n");
            FUN_100ab192e(local_628,&local_828);
            if (local_820 != local_810) {
              _free(local_820);
            }
          }
          if (bVar2 == 0) {
            FUN_100ab192e(local_628,
                          (long)(int)local_a8c * 0xd48 + *(long *)(DAT_1018450c0 + 0x141f8) + lVar14
                         );
            iVar4 = *(int *)((long)(int)local_a8c * 0xd48 + *(long *)(DAT_1018450c0 + 0x141f8) + 900
                            + uVar21 * 4);
            if (-1 < iVar4) {
              if (iVar4 < *(int *)(DAT_1018450c0 + 0x1449c)) {
                FUN_100ab16ee(local_8c0,"ui_report_is_value_days_old");
                lVar15 = FUN_100919c3a(&DAT_1014652a0,local_8c0);
                lVar22 = lVar15 + 8;
                if (*(long *)(lVar15 + 8) != 0) {
                  lVar22 = *(long *)(lVar15 + 8);
                }
                FUN_1008ee48e(&local_828,0x100,lVar22);
                if (local_8b8 != local_8a8) {
                  _free(local_8b8);
                }
                FUN_100ab16ee(local_8c0,&local_828);
                FUN_100ab192e(local_628,local_8c0);
                if (local_8b8 != local_8a8) {
                  _free(local_8b8);
                }
              }
              else {
                FUN_100ab16ee(&local_828,"ui_report_is_current");
                uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_828);
                FUN_100ab192e(local_628,uVar7);
                if (local_820 != local_810) {
                  _free(local_820);
                }
              }
            }
          }
          else {
            FUN_100ab192e(local_628,&DAT_10145fb38);
          }
        }
        lVar22 = local_a98;
        uVar21 = uVar21 + 1;
        lVar14 = lVar14 + 0x98;
      } while (uVar21 < 0xf);
      if (local_618._4_4_ < 1) goto LAB_1009621ff;
      plVar13 = *(long **)(local_a98 + 0x170);
      pcVar1 = *(code **)(*plVar13 + 0x198);
      lVar14 = *(long *)(DAT_1018450c0 + 0x141f8);
      lVar12 = (long)(int)local_a8c * 0xd48;
      lVar15 = lVar14 + lVar12;
      if ((*(char *)(lVar14 + 0x98 + lVar12) == '\0') &&
         (lVar14 = FUN_1009094bc(&DAT_1014652a0,lVar14 + 0xa0 + lVar12), lVar14 != 0)) {
        lVar15 = lVar14;
      }
      (*pcVar1)(plVar13,lVar15);
      (**(code **)(**(long **)(lVar22 + 0x178) + 0x198))(*(long **)(lVar22 + 0x178),local_628);
      local_aa8 = (code *)CONCAT44(extraout_XMM0_Db_12,extraout_XMM0_Db_12);
      uStack_aa0 = CONCAT44(extraout_XMM0_Dd_07,extraout_XMM0_Dd_07);
      local_618 = local_618 & 0xffffffff;
      if (local_620 != (undefined1 *)0x0) {
        *local_620 = 0;
      }
    }
    else {
LAB_1009621ff:
      plVar13 = *(long **)(local_a98 + 0x178);
      pcVar1 = *(code **)(*plVar13 + 0x198);
      FUN_100ab16ee(&local_728,"ui_click_button_to_view_note");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_728);
      (*pcVar1)(plVar13,uVar7);
      local_aa8 = (code *)CONCAT44(extraout_XMM0_Db_02,extraout_XMM0_Db_02);
      uStack_aa0 = CONCAT44(extraout_XMM0_Dd_01,extraout_XMM0_Dd_01);
      if (local_720 != local_710) {
        _free(local_720);
      }
    }
    FUN_100966170(&local_ac8,2);
    if (puStack_ac0 != local_ac8) {
      uVar21 = 0;
      do {
        uVar18 = local_ac8[uVar21];
        lVar22 = *(long *)(DAT_1018450c0 + 0x141f8);
        lVar15 = (long)(int)uVar18 * 0xd48;
        lVar14 = lVar22 + lVar15;
        cVar3 = *(char *)(lVar22 + 0x98 + lVar15);
        if (uVar18 == local_a8c) {
          if (cVar3 == '\0') {
            lVar22 = FUN_1009094bc(&DAT_1014652a0,lVar22 + 0xa0 + lVar15);
            if (lVar22 != 0) {
              lVar14 = lVar22;
            }
          }
          lVar22 = lVar14 + 8;
          if (*(long *)(lVar14 + 8) != 0) {
            lVar22 = *(long *)(lVar14 + 8);
          }
          FUN_1008ee48e(&local_728,0x100,"%s\n",lVar22);
        }
        else {
          if (cVar3 == '\0') {
            lVar22 = FUN_1009094bc(&DAT_1014652a0,lVar22 + 0xa0 + lVar15);
            if (lVar22 != 0) {
              lVar14 = lVar22;
            }
          }
          lVar22 = lVar14 + 8;
          if (*(long *)(lVar14 + 8) != 0) {
            lVar22 = *(long *)(lVar14 + 8);
          }
          FUN_1008ee48e(&local_728,0x100,"<fac=%d>%s</>\n",uVar18,lVar22);
        }
        FUN_100ab16ee(&local_828,&local_728);
        FUN_100ab192e(local_628,&local_828);
        if (local_820 != local_810) {
          _free(local_820);
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 < (ulong)((long)puStack_ac0 - (long)local_ac8 >> 2));
    }
    lVar14 = local_a98;
    lVar22 = (long)local_618._4_4_;
    if (0 < lVar22) {
      local_618 = CONCAT44(local_618._4_4_ + -1,(undefined4)local_618);
      local_620[lVar22 + -1] = 0;
    }
    (**(code **)(**(long **)(local_a98 + 0x168) + 0x198))(*(long **)(local_a98 + 0x168),local_628);
    local_ae8 = extraout_XMM0_Db_03;
    break;
  case 3:
    if (0 < *(int *)(DAT_1018450c0 + 0x1412c)) {
      uVar18 = 0;
      do {
        lVar14 = *(long *)(*(long *)(DAT_1018450c0 + 0x14148) + (ulong)(uVar18 >> 4) * 8);
        lVar22 = (ulong)(uVar18 & 0xf) * 0x5e10;
        if (*(int *)(lVar14 + 8 + lVar22) == 1) {
          puVar16 = (uint *)(lVar14 + 0xc + lVar22);
          goto LAB_100962c99;
        }
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < *(int *)(DAT_1018450c0 + 0x1412c));
    }
    puVar16 = (uint *)(DAT_1018450c0 + 0x14160);
LAB_100962c99:
    local_728 = *puVar16;
    local_aa8 = (code *)puVar9;
    if (local_728 < *(uint *)(DAT_1018450c0 + 0x14160)) {
      bVar23 = false;
      do {
        if (DAT_1014b3748 == 0) {
          lVar14 = FUN_100909698(DAT_1018450c0 + 0x870,local_728);
          if (*(char *)(lVar14 + 0x5df4) != '\0') {
LAB_100962d56:
            bVar17 = true;
            if (local_a8c != local_728) {
              bVar17 = bVar23;
            }
            bVar23 = bVar17;
            if (puStack_ac0 == local_ab8) {
              FUN_1008e56ae(&local_ac8,&local_728);
            }
            else {
              *puStack_ac0 = local_728;
              puStack_ac0 = puStack_ac0 + 1;
            }
          }
        }
        else {
          lVar14 = 0x5484;
          uVar21 = 0;
          while( true ) {
            DAT_10145d678 = 0;
            bVar2 = FUN_1008eb6ae(DAT_1018450c0,0x21,local_728,uVar21 & 0xffffffff);
            iVar4 = DAT_10145fb48._4_4_;
            if ((bVar2 & DAT_10145d678 != 0) == 0) {
              lVar22 = FUN_100909698(DAT_1018450c0 + 0x870,local_728);
              iVar4 = *(int *)(lVar22 + lVar14);
            }
            if (0 < iVar4) goto LAB_100962d56;
            if (0xe < uVar21) break;
            uVar21 = uVar21 + 1;
            lVar14 = lVar14 + 0x98;
          }
        }
        FUN_1009095c4(DAT_1018450c0 + 0x870,&local_728);
      } while (local_728 < *(uint *)(DAT_1018450c0 + 0x14160));
    }
    else {
      bVar23 = false;
    }
    local_620 = local_610;
    local_618 = 0x80;
    local_610[0] = 0;
    local_628[0] = 0;
    if (bVar23) {
      lVar22 = FUN_100909698(DAT_1018450c0 + 0x870,local_a8c);
      lVar14 = local_a98;
      if (-1 < *(int *)(lVar22 + 0x5df0)) {
        plVar13 = *(long **)(local_a98 + 0x158);
        pcVar1 = *(code **)(*plVar13 + 0x130);
        lVar22 = FUN_100909698(DAT_1018450c0 + 0x870,local_a8c);
        uVar7 = FUN_10095e87c(&DAT_101846c70,lVar22 + 0x5df0,&local_a8c);
        (*pcVar1)(plVar13,0,uVar7);
        (**(code **)(**(long **)(lVar14 + 0x158) + 0x1c0))();
      }
      FUN_1008ee48e(&local_728,0x100,"<p=%d>",local_a8c);
      FUN_100ab186c(local_3c8,&local_728);
      lVar14 = 0x5470;
      uVar21 = 0;
      do {
        DAT_10145d678 = 0;
        bVar2 = FUN_1008eb6ae(DAT_1018450c0,0x21,local_a8c);
        bVar2 = bVar2 & DAT_10145d678 != 0;
        iVar4 = DAT_10145fb48._4_4_;
        if (bVar2 == 0) {
          lVar22 = FUN_100909698(DAT_1018450c0 + 0x870,local_a8c);
          iVar4 = *(int *)(lVar22 + 0x14 + lVar14);
        }
        if (0 < iVar4) {
          local_618._4_4_ = (int)(local_618 >> 0x20);
          bVar23 = 0 < local_618._4_4_;
          if (bVar23) {
            FUN_100ab16ee(&local_828,"\n\n");
            FUN_100ab192e(local_628,&local_828);
            if (local_820 != local_810) {
              _free(local_820);
            }
          }
          if (bVar2 == 0) {
            lVar22 = FUN_100909698(DAT_1018450c0 + 0x870,local_a8c);
            FUN_100ab192e(local_628,lVar22 + lVar14);
            lVar22 = FUN_100909698(DAT_1018450c0 + 0x870,local_a8c);
            if (-1 < *(int *)(lVar22 + 0x5430 + uVar21 * 4)) {
              lVar22 = FUN_100909698(DAT_1018450c0 + 0x870,local_a8c);
              if (*(int *)(lVar22 + 0x5430 + uVar21 * 4) < *(int *)(DAT_1018450c0 + 0x1449c)) {
                FUN_100ab16ee(local_8c0,"ui_report_is_value_days_old");
                lVar15 = FUN_100919c3a(&DAT_1014652a0,local_8c0);
                lVar22 = *(long *)(lVar15 + 8);
                FUN_100909698(DAT_1018450c0 + 0x870,local_a8c);
                lVar15 = lVar15 + 8;
                if (lVar22 != 0) {
                  lVar15 = lVar22;
                }
                FUN_1008ee48e(&local_828,0x100,lVar15);
                if (local_8b8 != local_8a8) {
                  _free(local_8b8);
                }
                FUN_100ab16ee(local_8c0,&local_828);
                FUN_100ab192e(local_628,local_8c0);
                pppppppuVar11 = local_8b8;
                if (local_8b8 != local_8a8) goto LAB_100964d60;
              }
              else {
                FUN_100ab16ee(&local_828,"ui_report_is_current");
                uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_828);
                FUN_100ab192e(local_628,uVar7);
                pppppppuVar11 = local_820;
                if (local_820 != local_810) {
LAB_100964d60:
                  _free(pppppppuVar11);
                }
              }
            }
          }
          else {
            FUN_100ab192e(local_628,&DAT_10145fb38);
          }
        }
        lVar22 = local_a98;
        lVar14 = lVar14 + 0x98;
        bVar23 = uVar21 < 0xf;
        uVar21 = uVar21 + 1;
      } while (bVar23);
      if (local_618._4_4_ < 1) goto LAB_100962df8;
      if (*(int *)(local_a98 + 0x1c) == 6) {
        (**(code **)(**(long **)local_aa8 + 0x1c0))();
      }
      plVar13 = *(long **)(lVar22 + 0x170);
      pcVar1 = *(code **)(*plVar13 + 0x198);
      lVar14 = FUN_100909698(DAT_1018450c0 + 0x870,local_a8c);
      if (DAT_1014b3744 == '\0') {
        if (*(char *)(lVar14 + 0xa8) == '\0') {
          lVar15 = FUN_1009094bc(&DAT_1014652a0,lVar14 + 0xb0);
          lVar14 = lVar14 + 0x10;
          if (lVar15 != 0) {
            lVar14 = lVar15;
          }
        }
        else {
          lVar14 = lVar14 + 0x10;
        }
      }
      else {
        lVar14 = lVar14 + 0xb0;
      }
      (*pcVar1)(plVar13,lVar14);
      plVar13 = *(long **)(lVar22 + 0x178);
      (**(code **)(*plVar13 + 0x198))(plVar13,local_628);
      local_aa8 = (code *)CONCAT44(extraout_XMM0_Db_15,extraout_XMM0_Db_15);
      uStack_aa0 = CONCAT44(extraout_XMM0_Dd_10,extraout_XMM0_Dd_10);
      local_618 = local_618 & 0xffffffff;
      if (local_620 != (undefined1 *)0x0) {
        *local_620 = 0;
      }
    }
    else {
LAB_100962df8:
      plVar13 = *(long **)(local_a98 + 0x178);
      pcVar1 = *(code **)(*plVar13 + 0x198);
      FUN_100ab16ee(&local_728,"ui_click_button_to_view_note");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_728);
      (*pcVar1)(plVar13,uVar7);
      local_aa8 = (code *)CONCAT44(extraout_XMM0_Db_09,extraout_XMM0_Db_09);
      uStack_aa0 = CONCAT44(extraout_XMM0_Dd_05,extraout_XMM0_Dd_05);
      if (local_720 != local_710) {
        _free(local_720);
      }
    }
    FUN_100966170(&local_ac8,3);
    if (puStack_ac0 != local_ac8) {
      uVar21 = 0;
      do {
        uVar18 = local_ac8[uVar21];
        if (uVar18 == local_a8c) {
          lVar14 = FUN_100909698(DAT_1018450c0 + 0x870,uVar18);
          if (DAT_1014b3744 == '\0') {
            if (*(char *)(lVar14 + 0xa8) == '\0') {
              lVar22 = FUN_1009094bc(&DAT_1014652a0,lVar14 + 0xb0);
              lVar14 = lVar14 + 0x10;
              if (lVar22 != 0) {
                lVar14 = lVar22;
              }
            }
            else {
              lVar14 = lVar14 + 0x10;
            }
          }
          else {
            lVar14 = lVar14 + 0xb0;
          }
          lVar22 = lVar14 + 8;
          if (*(long *)(lVar14 + 8) != 0) {
            lVar22 = *(long *)(lVar14 + 8);
          }
          FUN_1008ee48e(&local_728,0x100,"%s\n",lVar22);
        }
        else {
          lVar14 = FUN_100909698(DAT_1018450c0 + 0x870,uVar18);
          if (DAT_1014b3744 == '\0') {
            if (*(char *)(lVar14 + 0xa8) == '\0') {
              lVar22 = FUN_1009094bc(&DAT_1014652a0,lVar14 + 0xb0);
              lVar14 = lVar14 + 0x10;
              if (lVar22 != 0) {
                lVar14 = lVar22;
              }
            }
            else {
              lVar14 = lVar14 + 0x10;
            }
          }
          else {
            lVar14 = lVar14 + 0xb0;
          }
          lVar22 = lVar14 + 8;
          if (*(long *)(lVar14 + 8) != 0) {
            lVar22 = *(long *)(lVar14 + 8);
          }
          FUN_1008ee48e(&local_728,0x100,"<p=%d>%s</>\n",uVar18,lVar22);
        }
        FUN_100ab16ee(&local_828,&local_728);
        FUN_100ab192e(local_628,&local_828);
        if (local_820 != local_810) {
          _free(local_820);
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 < (ulong)((long)puStack_ac0 - (long)local_ac8 >> 2));
    }
    lVar14 = local_a98;
    lVar22 = (long)local_618._4_4_;
    if (0 < lVar22) {
      local_618 = CONCAT44(local_618._4_4_ + -1,(undefined4)local_618);
      local_620[lVar22 + -1] = 0;
    }
    (**(code **)(**(long **)(local_a98 + 0x168) + 0x198))(*(long **)(local_a98 + 0x168),local_628);
    local_ae8 = extraout_XMM0_Db_10;
    break;
  case 4:
    local_728 = 0;
    if (*(int *)(DAT_1018450c0 + 0x14220) < 1) {
      bVar23 = false;
    }
    else {
      bVar23 = false;
      do {
        if (DAT_1014b3748 == 0) {
          if ((*(char *)(*(long *)(DAT_1018450c0 + 0x14218) + 0xd64 + (long)(int)local_728 * 0xda0)
               != '\0') ||
             ((*(byte *)(*(long *)(DAT_1018450c0 + 0x14218) + 0x399 + (long)(int)local_728 * 0xda0)
              & 1) != 0)) {
LAB_100961eb4:
            bVar17 = true;
            if (local_a8c != local_728) {
              bVar17 = bVar23;
            }
            bVar23 = bVar17;
            if (puStack_ac0 == local_ab8) {
              FUN_1008e56ae(&local_ac8,&local_728);
            }
            else {
              *puStack_ac0 = local_728;
              puStack_ac0 = puStack_ac0 + 1;
            }
          }
        }
        else {
          lVar14 = 0x3f4;
          uVar21 = 0;
          while( true ) {
            DAT_10145d678 = 0;
            bVar2 = FUN_1008eb6ae(DAT_1018450c0,0x23,local_728,uVar21 & 0xffffffff);
            iVar4 = DAT_10145fb48._4_4_;
            if ((bVar2 & DAT_10145d678 != 0) == 0) {
              iVar4 = *(int *)(lVar14 + (long)(int)local_728 * 0xda0 +
                                        *(long *)(DAT_1018450c0 + 0x14218));
            }
            if (0 < iVar4) goto LAB_100961eb4;
            if (0xe < uVar21) break;
            uVar21 = uVar21 + 1;
            lVar14 = lVar14 + 0x98;
          }
        }
        local_728 = local_728 + 1;
      } while ((int)local_728 < *(int *)(DAT_1018450c0 + 0x14220));
    }
    lVar14 = local_a98;
    local_620 = local_610;
    local_618 = 0x80;
    local_610[0] = 0;
    local_628[0] = 0;
    if (bVar23) {
      uVar21 = (ulong)(int)local_a8c;
      if (-1 < *(int *)(*(long *)(DAT_1018450c0 + 0x14218) + 0xd60 + uVar21 * 0xda0)) {
        plVar13 = *(long **)(local_a98 + 0x158);
        pcVar1 = *(code **)(*plVar13 + 0x130);
        uVar7 = FUN_10095e87c(&DAT_101846c70,
                              *(long *)(DAT_1018450c0 + 0x14218) + 0xd60 + uVar21 * 0xda0,&local_a8c
                             );
        (*pcVar1)(plVar13,0,uVar7);
        (**(code **)(**(long **)(lVar14 + 0x158) + 0x1c0))();
        uVar21 = (ulong)local_a8c;
      }
      FUN_1008ee48e(&local_728,0x100,"<qst=%d>",uVar21);
      FUN_100ab186c(local_3c8,&local_728);
      uVar21 = 0xffffffffffffffff;
      lVar14 = 0x3e0;
      do {
        DAT_10145d678 = 0;
        bVar2 = FUN_1008eb6ae(DAT_1018450c0,0x23,local_a8c);
        bVar2 = bVar2 & DAT_10145d678 != 0;
        iVar4 = DAT_10145fb48._4_4_;
        if (bVar2 == 0) {
          iVar4 = *(int *)(lVar14 + 0x14 +
                          (long)(int)local_a8c * 0xda0 + *(long *)(DAT_1018450c0 + 0x14218));
        }
        if (0 < iVar4) {
          if (0 < local_618._4_4_) {
            FUN_100ab16ee(&local_828,"\n\n");
            FUN_100ab192e(local_628,&local_828);
            if (local_820 != local_810) {
              _free(local_820);
            }
          }
          if (bVar2 == 0) {
            FUN_100ab192e(local_628,
                          (long)(int)local_a8c * 0xda0 + *(long *)(DAT_1018450c0 + 0x14218) + lVar14
                         );
            iVar4 = *(int *)((long)(int)local_a8c * 0xda0 + *(long *)(DAT_1018450c0 + 0x14218) +
                             0x3a4 + uVar21 * 4);
            if (-1 < iVar4) {
              if (iVar4 < *(int *)(DAT_1018450c0 + 0x1449c)) {
                FUN_100ab16ee(local_8c0,"ui_report_is_value_days_old");
                lVar15 = FUN_100919c3a(&DAT_1014652a0,local_8c0);
                lVar22 = lVar15 + 8;
                if (*(long *)(lVar15 + 8) != 0) {
                  lVar22 = *(long *)(lVar15 + 8);
                }
                FUN_1008ee48e(&local_828,0x100,lVar22);
                if (local_8b8 != local_8a8) {
                  _free(local_8b8);
                }
                FUN_100ab16ee(local_8c0,&local_828);
                FUN_100ab192e(local_628,local_8c0);
                if (local_8b8 != local_8a8) {
                  _free(local_8b8);
                }
              }
              else {
                FUN_100ab16ee(&local_828,"ui_report_is_current");
                uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_828);
                FUN_100ab192e(local_628,uVar7);
                if (local_820 != local_810) {
                  _free(local_820);
                }
              }
            }
          }
          else {
            FUN_100ab192e(local_628,&DAT_10145fb38);
          }
        }
        lVar22 = local_a98;
        uVar21 = uVar21 + 1;
        lVar14 = lVar14 + 0x98;
      } while (uVar21 < 0xf);
      if (local_618._4_4_ < 1) goto LAB_100962419;
      plVar13 = *(long **)(local_a98 + 0x170);
      pcVar1 = *(code **)(*plVar13 + 0x198);
      FUN_100ab21e6(&local_728,
                    *(long *)(DAT_1018450c0 + 0x14218) + 0x260 + (long)(int)local_a8c * 0xda0);
      (*pcVar1)(plVar13,&local_728);
      if (local_720 != local_710) {
        _free(local_720);
      }
      (**(code **)(**(long **)(lVar22 + 0x178) + 0x198))(*(long **)(lVar22 + 0x178),local_628);
      local_aa8 = (code *)CONCAT44(extraout_XMM0_Db_13,extraout_XMM0_Db_13);
      uStack_aa0 = CONCAT44(extraout_XMM0_Dd_08,extraout_XMM0_Dd_08);
      local_618 = local_618 & 0xffffffff;
      if (local_620 != (undefined1 *)0x0) {
        *local_620 = 0;
      }
    }
    else {
LAB_100962419:
      plVar13 = *(long **)(local_a98 + 0x178);
      pcVar1 = *(code **)(*plVar13 + 0x198);
      FUN_100ab16ee(&local_728,"ui_click_button_to_view_note");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_728);
      (*pcVar1)(plVar13,uVar7);
      local_aa8 = (code *)CONCAT44(extraout_XMM0_Db_04,extraout_XMM0_Db_04);
      uStack_aa0 = CONCAT44(extraout_XMM0_Dd_02,extraout_XMM0_Dd_02);
      if (local_720 != local_710) {
        _free(local_720);
      }
    }
    FUN_100966170(&local_ac8,3);
    if (puStack_ac0 != local_ac8) {
      uVar21 = 0;
      do {
        uVar18 = local_ac8[uVar21];
        if (uVar18 == local_a8c) {
          FUN_100ab21e6(&local_828,
                        *(long *)(DAT_1018450c0 + 0x14218) + 0x260 + (long)(int)uVar18 * 0xda0);
          pppppppuVar11 = local_820;
          if (local_820 == (undefined8 *******)0x0) {
            pppppppuVar11 = &local_820;
          }
          FUN_1008ee48e(&local_728,0x100,"%s\n",pppppppuVar11);
        }
        else {
          FUN_100ab21e6(&local_828,
                        *(long *)(DAT_1018450c0 + 0x14218) + 0x260 + (long)(int)uVar18 * 0xda0);
          pppppppuVar11 = local_820;
          if (local_820 == (undefined8 *******)0x0) {
            pppppppuVar11 = &local_820;
          }
          FUN_1008ee48e(&local_728,0x100,"<qst=%d>%s</>\n",uVar18,pppppppuVar11);
        }
        if (local_820 != local_810) {
          _free(local_820);
        }
        FUN_100ab16ee(&local_828,&local_728);
        FUN_100ab192e(local_628,&local_828);
        if (local_820 != local_810) {
          _free(local_820);
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 < (ulong)((long)puStack_ac0 - (long)local_ac8 >> 2));
    }
    lVar14 = local_a98;
    lVar22 = (long)local_618._4_4_;
    if (0 < lVar22) {
      local_618 = CONCAT44(local_618._4_4_ + -1,(undefined4)local_618);
      local_620[lVar22 + -1] = 0;
    }
    (**(code **)(**(long **)(local_a98 + 0x168) + 0x198))(*(long **)(local_a98 + 0x168),local_628);
    local_ae8 = extraout_XMM0_Db_05;
    break;
  case 5:
    local_728 = 0;
    lVar14 = DAT_1018450c0;
    if (*(int *)(DAT_1018450c0 + 0x14230) < 1) {
      bVar23 = false;
    }
    else {
      bVar17 = false;
      do {
        bVar23 = true;
        if (local_a8c != local_728) {
          bVar23 = bVar17;
        }
        if (puStack_ac0 == local_ab8) {
          FUN_1008e56ae(&local_ac8,&local_728);
          lVar14 = DAT_1018450c0;
        }
        else {
          *puStack_ac0 = local_728;
          puStack_ac0 = puStack_ac0 + 1;
        }
        local_728 = local_728 + 1;
        bVar17 = bVar23;
      } while ((int)local_728 < *(int *)(lVar14 + 0x14230));
    }
    lVar22 = local_a98;
    local_620 = local_610;
    local_618 = 0x80;
    local_610[0] = 0;
    local_628[0] = 0;
    if (bVar23) {
      uVar21 = (ulong)(int)local_a8c;
      if (-1 < *(int *)(*(long *)(lVar14 + 0x14228) + 0xb88 + uVar21 * 0xb90)) {
        plVar13 = *(long **)(local_a98 + 0x158);
        pcVar1 = *(code **)(*plVar13 + 0x130);
        uVar7 = FUN_10095e87c(&DAT_101846c70,*(long *)(lVar14 + 0x14228) + 0xb88 + uVar21 * 0xb90,
                              &local_a8c);
        (*pcVar1)(plVar13,0,uVar7);
        (**(code **)(**(long **)(lVar22 + 0x158) + 0x1c0))();
        uVar21 = (ulong)local_a8c;
      }
      FUN_1008ee48e(&local_728,0x100,"<ip=%d>",uVar21);
      FUN_100ab186c(local_3c8,&local_728);
      uVar21 = 0;
LAB_1009628f1:
      do {
        uVar20 = uVar21;
        DAT_10145d678 = 0;
        bVar2 = FUN_1008eb6ae(DAT_1018450c0,0x24,local_a8c);
        bVar2 = bVar2 & DAT_10145d678 != 0;
        if (bVar2 == 0) {
          if (*(int *)(uVar20 * 0x98 + 0x21c +
                      (long)(int)local_a8c * 0xb90 + *(long *)(DAT_1018450c0 + 0x14228)) < 1)
          goto LAB_1009629c6;
LAB_100962965:
          if (0 < local_618._4_4_) {
            FUN_100ab16ee(&local_828,"\n\n");
            FUN_100ab192e(local_628,&local_828);
            if (local_820 != local_810) {
              _free(local_820);
            }
          }
          if (bVar2 == 0) {
            lVar14 = *(long *)(DAT_1018450c0 + 0x14228);
            lVar22 = (long)(int)local_a8c * 0xb90 + lVar14;
            if (*(int *)(uVar20 * 0x98 + 0x21c + lVar22) < 1) goto LAB_100962b4b;
            FUN_100ab192e(local_628,uVar20 * 0x98 + 0x208 + lVar22);
            iVar4 = *(int *)((long)(int)local_a8c * 0xb90 + *(long *)(DAT_1018450c0 + 0x14228) +
                             0x1c8 + uVar20 * 4);
            if (iVar4 < 0) goto LAB_100962bbf;
            if (*(int *)(DAT_1018450c0 + 0x1449c) <= iVar4) {
              FUN_100ab16ee(&local_828,"ui_report_is_current");
              puVar9 = (undefined8 *)FUN_100919c3a(&DAT_1014652a0,&local_828);
              goto LAB_100962ba2;
            }
            FUN_100ab16ee(local_8c0,"ui_report_is_value_days_old");
            lVar22 = FUN_100919c3a(&DAT_1014652a0,local_8c0);
            lVar14 = lVar22 + 8;
            if (*(long *)(lVar22 + 8) != 0) {
              lVar14 = *(long *)(lVar22 + 8);
            }
            FUN_1008ee48e(&local_828,0x100,lVar14);
            if (local_8b8 != local_8a8) {
              _free(local_8b8);
            }
            FUN_100ab16ee(local_8c0,&local_828);
            FUN_100ab192e(local_628,local_8c0);
            pppppppuVar11 = local_8a8;
            pppppppuVar19 = local_8b8;
          }
          else {
            if (0 < DAT_10145fb48._4_4_) {
              FUN_100ab192e(local_628,&DAT_10145fb38);
              goto LAB_100962bbf;
            }
            lVar14 = *(long *)(DAT_1018450c0 + 0x14228);
LAB_100962b4b:
            uVar7 = FUN_100966694((long)(int)local_a8c * 0xb90 + lVar14);
            local_8c0[0] = local_8c0[0] & 0xffffff00;
            FUN_100ab40ac(&local_828,uVar7,local_8c0);
            puVar9 = &local_828;
LAB_100962ba2:
            FUN_100ab192e(local_628,puVar9);
            pppppppuVar11 = local_810;
            pppppppuVar19 = local_820;
          }
          if (pppppppuVar19 != pppppppuVar11) {
            _free(pppppppuVar19);
          }
        }
        else {
          if (0 < DAT_10145fb48._4_4_) goto LAB_100962965;
LAB_1009629c6:
          if (uVar20 == 0) {
            lVar14 = FUN_100966694((long)(int)local_a8c * 0xb90 + *(long *)(DAT_1018450c0 + 0x14228)
                                  );
            uVar21 = 1;
            if (0 < *(int *)(lVar14 + 0x14)) goto LAB_100962965;
            goto LAB_1009628f1;
          }
        }
LAB_100962bbf:
        lVar14 = local_a98;
        uVar21 = uVar20 + 1;
      } while (uVar20 < 0xf);
      if (local_618._4_4_ < 1) goto LAB_10096263d;
      plVar13 = *(long **)(local_a98 + 0x170);
      local_aa8 = *(code **)(*plVar13 + 0x198);
      lVar22 = *(long *)(DAT_1018450c0 + 0x14228);
      lVar15 = (long)(int)local_a8c;
      lVar12 = FUN_1009094bc(&DAT_1014652a0,lVar22 + 0x130 + lVar15 * 0xb90);
      lVar22 = lVar22 + lVar15 * 0xb90;
      if (lVar12 != 0) {
        lVar22 = lVar12;
      }
      (*local_aa8)(plVar13,lVar22);
      (**(code **)(**(long **)(lVar14 + 0x178) + 0x198))(*(long **)(lVar14 + 0x178),local_628);
      local_aa8 = (code *)CONCAT44(extraout_XMM0_Db_08,extraout_XMM0_Db_08);
      uStack_aa0 = CONCAT44(extraout_XMM0_Dd_04,extraout_XMM0_Dd_04);
      local_618 = local_618 & 0xffffffff;
      if (local_620 != (undefined1 *)0x0) {
        *local_620 = 0;
      }
    }
    else {
LAB_10096263d:
      plVar13 = *(long **)(local_a98 + 0x178);
      pcVar1 = *(code **)(*plVar13 + 0x198);
      FUN_100ab16ee(&local_728,"ui_click_button_to_view_note");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_728);
      (*pcVar1)(plVar13,uVar7);
      local_aa8 = (code *)CONCAT44(extraout_XMM0_Db_06,extraout_XMM0_Db_06);
      uStack_aa0 = CONCAT44(extraout_XMM0_Dd_03,extraout_XMM0_Dd_03);
      if (local_720 != local_710) {
        _free(local_720);
      }
    }
    FUN_100966170(&local_ac8,5);
    if (puStack_ac0 != local_ac8) {
      uVar21 = 0;
      do {
        uVar18 = local_ac8[uVar21];
        lVar14 = *(long *)(DAT_1018450c0 + 0x14228) + (long)(int)uVar18 * 0xb90;
        lVar22 = *(long *)(DAT_1018450c0 + 0x14228) + 0x130 + (long)(int)uVar18 * 0xb90;
        if (uVar18 == local_a8c) {
          lVar22 = FUN_1009094bc(&DAT_1014652a0,lVar22);
          if (lVar22 != 0) {
            lVar14 = lVar22;
          }
          lVar22 = lVar14 + 8;
          if (*(long *)(lVar14 + 8) != 0) {
            lVar22 = *(long *)(lVar14 + 8);
          }
          FUN_1008ee48e(&local_728,0x100,"%s\n",lVar22);
        }
        else {
          lVar22 = FUN_1009094bc(&DAT_1014652a0,lVar22);
          if (lVar22 != 0) {
            lVar14 = lVar22;
          }
          lVar22 = lVar14 + 8;
          if (*(long *)(lVar14 + 8) != 0) {
            lVar22 = *(long *)(lVar14 + 8);
          }
          FUN_1008ee48e(&local_728,0x100,"<ip=%d>%s</>\n",uVar18,lVar22);
        }
        FUN_100ab16ee(&local_828,&local_728);
        FUN_100ab192e(local_628,&local_828);
        if (local_820 != local_810) {
          _free(local_820);
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 < (ulong)((long)puStack_ac0 - (long)local_ac8 >> 2));
    }
    lVar14 = local_a98;
    lVar22 = (long)local_618._4_4_;
    if (0 < lVar22) {
      local_618 = CONCAT44(local_618._4_4_ + -1,(undefined4)local_618);
      local_620[lVar22 + -1] = 0;
    }
    (**(code **)(**(long **)(local_a98 + 0x168) + 0x198))(*(long **)(local_a98 + 0x168),local_628);
    local_ae8 = extraout_XMM0_Db_07;
    if (local_620 != local_610) goto LAB_100963057;
    goto LAB_10096305c;
  default:
    local_aa8 = (code *)0x3dcccccd;
    uStack_aa0 = 0;
LAB_100961fa7:
    local_ae8 = 0.1;
    lVar14 = local_a98;
    goto LAB_10096305c;
  }
  if (local_620 != local_610) {
LAB_100963057:
    _free(local_620);
  }
LAB_10096305c:
  local_620 = local_610;
  local_618 = 0x80;
  local_610[0] = 0;
  local_628[0] = 0;
  local_8b8 = local_8a8;
  local_8b0 = 0x80;
  local_8a8[0]._0_1_ = 0;
  local_8c0[0] = 0;
  (**(code **)(**(long **)(lVar14 + 0x178) + 0x1a0))(*(long **)(lVar14 + 0x178),local_8c0);
  if ((0 < local_3b8._4_4_) && (0 < *(int *)(DAT_1018450c0 + 0x14220))) {
    local_ad0 = 0x3e0;
    uVar21 = 0;
    do {
      lVar14 = *(long *)(DAT_1018450c0 + 0x14218);
      lVar22 = uVar21 * 0xda0;
      if ((*(char *)(lVar14 + 0xd64 + lVar22) != '\0') ||
         ((*(byte *)(lVar14 + 0x399 + lVar22) & 1) != 0)) {
        uVar20 = 0;
        lVar15 = local_ad0;
        do {
          FUN_100ab1754(&local_828,lVar14 + lVar15);
          DAT_10145d678 = 0;
          bVar2 = FUN_1008eb6ae(DAT_1018450c0,0x23,uVar21 & 0xffffffff,uVar20 & 0xffffffff);
          if ((bVar2 & DAT_10145d678 != 0) == 1) {
            FUN_100ab1816(&local_828,&DAT_10145fb38);
          }
          if (0 < local_814) {
            iVar4 = FUN_100ab1d16(&local_828,local_3c0,local_3b8._4_4_);
            if (-1 < iVar4) {
              FUN_100ab21e6(&local_958,*(long *)(DAT_1018450c0 + 0x14218) + 0x260 + lVar22);
              pppppppuVar11 = local_950;
              if (local_950 == (undefined8 *******)0x0) {
                pppppppuVar11 = &local_950;
              }
              FUN_1008ee48e(&local_728,0x100,"<qst=%d>%s</>",uVar21 & 0xffffffff,pppppppuVar11);
              if (local_950 != local_940) {
                _free(local_950);
              }
              FUN_100ab16ee(&local_958,&local_728);
              pppppppuVar11 = local_950;
              iVar4 = FUN_100ab1d16(local_8c0,local_950,local_944);
              if (pppppppuVar11 != local_940) {
                _free(pppppppuVar11);
              }
              if (iVar4 < 0) {
                if (0 < local_618._4_4_) {
                  FUN_100ab16ee(&local_958,", ");
                  FUN_100ab192e(local_628,&local_958);
                  if (local_950 != local_940) {
                    _free(local_950);
                  }
                }
                FUN_100ab16ee(&local_958,&local_728);
                FUN_100ab192e(local_628,&local_958);
                if (local_950 != local_940) {
                  _free(local_950);
                }
              }
              if (local_820 != local_810) {
                _free(local_820);
              }
              break;
            }
          }
          if (local_820 != local_810) {
            _free(local_820);
          }
          if (0xe < uVar20) break;
          uVar20 = uVar20 + 1;
          lVar14 = *(long *)(DAT_1018450c0 + 0x14218);
          lVar15 = lVar15 + 0x98;
        } while( true );
      }
      uVar21 = uVar21 + 1;
      local_ad0 = local_ad0 + 0xda0;
    } while ((long)uVar21 < (long)*(int *)(DAT_1018450c0 + 0x14220));
  }
  lVar14 = local_a98;
  if (0 < local_618._4_4_) {
    local_718 = 0x80;
    local_710[0] = 0;
    local_728 = 0;
    local_720 = local_710;
    (**(code **)(**(long **)(local_a98 + 0x178) + 0x1a0))();
    FUN_100ab16ee(&local_828,"ui_click_button_to_view_note");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_828);
    cVar3 = FUN_100ab18fe(&local_728,uVar7);
    if (local_820 != local_810) {
      _free(local_820);
    }
    if (cVar3 != '\0') {
      plVar13 = *(long **)(lVar14 + 0x178);
      pcVar1 = *(code **)(*plVar13 + 0x198);
      FUN_100ab16ee(&local_828,"ui_this_page_contains_no_information");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_828);
      (*pcVar1)(plVar13,uVar7);
      if (local_820 != local_810) {
        _free(local_820);
      }
      (**(code **)(**(long **)(lVar14 + 0x178) + 0x1a0))(*(long **)(lVar14 + 0x178),&local_728);
    }
    FUN_100ab16ee(&local_828,"\n\n");
    FUN_100ab192e(&local_728,&local_828);
    if (local_820 != local_810) {
      _free(local_820);
    }
    FUN_100ab16ee(&local_828,"ui_other_pages_that_link_here");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_828);
    FUN_100ab192e(&local_728,uVar7);
    if (local_820 != local_810) {
      _free(local_820);
    }
    FUN_100ab192e(&local_728,local_628);
    (**(code **)(**(long **)(lVar14 + 0x178) + 0x198))(*(long **)(lVar14 + 0x178),&local_728);
    local_aa8 = (code *)CONCAT44(extraout_XMM0_Db_11,extraout_XMM0_Db_11);
    uStack_aa0 = CONCAT44(extraout_XMM0_Dd_06,extraout_XMM0_Dd_06);
    if (local_720 != local_710) {
      _free(local_720);
    }
  }
  puVar9 = operator_new(0x3d0);
  lVar22 = *(long *)(lVar14 + 0x150);
  FUN_100ab16ee(&local_828,"_key_collection");
  local_718 = 0x80;
  local_710[0] = 0;
  local_728 = 0;
  local_720 = local_710;
  FUN_100ab1816(&local_728,lVar22 + 0x318);
  FUN_100ab192e(&local_728,&local_828);
  FUN_100929938(puVar9,&local_728);
  *puVar9 = &PTR_FUN_100dd0680;
  *(undefined8 **)(lVar14 + 0x180) = puVar9;
  if (local_720 != local_710) {
    _free(local_720);
  }
  if (local_820 != local_810) {
    _free(local_820);
  }
  uVar7 = *(undefined8 *)(lVar14 + 0x180);
  FUN_100ab16ee(local_9f0,"note_bo_keys");
  FUN_100933e0a(uVar7,local_9f0);
  local_ae8 = local_ae8 + 0.001;
  if (local_9e8 != local_9d8) {
    _free(local_9e8);
  }
  plVar13 = *(long **)(lVar14 + 0x180);
  local_724 = *(float *)(plVar13 + 0x37) + local_ae8;
  local_728 = *(uint *)((long)plVar13 + 0x1b4);
  (**(code **)(*plVar13 + 0xf0))();
  if ((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
    fVar27 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
    fVar26 = 1.0;
    if (1.0 <= fVar27) {
      fVar26 = fVar27;
    }
    *(float *)(*(long *)(lVar14 + 0x168) + 0x1a4) =
         (*(float *)(*(long *)(lVar14 + 0x168) + 0x1a4) + -0.5) / fVar26 + 0.5;
    *(float *)(*(long *)(lVar14 + 0x168) + 0x1a4) =
         *(float *)(*(long *)(lVar14 + 0x168) + 0x1a4) / fVar26;
    plVar13 = *(long **)(lVar14 + 0x168);
    plVar5 = (long *)plVar13[0x5d];
    *(undefined8 *)((long)plVar13 + 0x1ac) = *(undefined8 *)((long)plVar13 + 0x1a4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0xe0))(plVar5,plVar13);
    }
    (**(code **)(*plVar13 + 0xe8))(plVar13);
  }
  puVar9 = operator_new(0x3d0);
  lVar22 = *(long *)(lVar14 + 0x150);
  FUN_100ab16ee(&local_828,"_data_collection");
  local_718 = 0x80;
  local_710[0] = 0;
  local_728 = 0;
  local_720 = local_710;
  FUN_100ab1816(&local_728,lVar22 + 0x318);
  FUN_100ab192e(&local_728,&local_828);
  FUN_100929938(puVar9,&local_728);
  *puVar9 = &PTR_FUN_100dd0680;
  *(undefined8 **)(lVar14 + 0x188) = puVar9;
  if (local_720 != local_710) {
    _free(local_720);
  }
  if (local_820 != local_810) {
    _free(local_820);
  }
  uVar7 = *(undefined8 *)(lVar14 + 0x188);
  FUN_100ab16ee(local_a88,"note_bo_data");
  FUN_100933e0a(uVar7,local_a88);
  if (local_a80 != local_a70) {
    _free(local_a80);
  }
  local_aa8._0_4_ = (float)local_aa8 + 0.001;
  if ((*(byte *)(*(long *)(lVar14 + 0x158) + 0x1c4) & 1) == 0) {
    FUN_1008dc9c4(*(undefined8 *)(*(long *)(lVar14 + 0x158) + 0x1c8),&local_828,&local_958,0);
    local_aac = local_954;
    fVar26 = local_828._4_4_;
    fVar27 = local_958 - (float)local_828;
    FUN_100ab16ee(&local_728,"note_image_border");
    fVar25 = (float)FUN_100933d9a(&DAT_1017138e0,&local_728);
    local_aa8._0_4_ = (float)local_aa8 + (local_aac - fVar26) + fVar25;
    if (local_720 != local_710) {
      _free(local_720);
    }
    plVar13 = *(long **)(lVar14 + 0x158);
    fVar26 = (*(float *)(*(long *)(lVar14 + 0x188) + 0x1b4) - fVar27) * 0.5 - (float)local_828;
    *(float *)((long)plVar13 + 0x1ac) = fVar26;
    *(float *)(plVar13 + 0x36) = (float)local_aa8 - local_954;
    plVar5 = (long *)plVar13[0x5d];
    if (plVar5 == (long *)0x0) {
      *(float *)((long)plVar13 + 0x1a4) = fVar26;
      *(float *)(plVar13 + 0x35) = (float)local_aa8 - local_954;
    }
    else {
      (**(code **)(*plVar5 + 0xe0))(plVar5,plVar13);
    }
    (**(code **)(*plVar13 + 0xe8))(plVar13);
  }
  plVar13 = *(long **)(lVar14 + 0x188);
  local_724 = *(float *)(plVar13 + 0x37) + (float)local_aa8;
  local_728 = *(uint *)((long)plVar13 + 0x1b4);
  (**(code **)(*plVar13 + 0xf0))();
  (**(code **)(**(long **)(lVar14 + 0x180) + 0x1e8))
            (*(long **)(lVar14 + 0x180),*(undefined8 *)(lVar14 + 0x168));
  (**(code **)(**(long **)(lVar14 + 0x188) + 0x1e8))
            (*(long **)(lVar14 + 0x188),*(undefined8 *)(lVar14 + 0x158));
  (**(code **)(**(long **)(lVar14 + 0x188) + 0x1e8))
            (*(long **)(lVar14 + 0x188),*(undefined8 *)(lVar14 + 0x178));
  uVar7 = *(undefined8 *)(lVar14 + 0x150);
  FUN_100ab16ee(&local_728,"note_s_keys");
  uVar7 = FUN_100934f77(uVar7,&local_728);
  if (local_720 != local_710) {
    _free(local_720);
  }
  lVar14 = local_a98;
  uVar10 = *(undefined8 *)(local_a98 + 0x180);
  FUN_100ab16ee(&local_728,"note_sc_keys");
  plVar13 = (long *)FUN_100935494(uVar10,&local_728,uVar7);
  *(long **)(lVar14 + 400) = plVar13;
  if (local_720 != local_710) {
    _free(local_720);
    plVar13 = *(long **)(lVar14 + 400);
  }
  fVar26 = *(float *)(plVar13 + 0x37) - local_ae8;
  if (fVar26 <= 0.0) {
    fVar26 = 0.0;
  }
  *(undefined4 *)((long)plVar13 + 0x1ac) = *(undefined4 *)((long)plVar13 + 0x1a4);
  *(float *)(plVar13 + 0x36) = fVar26 + *(float *)(plVar13 + 0x35);
  plVar5 = (long *)plVar13[0x5d];
  if (plVar5 == (long *)0x0) {
    *(undefined4 *)((long)plVar13 + 0x1a4) = *(undefined4 *)((long)plVar13 + 0x1a4);
    *(float *)(plVar13 + 0x35) = fVar26 + *(float *)(plVar13 + 0x35);
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,plVar13);
  }
  (**(code **)(*plVar13 + 0xe8))(plVar13);
  plVar13 = *(long **)(local_a98 + 400);
  local_724 = local_ae8;
  if (*(float *)(plVar13 + 0x37) <= local_ae8) {
    local_724 = *(float *)(plVar13 + 0x37);
  }
  local_728 = *(uint *)((long)plVar13 + 0x1b4);
  (**(code **)(*plVar13 + 0xf0))();
  if ((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
    fVar27 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
    fVar26 = 1.0;
    if (1.0 <= fVar27) {
      fVar26 = fVar27;
    }
    *(float *)(*(long *)(local_a98 + 400) + 0x1a4) =
         (*(float *)(*(long *)(local_a98 + 400) + 0x1a4) + -0.5) / fVar26 + 0.5;
    plVar13 = *(long **)(local_a98 + 400);
    plVar5 = (long *)plVar13[0x5d];
    *(undefined8 *)((long)plVar13 + 0x1ac) = *(undefined8 *)((long)plVar13 + 0x1a4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0xe0))(plVar5,plVar13);
    }
    (**(code **)(*plVar13 + 0xe8))(plVar13);
  }
  lVar14 = local_a98;
  FUN_10093563c(*(undefined8 *)(local_a98 + 400));
  (**(code **)(**(long **)(lVar14 + 0x150) + 0x1e8))
            (*(long **)(lVar14 + 0x150),*(undefined8 *)(lVar14 + 400));
  if (-0.0001 <= *(float *)(lVar14 + 0x240)) {
    lVar22 = *(long *)(*(long *)(lVar14 + 400) + 0x820);
    fVar26 = *(float *)(lVar22 + 0x308);
    fVar27 = *(float *)(lVar22 + 0x30c);
    fVar25 = (*(float *)(lVar14 + 0x240) /
             (*(float *)(lVar22 + 0x1b4 + (ulong)*(uint *)(lVar22 + 0x6a8) * 4) -
             *(float *)(lVar22 + 0x6ac))) * (fVar27 - fVar26) + fVar26;
    *(float *)(lVar22 + 0x304) = fVar25;
    if ((fVar25 < fVar26) || (fVar26 = fVar27, fVar27 < fVar25)) {
      *(float *)(lVar22 + 0x304) = fVar26;
    }
    *(undefined4 *)(local_a98 + 0x240) = 0xbf800000;
    lVar14 = local_a98;
  }
  uVar7 = *(undefined8 *)(lVar14 + 0x150);
  FUN_100ab16ee(&local_728,"note_s_data");
  uVar7 = FUN_100934f77(uVar7,&local_728);
  if (local_720 != local_710) {
    _free(local_720);
  }
  lVar14 = local_a98;
  uVar10 = *(undefined8 *)(local_a98 + 0x188);
  FUN_100ab16ee(&local_728,"note_sc_data");
  plVar13 = (long *)FUN_100935494(uVar10,&local_728,uVar7);
  *(long **)(lVar14 + 0x198) = plVar13;
  if (local_720 != local_710) {
    _free(local_720);
    plVar13 = *(long **)(lVar14 + 0x198);
  }
  fVar26 = *(float *)(plVar13 + 0x37) - (float)local_aa8;
  if (fVar26 <= 0.0) {
    fVar26 = 0.0;
  }
  *(undefined4 *)((long)plVar13 + 0x1ac) = *(undefined4 *)((long)plVar13 + 0x1a4);
  *(float *)(plVar13 + 0x36) = fVar26 + *(float *)(plVar13 + 0x35);
  plVar5 = (long *)plVar13[0x5d];
  if (plVar5 == (long *)0x0) {
    *(undefined4 *)((long)plVar13 + 0x1a4) = *(undefined4 *)((long)plVar13 + 0x1a4);
    *(float *)(plVar13 + 0x35) = fVar26 + *(float *)(plVar13 + 0x35);
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,plVar13);
  }
  (**(code **)(*plVar13 + 0xe8))(plVar13);
  lVar14 = local_a98;
  plVar13 = *(long **)(local_a98 + 0x198);
  local_724 = (float)local_aa8;
  if (*(float *)(plVar13 + 0x37) <= (float)local_aa8) {
    local_724 = *(float *)(plVar13 + 0x37);
  }
  local_728 = *(uint *)((long)plVar13 + 0x1b4);
  (**(code **)(*plVar13 + 0xf0))();
  FUN_10093563c(*(undefined8 *)(lVar14 + 0x198));
  (**(code **)(**(long **)(lVar14 + 0x150) + 0x1e8))
            (*(long **)(lVar14 + 0x150),*(undefined8 *)(lVar14 + 0x198));
  FUN_100ab16ee(&local_728,"note_button_x");
  uVar24 = FUN_100933d9a(&DAT_1017138e0,&local_728);
  local_aa8 = (code *)CONCAT44(local_aa8._4_4_,uVar24);
  if (local_720 != local_710) {
    _free(local_720);
  }
  FUN_100ab16ee(&local_728,"note_button_y");
  uVar24 = FUN_100933d9a(&DAT_1017138e0,&local_728);
  if (local_720 != local_710) {
    _free(local_720);
  }
  FUN_100ab16ee(&local_728,"note_button_h");
  local_aac = (float)FUN_100933d9a(&DAT_1017138e0,&local_728);
  if (local_720 != local_710) {
    _free(local_720);
  }
  FUN_100ab16ee(&local_728,"note_button_x_a");
  fVar26 = (float)FUN_100933d9a(&DAT_1017138e0,&local_728);
  if (local_720 != local_710) {
    _free(local_720);
  }
  uVar7 = *(undefined8 *)(local_a98 + 0x150);
  FUN_100ab16ee(&local_958,"ui_game_log");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_958);
  FUN_100ab16ee(&local_728,"short_button");
  FUN_100ab16ee(&local_828,"short_button_down");
  lVar14 = FUN_100929b78((float)local_aa8,uVar24,uVar7,uVar10,&local_728,&local_828);
  if (local_820 != local_810) {
    _free(local_820);
  }
  lVar22 = local_a98;
  if (local_720 != local_710) {
    _free(local_720);
  }
  *(long *)(lVar22 + 0x1a0) = lVar14;
  if (local_950 != local_940) {
    _free(local_950);
    lVar14 = *(long *)(lVar22 + 0x1a0);
  }
  *(undefined4 *)(lVar14 + 0x31c) = 1;
  uVar7 = *(undefined8 *)(lVar22 + 0x150);
  FUN_100ab16ee(&local_958,"ui_recent_messages");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_958);
  local_aa8 = (code *)CONCAT44(local_aa8._4_4_,(float)local_aa8 + fVar26);
  FUN_100ab16ee(&local_728,"short_button");
  FUN_100ab16ee(&local_828,"short_button_down");
  lVar14 = FUN_100929b78((float)local_aa8,uVar24,uVar7,uVar10,&local_728,&local_828);
  if (local_820 != local_810) {
    _free(local_820);
  }
  lVar22 = local_a98;
  if (local_720 != local_710) {
    _free(local_720);
  }
  *(long *)(lVar22 + 0x1a8) = lVar14;
  if (local_950 != local_940) {
    _free(local_950);
    lVar14 = *(long *)(lVar22 + 0x1a8);
  }
  *(undefined4 *)(lVar14 + 0x31c) = 1;
  uVar7 = *(undefined8 *)(lVar22 + 0x150);
  FUN_100ab16ee(&local_958,"ui_quests");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_958);
  local_aa8 = (code *)CONCAT44(local_aa8._4_4_,(float)local_aa8 + fVar26);
  FUN_100ab16ee(&local_728,"short_button");
  FUN_100ab16ee(&local_828,"short_button_down");
  lVar14 = FUN_100929b78((float)local_aa8,uVar24,uVar7,uVar10,&local_728,&local_828);
  if (local_820 != local_810) {
    _free(local_820);
  }
  lVar22 = local_a98;
  if (local_720 != local_710) {
    _free(local_720);
  }
  *(long *)(lVar22 + 0x1b8) = lVar14;
  if (local_950 != local_940) {
    _free(local_950);
    lVar14 = *(long *)(lVar22 + 0x1b8);
  }
  *(undefined4 *)(lVar14 + 0x31c) = 1;
  uVar7 = *(undefined8 *)(lVar22 + 0x150);
  FUN_100ab16ee(&local_958,"ui_info_pages");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_958);
  local_aa8 = (code *)CONCAT44(local_aa8._4_4_,(float)local_aa8 + fVar26);
  FUN_100ab16ee(&local_728,"short_button");
  FUN_100ab16ee(&local_828,"short_button_down");
  lVar14 = FUN_100929b78((float)local_aa8,uVar24,uVar7,uVar10,&local_728,&local_828);
  if (local_820 != local_810) {
    _free(local_820);
  }
  lVar22 = local_a98;
  if (local_720 != local_710) {
    _free(local_720);
  }
  *(long *)(lVar22 + 0x1c0) = lVar14;
  if (local_950 != local_940) {
    _free(local_950);
    lVar14 = *(long *)(lVar22 + 0x1c0);
  }
  *(undefined4 *)(lVar14 + 0x31c) = 1;
  uVar7 = *(undefined8 *)(lVar22 + 0x150);
  FUN_100ab16ee(&local_958,"ui_troops2");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_958);
  local_aa8 = (code *)CONCAT44(local_aa8._4_4_,(float)local_aa8 + fVar26);
  FUN_100ab16ee(&local_728,"short_button");
  FUN_100ab16ee(&local_828,"short_button_down");
  lVar14 = FUN_100929b78((float)local_aa8,uVar24,uVar7,uVar10,&local_728,&local_828);
  if (local_820 != local_810) {
    _free(local_820);
  }
  lVar22 = local_a98;
  if (local_720 != local_710) {
    _free(local_720);
  }
  *(long *)(lVar22 + 0x1b0) = lVar14;
  if (local_950 != local_940) {
    _free(local_950);
    lVar14 = *(long *)(lVar22 + 0x1b0);
  }
  *(undefined4 *)(lVar14 + 0x31c) = 1;
  uVar7 = *(undefined8 *)(lVar22 + 0x150);
  FUN_100ab16ee(&local_958,"ui_locations");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_958);
  local_aa8 = (code *)CONCAT44(local_aa8._4_4_,(float)local_aa8 + fVar26);
  FUN_100ab16ee(&local_728,"short_button");
  FUN_100ab16ee(&local_828,"short_button_down");
  lVar14 = FUN_100929b78((float)local_aa8,uVar24,uVar7,uVar10,&local_728,&local_828);
  if (local_820 != local_810) {
    _free(local_820);
  }
  lVar22 = local_a98;
  if (local_720 != local_710) {
    _free(local_720);
  }
  *(long *)(lVar22 + 0x1d0) = lVar14;
  if (local_950 != local_940) {
    _free(local_950);
    lVar14 = *(long *)(lVar22 + 0x1d0);
  }
  *(undefined4 *)(lVar14 + 0x31c) = 1;
  uVar7 = *(undefined8 *)(lVar22 + 0x150);
  FUN_100ab16ee(&local_958,"ui_factions");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_958);
  local_aa8 = (code *)CONCAT44(local_aa8._4_4_,(float)local_aa8 + fVar26);
  FUN_100ab16ee(&local_728,"short_button");
  FUN_100ab16ee(&local_828,"short_button_down");
  lVar14 = FUN_100929b78((float)local_aa8,uVar24,uVar7,uVar10,&local_728,&local_828);
  if (local_820 != local_810) {
    _free(local_820);
  }
  lVar22 = local_a98;
  if (local_720 != local_710) {
    _free(local_720);
  }
  *(long *)(lVar22 + 0x1c8) = lVar14;
  if (local_950 != local_940) {
    _free(local_950);
    lVar14 = *(long *)(lVar22 + 0x1c8);
  }
  *(undefined4 *)(lVar14 + 0x31c) = 1;
  uVar7 = *(undefined8 *)(lVar22 + 0x150);
  FUN_100ab16ee(&local_958,"ui_return");
  uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_958);
  fVar26 = fVar26 + (float)local_aa8;
  FUN_100ab16ee(&local_728,"short_button");
  FUN_100ab16ee(&local_828,"short_button_down");
  uVar7 = FUN_100929b78(fVar26,uVar24,uVar7,uVar10,&local_728,&local_828);
  if (local_820 != local_810) {
    _free(local_820);
  }
  lVar14 = local_a98;
  if (local_720 != local_710) {
    _free(local_720);
  }
  *(undefined8 *)(lVar14 + 0x1d8) = uVar7;
  if (local_950 != local_940) {
    _free(local_950);
  }
  switch(param_2) {
  case 1:
    (**(code **)(**(long **)(lVar14 + 0x1b0) + 0x88))(*(long **)(lVar14 + 0x1b0),1);
    (**(code **)(**(long **)(lVar14 + 0x1b0) + 0x1c8))();
    plVar13 = *(long **)(lVar14 + 0x160);
    pcVar1 = *(code **)(*plVar13 + 0x198);
    FUN_100ab16ee(&local_728,"ui_troops2");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_728);
    (*pcVar1)(plVar13,uVar7);
    break;
  case 2:
    (**(code **)(**(long **)(lVar14 + 0x1c8) + 0x88))(*(long **)(lVar14 + 0x1c8),1);
    (**(code **)(**(long **)(lVar14 + 0x1c8) + 0x1c8))();
    plVar13 = *(long **)(lVar14 + 0x160);
    pcVar1 = *(code **)(*plVar13 + 0x198);
    FUN_100ab16ee(&local_728,"ui_factions");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_728);
    (*pcVar1)(plVar13,uVar7);
    break;
  case 3:
    (**(code **)(**(long **)(lVar14 + 0x1d0) + 0x88))(*(long **)(lVar14 + 0x1d0),1);
    (**(code **)(**(long **)(lVar14 + 0x1d0) + 0x1c8))();
    plVar13 = *(long **)(lVar14 + 0x160);
    pcVar1 = *(code **)(*plVar13 + 0x198);
    FUN_100ab16ee(&local_728,"ui_locations");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_728);
    (*pcVar1)(plVar13,uVar7);
    break;
  case 4:
    (**(code **)(**(long **)(lVar14 + 0x1b8) + 0x88))(*(long **)(lVar14 + 0x1b8),1);
    (**(code **)(**(long **)(lVar14 + 0x1b8) + 0x1c8))();
    plVar13 = *(long **)(lVar14 + 0x160);
    pcVar1 = *(code **)(*plVar13 + 0x198);
    FUN_100ab16ee(&local_728,"ui_quests");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_728);
    (*pcVar1)(plVar13,uVar7);
    break;
  case 5:
    (**(code **)(**(long **)(lVar14 + 0x1c0) + 0x88))(*(long **)(lVar14 + 0x1c0),1);
    (**(code **)(**(long **)(lVar14 + 0x1c0) + 0x1c8))();
    plVar13 = *(long **)(lVar14 + 0x160);
    pcVar1 = *(code **)(*plVar13 + 0x198);
    FUN_100ab16ee(&local_728,"ui_info_pages");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_728);
    (*pcVar1)(plVar13,uVar7);
    break;
  default:
    goto switchD_100964794_default;
  }
  if (local_720 != local_710) {
    _free(local_720);
  }
switchD_100964794_default:
  if (local_8b8 != local_8a8) {
    _free(local_8b8);
  }
  if (local_620 != local_610) {
    _free(local_620);
  }
  if (local_ac8 != (uint *)0x0) {
    puStack_ac0 = local_ac8;
    operator_delete(local_ac8);
  }
  if (local_3c0 != local_3b0) {
    _free(local_3c0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

