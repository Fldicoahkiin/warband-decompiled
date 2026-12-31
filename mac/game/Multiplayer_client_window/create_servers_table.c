// Multiplayer_client_window::create_servers_table()  macOS 0x100951640

void FUN_100951640(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  float fVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined **ppuVar14;
  long lVar15;
  void *pvVar16;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  double dVar23;
  float fVar24;
  undefined4 local_42c;
  long local_428;
  long local_420;
  float local_414;
  undefined4 local_410;
  undefined4 local_40c;
  long *local_408;
  long *local_400;
  long local_3f8;
  long local_3f0;
  int *local_3e8;
  long *local_3e0;
  long local_3d8;
  long local_3d0;
  undefined1 local_3c8 [8];
  undefined1 *local_3c0;
  undefined1 local_3b0 [128];
  undefined1 local_330 [8];
  undefined1 *local_328;
  undefined1 local_318 [128];
  undefined4 local_298 [2];
  undefined1 *local_290;
  undefined1 local_280 [128];
  ulong local_200;
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  float local_168;
  float local_164;
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined8 local_d0;
  uint *local_c8;
  undefined8 local_c0;
  uint local_b8 [2];
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar11 = *(long *)(param_1 + 0x1b0);
  if (lVar11 == 0) {
    local_410 = 0xc;
    local_40c = 0;
  }
  else {
    local_410 = *(undefined4 *)(lVar11 + 0x1788);
    local_40c = CONCAT31((int3)((uint)local_410 >> 8),*(undefined1 *)(lVar11 + 0x178c));
    local_d0 = CONCAT71(local_d0._1_7_,1);
    (**(code **)(**(long **)(param_1 + 0x150) + 0x1f8))();
  }
  plVar17 = *(long **)(param_1 + 0x150);
  FUN_100ab16ee(local_298,"servers_list");
  plVar10 = operator_new(0x1828);
  FUN_100929938(plVar10,local_298);
  *plVar10 = (long)&PTR_FUN_100dd3a10;
  lVar11 = 0x3f8;
  do {
    *(long *)((long)plVar10 + lVar11 + -0x10) = (long)plVar10 + lVar11;
    *(undefined8 *)((long)plVar10 + lVar11 + -8) = 0x80;
    *(undefined1 *)((long)plVar10 + lVar11) = 0;
    *(undefined4 *)((long)plVar10 + lVar11 + -0x18) = 0;
    lVar11 = lVar11 + 0x98;
  } while (lVar11 != 0xd78);
  lVar11 = 0xd78;
  do {
    *(long *)((long)plVar10 + lVar11 + -0x10) = (long)plVar10 + lVar11;
    *(undefined8 *)((long)plVar10 + lVar11 + -8) = 0x80;
    *(undefined1 *)((long)plVar10 + lVar11) = 0;
    *(undefined4 *)((long)plVar10 + lVar11 + -0x18) = 0;
    lVar11 = lVar11 + 0x98;
  } while (lVar11 != 0x16f8);
  plVar10[0x2f0] = 0;
  plVar10[0x2ef] = 0;
  plVar10[0x2ee] = 0;
  *(undefined4 *)(plVar10 + 0x7b) = 0;
  *(undefined4 *)(plVar10 + 0x5f) = 0xffffffff;
  *(undefined4 *)(plVar10 + 0x2f1) = 0xffffffff;
  *(undefined1 *)((long)plVar10 + 0x178c) = 0;
  plVar10[0x2f2] = 0x3cf5c28f;
  plVar10[0x7a] = 0;
  plVar10[0x303] = 0;
  *(undefined4 *)(plVar10 + 0x304) = 0;
  local_d0._0_4_ = -1.7014118e+38;
  local_3d0 = param_1;
  FUN_10092c300(plVar10,&local_d0);
  local_d0._0_4_ = -1.7014118e+38;
  (**(code **)(*plVar10 + 0x188))(plVar10,&local_d0);
  local_3e0 = plVar17;
  FUN_100ab16ee(&local_200,"_");
  local_160 = local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168 = 0.0;
  FUN_100ab1816(&local_168,plVar17 + 99);
  FUN_100ab192e(&local_168,&local_200);
  local_c0 = 0x80;
  local_b8[0] = local_b8[0] & 0xffffff00;
  local_d0 = (ulong)(uint)local_d0._4_4_ << 0x20;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,&local_168);
  FUN_100ab192e(&local_d0,local_298);
  FUN_100933e0a(plVar10,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar11 = local_3d0;
  plVar17 = local_3e0;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  (**(code **)(*plVar17 + 0x1e8))(plVar17,plVar10);
  *(long **)(lVar11 + 0x1b0) = plVar10;
  if (local_290 != local_280) {
    _free(local_290);
  }
  FUN_100950d2a(lVar11);
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"ip");
  local_168 = 4.2039e-45;
  FUN_100955910(uVar13,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"port");
  local_168 = 1.4013e-45;
  FUN_100955910(uVar13,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"mb_version_no");
  local_168 = 1.4013e-45;
  FUN_100955910(uVar13,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"module_version_no");
  local_168 = 1.4013e-45;
  FUN_100955910(uVar13,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"mission_template_id");
  local_168 = 1.4013e-45;
  FUN_100955910(uVar13,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"scene_id");
  local_168 = 1.4013e-45;
  FUN_100955910(uVar13,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"steam_id");
  local_168 = 2.8026e-45;
  FUN_100955910(uVar13,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"ui_server_name");
  uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  local_200 = CONCAT44(local_200._4_4_,3);
  local_298[0] = 0x3e6978d5;
  FUN_100ab16ee(&local_168,"");
  FUN_1009559a4(uVar13,uVar12,&local_200,local_298,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  lVar11 = local_3d0;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"ui_module_name");
  uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  local_200 = CONCAT44(local_200._4_4_,3);
  local_298[0] = 0x3e0f5c29;
  FUN_100ab16ee(&local_168,"");
  FUN_1009559a4(uVar13,uVar12,&local_200,local_298,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  lVar11 = local_3d0;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"ui_game_type");
  uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  local_200 = CONCAT44(local_200._4_4_,3);
  local_298[0] = 0x3e4ccccd;
  FUN_100ab16ee(&local_168,"");
  FUN_1009559a4(uVar13,uVar12,&local_200,local_298,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  lVar11 = local_3d0;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"ui_map_name");
  uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  local_200 = CONCAT44(local_200._4_4_,3);
  local_298[0] = 0x3e4ccccd;
  FUN_100ab16ee(&local_168,"");
  FUN_1009559a4(uVar13,uVar12,&local_200,local_298,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  lVar11 = local_3d0;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"ui_number_of_players");
  uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  local_200 = CONCAT44(local_200._4_4_,4);
  local_298[0] = 0x3dcccccd;
  FUN_100ab16ee(&local_168,"");
  FUN_1009559a4(uVar13,uVar12,&local_200,local_298,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  lVar11 = local_3d0;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"ui_ping");
  uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  local_200 = CONCAT44(local_200._4_4_,1);
  local_298[0] = 0x3d75c28f;
  FUN_100ab16ee(&local_168,"");
  FUN_1009559a4(uVar13,uVar12,&local_200,local_298,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  lVar11 = local_3d0;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"ui_dedicated");
  uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  local_200 = local_200 & 0xffffffff00000000;
  local_298[0] = 0x3cc49ba6;
  FUN_100ab16ee(&local_168,"mp_dedicated_server");
  FUN_1009559a4(uVar13,uVar12,&local_200,local_298,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  lVar11 = local_3d0;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"ui_password_protected");
  uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  local_200 = local_200 & 0xffffffff00000000;
  local_298[0] = 0x3cc49ba6;
  FUN_100ab16ee(&local_168,"mp_server_lock");
  FUN_1009559a4(uVar13,uVar12,&local_200,local_298,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  lVar11 = local_3d0;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar13 = *(undefined8 *)(lVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"ui_vac_enabled");
  uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  local_200 = local_200 & 0xffffffff00000000;
  local_298[0] = 0x3cc49ba6;
  FUN_100ab16ee(&local_168,"mp_server_vac");
  FUN_1009559a4(uVar13,uVar12,&local_200,local_298,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  lVar11 = local_3d0;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_420 = (long)DAT_101846dd0;
  local_3f8 = DAT_101846dd8;
  iVar8 = (**(code **)(**(long **)(lVar11 + 0x188) + 0x90))();
  if (iVar8 == 2) {
    dVar23 = (double)FUN_100906ccc(5);
    local_414 = (float)dVar23;
    if ((DAT_101846df8 - DAT_101846df0 != 0) &&
       (iVar8 = (int)(DAT_101846df8 - DAT_101846df0 >> 3) * -0x27027027 + -1, -1 < iVar8)) {
      local_400 = (long *)(local_3f8 + 0xc0 + local_420 * 0x118);
      plVar17 = (long *)(long)iVar8;
      lVar11 = (long)plVar17 * -0x348;
      do {
        lVar20 = local_400[1];
        lVar15 = *local_400;
        local_3f0 = DAT_101846df0;
        local_408 = plVar17;
        local_3d8 = lVar11;
        if (lVar20 - lVar15 != 0) {
          local_428 = (long)plVar17 * 0x348;
          local_3e0 = (long *)(DAT_101846df0 + local_428);
          local_3e8 = (int *)(DAT_101846df0 + 0x9c + local_428);
          lVar22 = 0;
          uVar19 = 0;
          do {
            cVar7 = FUN_100ab18fe(lVar15 + lVar22,local_3e0);
            lVar11 = local_3d8;
            lVar21 = local_3f0;
            if ((cVar7 != '\0') && (*(int *)(lVar15 + 0x9c + lVar22) == *local_3e8)) {
              local_3e8 = (int *)((local_3d8 - local_3f0) + lVar15);
              FUN_100ab1816(lVar15 + lVar22,local_3e0);
              lVar6 = local_428;
              lVar20 = lVar21 + 0xb0 + local_428;
              lVar2 = lVar15 + 0xb0 + lVar22;
              *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar20 + -8);
              uVar13 = *(undefined8 *)(lVar20 + -0x18);
              *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar20 + -0x10);
              *(undefined8 *)(lVar2 + -0x18) = uVar13;
              FUN_100ab1816();
              FUN_100ab1816(lVar15 + 0x148 + lVar22,lVar21 + 0x148 + lVar6);
              FUN_100ab1816(lVar15 + 0x1e0 + lVar22,lVar21 + 0x1e0 + lVar6);
              lVar20 = lVar15 + 0x278 + lVar22;
              lVar2 = lVar21 + 0x278 + local_428;
              FUN_100ab1816(lVar20,lVar2);
              lVar6 = local_428;
              *(undefined8 *)(lVar20 + 0xa8) = *(undefined8 *)(lVar2 + 0xa8);
              uVar13 = *(undefined8 *)(lVar2 + 0x98);
              *(undefined8 *)(lVar20 + 0xa0) = *(undefined8 *)(lVar2 + 0xa0);
              *(undefined8 *)(lVar20 + 0x98) = uVar13;
              local_3e8 = (int *)((long)local_3e8 + lVar22);
              if (local_3e8 != (int *)0x0) {
                FUN_1008eabc2(lVar15 + 0x328 + lVar22,*(undefined8 *)(lVar21 + 0x328 + local_428),
                              *(undefined8 *)(lVar21 + 0x330 + local_428));
              }
              *(undefined8 *)(lVar15 + 0x340 + lVar22) = *(undefined8 *)(lVar21 + 0x340 + lVar6);
              lVar20 = *local_400;
              *(float *)(lVar20 + 0x340 + lVar22) = local_414;
              *(undefined4 *)(lVar20 + 0x344 + lVar22) = 0;
              plVar10 = local_408;
              goto LAB_100952592;
            }
            uVar19 = uVar19 + 1;
            lVar22 = lVar22 + 0x348;
          } while (uVar19 < (ulong)((lVar20 - lVar15 >> 3) * -0x7027027027027027));
        }
        lVar11 = local_3d8;
        plVar10 = local_408;
        lVar22 = DAT_101846df8;
        lVar20 = local_3f0 + (long)local_408 * 0x348;
        lVar15 = local_3f0 + 0x348 + (long)local_408 * 0x348;
        if (lVar15 == DAT_101846df8) {
LAB_1009524ee:
          do {
            pvVar16 = *(void **)(lVar15 + -0x20);
            if (pvVar16 != (void *)0x0) {
              *(void **)(lVar15 + -0x18) = pvVar16;
              operator_delete(pvVar16);
            }
            if ((void *)(lVar15 + -0xb8) != *(void **)(lVar15 + -200)) {
              _free(*(void **)(lVar15 + -200));
            }
            if ((void *)(lVar15 + -0x150) != *(void **)(lVar15 + -0x160)) {
              _free(*(void **)(lVar15 + -0x160));
            }
            if ((void *)(lVar15 + -0x1e8) != *(void **)(lVar15 + -0x1f8)) {
              _free(*(void **)(lVar15 + -0x1f8));
            }
            if ((void *)(lVar15 + -0x280) != *(void **)(lVar15 + -0x290)) {
              _free(*(void **)(lVar15 + -0x290));
            }
            lVar22 = lVar15 + -0x348;
            if ((void *)(lVar15 + -0x330) != *(void **)(lVar15 + -0x340)) {
              _free(*(void **)(lVar15 + -0x340));
            }
            lVar15 = lVar22;
            lVar21 = lVar20;
          } while (lVar20 != lVar22);
        }
        else {
          do {
            lVar21 = lVar20 + 0x348;
            FUN_100ab1816(lVar20,lVar21);
            *(undefined8 *)(lVar20 + 0xa8) = *(undefined8 *)(lVar20 + 0x3f0);
            *(undefined8 *)(lVar20 + 0xa0) = *(undefined8 *)(lVar20 + 1000);
            *(undefined8 *)(lVar20 + 0x98) = *(undefined8 *)(lVar20 + 0x3e0);
            FUN_100ab1816(lVar20 + 0xb0,lVar20 + 0x3f8);
            FUN_100ab1816(lVar20 + 0x148,lVar20 + 0x490);
            FUN_100ab1816(lVar20 + 0x1e0,lVar20 + 0x528);
            FUN_100ab1816(lVar20 + 0x278,lVar20 + 0x5c0);
            *(undefined8 *)(lVar20 + 800) = *(undefined8 *)(lVar20 + 0x668);
            *(undefined8 *)(lVar20 + 0x318) = *(undefined8 *)(lVar20 + 0x660);
            *(undefined8 *)(lVar20 + 0x310) = *(undefined8 *)(lVar20 + 0x658);
            FUN_10095470c(lVar20 + 0x328,lVar20 + 0x670);
            *(undefined8 *)(lVar20 + 0x340) = *(undefined8 *)(lVar20 + 0x688);
            lVar15 = lVar20 + 0x690;
            lVar20 = lVar21;
          } while (lVar15 != lVar22);
          lVar15 = DAT_101846df8;
          if (DAT_101846df8 != lVar21) goto LAB_1009524ee;
        }
        DAT_101846df8 = lVar21;
LAB_100952592:
        lVar11 = lVar11 + 0x348;
        plVar17 = (long *)((long)plVar10 + -1);
      } while (0 < (long)plVar10);
    }
    lVar15 = local_420 * 0x118;
    lVar11 = *(long *)(local_3f8 + 0xc0 + lVar15);
    lVar20 = *(long *)(local_3f8 + 200 + lVar15);
    if (lVar20 != lVar11) {
      plVar17 = (long *)(local_3f8 + 0xc0 + lVar15);
      uVar19 = 0;
      do {
        lVar15 = uVar19 * 0x348;
        if ((7 < *(int *)(lVar11 + 0x344 + lVar15)) &&
           (604800.0 < local_414 - *(float *)(lVar11 + 0x340 + lVar15))) {
          lVar11 = lVar11 + lVar15;
          lVar15 = lVar20;
          lVar22 = lVar11;
          if (lVar11 + 0x348 == lVar20) {
LAB_100952729:
            do {
              pvVar16 = *(void **)(lVar15 + -0x20);
              if (pvVar16 != (void *)0x0) {
                *(void **)(lVar15 + -0x18) = pvVar16;
                operator_delete(pvVar16);
              }
              if ((void *)(lVar15 + -0xb8) != *(void **)(lVar15 + -200)) {
                _free(*(void **)(lVar15 + -200));
              }
              if ((void *)(lVar15 + -0x150) != *(void **)(lVar15 + -0x160)) {
                _free(*(void **)(lVar15 + -0x160));
              }
              if ((void *)(lVar15 + -0x1e8) != *(void **)(lVar15 + -0x1f8)) {
                _free(*(void **)(lVar15 + -0x1f8));
              }
              if ((void *)(lVar15 + -0x280) != *(void **)(lVar15 + -0x290)) {
                _free(*(void **)(lVar15 + -0x290));
              }
              lVar22 = lVar15 + -0x348;
              if ((void *)(lVar15 + -0x330) != *(void **)(lVar15 + -0x340)) {
                _free(*(void **)(lVar15 + -0x340));
              }
              lVar15 = lVar22;
              lVar20 = lVar11;
            } while (lVar11 != lVar22);
          }
          else {
            do {
              lVar11 = lVar22 + 0x348;
              FUN_100ab1816(lVar22,lVar11);
              *(undefined8 *)(lVar22 + 0xa8) = *(undefined8 *)(lVar22 + 0x3f0);
              *(undefined8 *)(lVar22 + 0xa0) = *(undefined8 *)(lVar22 + 1000);
              *(undefined8 *)(lVar22 + 0x98) = *(undefined8 *)(lVar22 + 0x3e0);
              FUN_100ab1816(lVar22 + 0xb0,lVar22 + 0x3f8);
              FUN_100ab1816(lVar22 + 0x148,lVar22 + 0x490);
              FUN_100ab1816(lVar22 + 0x1e0,lVar22 + 0x528);
              FUN_100ab1816(lVar22 + 0x278,lVar22 + 0x5c0);
              *(undefined8 *)(lVar22 + 800) = *(undefined8 *)(lVar22 + 0x668);
              *(undefined8 *)(lVar22 + 0x318) = *(undefined8 *)(lVar22 + 0x660);
              *(undefined8 *)(lVar22 + 0x310) = *(undefined8 *)(lVar22 + 0x658);
              FUN_10095470c(lVar22 + 0x328,lVar22 + 0x670);
              *(undefined8 *)(lVar22 + 0x340) = *(undefined8 *)(lVar22 + 0x688);
              lVar15 = lVar22 + 0x690;
              lVar22 = lVar11;
            } while (lVar15 != lVar20);
            lVar15 = plVar17[1];
            lVar20 = lVar11;
            if (plVar17[1] != lVar11) goto LAB_100952729;
          }
          plVar17[1] = lVar20;
          lVar11 = *plVar17;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < (ulong)((lVar20 - lVar11 >> 3) * -0x7027027027027027));
    }
    FUN_100931160();
  }
  lVar11 = local_420 * 0x118;
  plVar17 = (long *)(local_3f8 + 0xe0 + lVar11);
  lVar20 = plVar17[-1];
  lVar15 = *plVar17;
  while (lVar15 != lVar20) {
    pvVar16 = *(void **)(lVar15 + -0x20);
    if (pvVar16 != (void *)0x0) {
      *(void **)(lVar15 + -0x18) = pvVar16;
      operator_delete(pvVar16);
    }
    if ((void *)(lVar15 + -0xb8) != *(void **)(lVar15 + -200)) {
      _free(*(void **)(lVar15 + -200));
    }
    if ((void *)(lVar15 + -0x150) != *(void **)(lVar15 + -0x160)) {
      _free(*(void **)(lVar15 + -0x160));
    }
    if ((void *)(lVar15 + -0x1e8) != *(void **)(lVar15 + -0x1f8)) {
      _free(*(void **)(lVar15 + -0x1f8));
    }
    if ((void *)(lVar15 + -0x280) != *(void **)(lVar15 + -0x290)) {
      _free(*(void **)(lVar15 + -0x290));
    }
    puVar1 = (undefined8 *)(lVar15 + -0x340);
    lVar22 = lVar15 + -0x348;
    pvVar16 = (void *)(lVar15 + -0x330);
    lVar15 = lVar22;
    if (pvVar16 != (void *)*puVar1) {
      _free((void *)*puVar1);
    }
  }
  *plVar17 = lVar20;
  uVar9 = (**(code **)(**(long **)(local_3d0 + 0x188) + 0x90))();
  *(undefined4 *)(local_3f8 + 0xf0 + lVar11) = uVar9;
  if (DAT_101846df8 != DAT_101846df0) {
    lVar11 = local_3f8 + 0xd8 + lVar11;
    lVar20 = 0;
    uVar19 = 0;
    do {
      if (*plVar17 == *(long *)(lVar11 + 0x10)) {
        FUN_10095463e(lVar11,DAT_101846df0 + lVar20);
      }
      else {
        FUN_1008eb24a();
        *plVar17 = *plVar17 + 0x348;
      }
      uVar19 = uVar19 + 1;
      lVar20 = lVar20 + 0x348;
    } while (uVar19 < (ulong)((DAT_101846df8 - DAT_101846df0 >> 3) * -0x7027027027027027));
  }
  plVar17 = *(long **)(local_3d0 + 0x1b0);
  pvVar16 = operator_new(0x848);
  FUN_100ab16ee(&local_168,"_board");
  local_c0 = 0x80;
  local_b8[0] = local_b8[0] & 0xffffff00;
  local_d0 = local_d0 & 0xffffffff00000000;
  local_3e0 = plVar17 + 99;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,plVar17 + 99);
  FUN_100ab192e(&local_d0,&local_168);
  FUN_1009362e2(pvVar16,&local_d0);
  plVar17[0x7a] = (long)pvVar16;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar10 = (long *)plVar17[0x7a];
  uVar13 = CONCAT44(*(undefined4 *)((long)plVar17 + 0x1794),*(undefined4 *)((long)plVar17 + 0x1794))
  ;
  *(undefined8 *)((long)plVar10 + 0x1ac) = uVar13;
  plVar4 = (long *)plVar10[0x5d];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar10 + 0x1a4) = uVar13;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar10);
  }
  (**(code **)(*plVar10 + 0xe8))(plVar10);
  fVar24 = *(float *)((long)plVar17 + 0x1794) + *(float *)((long)plVar17 + 0x1794);
  local_d0 = CONCAT44((*(float *)((long)plVar17 + 0x2d4) * -1.7 + *(float *)(plVar17 + 0x37)) -
                      fVar24,(*(float *)((long)plVar17 + 0x1b4) - *(float *)(plVar17 + 0x2f2)) -
                             fVar24);
  (**(code **)(*(long *)plVar17[0x7a] + 0xf0))();
  pvVar16 = operator_new(0x6c0);
  FUN_1009383be(pvVar16);
  *(void **)(plVar17[0x7a] + 0x820) = pvVar16;
  uVar13 = *(undefined8 *)(plVar17[0x7a] + 0x820);
  local_42c = 0x3e6147ae;
  FUN_100ab16ee(&local_d0,"slidebar_new_light");
  FUN_100ab16ee(&local_168,"slidebar_new_mid");
  FUN_100ab16ee(&local_200,"slidebar_new_dark");
  FUN_100ab16ee(local_298,"scrollbar_new_light");
  FUN_100ab16ee(local_330,"scrollbar_new_mid");
  FUN_100ab16ee(local_3c8,"scrollbar_new_dark");
  FUN_1009384de(uVar13,&local_42c,&local_d0,&local_168,&local_200,local_298,local_330,local_3c8);
  if (local_3c0 != local_3b0) {
    _free(local_3c0);
  }
  if (local_328 != local_318) {
    _free(local_328);
  }
  if (local_290 != local_280) {
    _free(local_290);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar10 = *(long **)(plVar17[0x7a] + 0x820);
  *(undefined4 *)(plVar10 + 0xd5) = 1;
  uVar13 = CONCAT44(*(float *)((long)plVar17 + 0x1794),
                    (*(float *)(plVar17 + 0x2f2) * -0.9 + *(float *)((long)plVar17 + 0x1b4)) -
                    *(float *)((long)plVar17 + 0x1794));
  *(undefined8 *)((long)plVar10 + 0x1ac) = uVar13;
  plVar4 = (long *)plVar10[0x5d];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar10 + 0x1a4) = uVar13;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar10);
  }
  (**(code **)(*plVar10 + 0xe8))(plVar10);
  local_d0._0_4_ = *(float *)(plVar17 + 0x2f2) * 0.8;
  local_d0._4_4_ =
       (*(float *)((long)plVar17 + 0x2d4) * -1.7 + *(float *)(plVar17 + 0x37)) -
       (*(float *)((long)plVar17 + 0x1794) + *(float *)((long)plVar17 + 0x1794));
  (**(code **)(**(long **)(plVar17[0x7a] + 0x820) + 0xf0))();
  (**(code **)(*plVar17 + 0x1e8))(plVar17,*(undefined8 *)(plVar17[0x7a] + 0x820));
  local_3e8 = (int *)CONCAT44(local_3e8._4_4_,(float)(ulong)(plVar17[0x2ef] - plVar17[0x2ee] >> 3));
  local_3d8 = CONCAT44(local_3d8._4_4_,*(undefined4 *)((long)plVar17 + 0x2d4));
  pvVar16 = operator_new(0x3d0);
  FUN_100ab16ee(&local_168,"_table");
  local_c0 = 0x80;
  local_b8[0] = local_b8[0] & 0xffffff00;
  local_d0 = (ulong)(uint)local_d0._4_4_ << 0x20;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,local_3e0);
  FUN_100ab192e(&local_d0,&local_168);
  FUN_100929938(pvVar16,&local_d0);
  *(void **)(plVar17[0x7a] + 0x830) = pvVar16;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  fVar24 = (float)local_3d8 * local_3e8._0_4_;
  local_3d8._0_4_ = fVar24;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_3d8 = CONCAT44(local_3d8._4_4_,(float)local_3d8 * 1.1);
  plVar10 = *(long **)(plVar17[0x7a] + 0x830);
  *(undefined8 *)((long)plVar10 + 0x1ac) = 0;
  plVar4 = (long *)plVar10[0x5d];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar10 + 0x1a4) = 0;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar10);
  }
  local_3f0 = (long)plVar17 + 0x1794;
  local_3e0 = (long *)((long)plVar17 + 0x1b4);
  (**(code **)(*plVar10 + 0xe8))(plVar10);
  local_d0 = CONCAT44((float)local_3d8,*(undefined4 *)(plVar17[0x7a] + 0x1b4));
  (**(code **)(**(long **)(plVar17[0x7a] + 0x830) + 0xf0))();
  lVar11 = plVar17[0x2ee];
  uVar19 = plVar17[0x2ef] - lVar11 >> 3;
  if (uVar19 != 0) {
    lVar20 = -1;
    uVar18 = 0;
    do {
      plVar10 = *(long **)(lVar11 + uVar18 * 8);
      lVar11 = (ulong)(uint)(*(float *)((long)plVar17 + 0x2d4) * 0.3 +
                            (float)(uVar19 + lVar20) * *(float *)((long)plVar17 + 0x2d4) * 1.1) <<
               0x20;
      *(long *)((long)plVar10 + 0x1ac) = lVar11;
      plVar4 = (long *)plVar10[0x5d];
      if (plVar4 == (long *)0x0) {
        *(long *)((long)plVar10 + 0x1a4) = lVar11;
      }
      else {
        (**(code **)(*plVar4 + 0xe0))(plVar4,plVar10);
      }
      (**(code **)(*plVar10 + 0xe8))(plVar10);
      (**(code **)(**(long **)(plVar17[0x7a] + 0x830) + 0x1e8))
                (*(long **)(plVar17[0x7a] + 0x830),*(undefined8 *)(plVar17[0x2ee] + uVar18 * 8));
      uVar18 = uVar18 + 1;
      lVar11 = plVar17[0x2ee];
      uVar19 = plVar17[0x2ef] - lVar11 >> 3;
      lVar20 = lVar20 + -1;
    } while (uVar18 < uVar19);
  }
  plVar10 = (long *)plVar17[0x7a];
  (**(code **)(*plVar10 + 0x1e8))(plVar10,plVar10[0x106]);
  pcVar5 = *(code **)(*plVar17 + 0x150);
  local_298[0] = 0;
  FUN_100ab16ee(&local_d0,"mp_frame_a_h");
  FUN_100ab16ee(&local_168,"mp_frame_a_v");
  local_200 = 0;
  (*pcVar5)(plVar17,local_298,&local_d0,&local_168,&local_200,local_3e0,local_3f0);
  lVar11 = local_3d0;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"white_plane");
  uVar13 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  plVar10 = (long *)FUN_1008d7db0(uVar13);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_164 = *(float *)((long)plVar17 + 0x1794);
  local_d0 = CONCAT44(local_164,local_164);
  local_168 = *(float *)((long)plVar17 + 0x1b4) - local_164;
  local_164 = *(float *)(plVar17 + 0x37) - local_164;
  FUN_100ab69b8(plVar10,&local_d0);
  FUN_1009b95d2(plVar10,0x66000000);
  local_d0 = 0x3f800000;
  local_c8 = (uint *)((ulong)local_c8 & 0xffffffff00000000);
  local_c0 = 0x3f80000000000000;
  local_b8[0] = 0;
  local_b0 = 0;
  local_a8 = 0x3f800000;
  local_a0 = 0;
  local_98 = 0;
  FUN_10092c536(plVar17[0x39],plVar10,&local_d0,0xffffffff,0xffffffff,0);
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 8))(plVar10);
  }
  if ((long *)plVar17[0x42] != (long *)0x0) {
    (**(code **)(*(long *)plVar17[0x42] + 8))();
    plVar17[0x42] = 0;
  }
  pvVar16 = operator_new(0x3d0);
  FUN_1008d6e5c(pvVar16);
  (**(code **)(*plVar17 + 0x130))(plVar17,9,pvVar16);
  if ((int)plVar17[0x7b] < 1) {
    plVar10 = (long *)((long)plVar17 + 0x1a4);
  }
  else {
    local_408 = plVar17 + 0x5a;
    local_400 = (long *)((long)plVar17 + 0x1a4);
    lVar11 = 0;
    lVar20 = 0;
    do {
      plVar10 = operator_new(800);
      FUN_1009299b8(plVar10);
      *(undefined4 *)((long)plVar10 + 0x314) = 0;
      *(undefined1 *)((long)plVar10 + 0x222) = 0;
      *plVar10 = (long)&PTR_FUN_1012c2950;
      *(undefined1 *)(plVar10 + 99) = 0;
      *(undefined4 *)((long)plVar10 + 0x31c) = 0;
      if (lVar20 == 0) {
        fVar24 = 0.0;
      }
      else {
        fVar24 = *(float *)((long)plVar17 + lVar20 * 4 + 0x172c) * *(float *)(plVar17[0x7a] + 0x1b4)
        ;
      }
      local_3e8 = (int *)CONCAT44(local_3e8._4_4_,fVar24);
      uVar13 = CONCAT44((*(float *)((long)plVar17 + 0x2d4) * -1.2 + *(float *)(plVar17 + 0x37)) -
                        *(float *)((long)plVar17 + 0x1794),
                        fVar24 + *(float *)((long)plVar17 + 0x1794));
      *(undefined8 *)((long)plVar10 + 0x1ac) = uVar13;
      plVar4 = (long *)plVar10[0x5d];
      local_3e0 = (long *)lVar11;
      if (plVar4 == (long *)0x0) {
        *(undefined8 *)((long)plVar10 + 0x1a4) = uVar13;
        ppuVar14 = &PTR_FUN_1012c2950;
      }
      else {
        (**(code **)(*plVar4 + 0xe0))(plVar4,plVar10);
        ppuVar14 = (undefined **)*plVar10;
      }
      (*(code *)ppuVar14[0x1d])(plVar10);
      local_d0._0_4_ = 5.76214e-42;
      (**(code **)(*plVar10 + 0x110))(plVar10,&local_d0);
      local_d0 = CONCAT44(local_d0._4_4_,0xff55ff50);
      (**(code **)(*plVar10 + 0x188))(plVar10,&local_d0);
      local_d0 = CONCAT44(*(float *)((long)plVar17 + 0x2d4) * 1.3,
                          *(float *)((long)plVar17 + lVar20 * 4 + 0x1730) *
                          *(float *)(plVar17[0x7a] + 0x1b4) - local_3e8._0_4_);
      (**(code **)(*plVar10 + 0xf0))(plVar10,&local_d0);
      local_d0 = (ulong)(uint)(*(float *)((long)plVar17 + 0x2d4) * 0.3) << 0x20;
      (**(code **)(*plVar10 + 0x108))(plVar10,&local_d0);
      (**(code **)(*plVar10 + 0x100))(plVar10,local_408);
      plVar4 = local_3e0;
      if (*(int *)((long)plVar17 + (long)local_3e0 + 0xd74) < 1) {
        (**(code **)(*plVar10 + 0x198))(plVar10,(long)plVar17 + (long)local_3e0 + 0x3e0);
      }
      else {
        uVar13 = FUN_100a5d7b0(&DAT_10384ba20,(long)plVar17 + (long)local_3e0 + 0xd60);
        uVar13 = FUN_1008d7db0(uVar13);
        (**(code **)(*plVar10 + 0x120))(plVar10,0,uVar13);
        (**(code **)(*plVar10 + 0x30))(plVar10,(long)plVar17 + (long)plVar4 + 0x3e0);
      }
      plVar17[lVar20 + 0x2f3] = (long)plVar10;
      (**(code **)(*plVar17 + 0x1e8))(plVar17,plVar10);
      if (*(char *)((long)plVar17 + lVar20 + 0x1720) == '\0') {
        (**(code **)(*(long *)plVar17[lVar20 + 0x2f3] + 0x1b8))();
      }
      else {
        local_d0 = CONCAT44(local_d0._4_4_,
                            *(float *)(plVar17 + 0x37) - *(float *)((long)plVar17 + 0x1794));
        local_168 = -1.7014118e+38;
        FUN_100ab7c0e(*(float *)((long)plVar17 + lVar20 * 4 + 0x1730) *
                      *(float *)(plVar17[0x7a] + 0x1b4) + *(float *)((long)plVar17 + 0x1794),
                      plVar17[0x42],1,local_400,local_3f0,&local_d0,&local_168);
        *(undefined1 *)((long)plVar17 + 0x221) = 1;
      }
      lVar20 = lVar20 + 1;
      lVar11 = (long)plVar4 + 0x98;
    } while (lVar20 < (int)plVar17[0x7b]);
    plVar10 = local_400;
    lVar11 = local_3d0;
  }
  local_d0 = CONCAT44(local_d0._4_4_,
                      (*(float *)((long)plVar17 + 0x1b4) - *(float *)((long)plVar17 + 0x1794)) -
                      *(float *)(plVar17 + 0x2f2));
  local_168 = -1.7014118e+38;
  FUN_100ab7c0e((*(float *)((long)plVar17 + 0x2d4) * -1.6 + *(float *)(plVar17 + 0x37)) -
                *(float *)((long)plVar17 + 0x1794),plVar17[0x42],0,plVar10,local_3f0);
  *(undefined1 *)((long)plVar17 + 0x221) = 1;
  plVar10 = (long *)plVar17[0x7a];
  fVar24 = *(float *)(plVar10 + 0x37) - (float)local_3d8;
  if (fVar24 <= 0.0) {
    fVar24 = 0.0;
  }
  fVar3 = *(float *)(plVar10 + 0x36);
  *(float *)(plVar10 + 0x36) = fVar24 + fVar3;
  plVar4 = (long *)plVar10[0x5d];
  if (plVar4 == (long *)0x0) {
    *(undefined4 *)((long)plVar10 + 0x1a4) = *(undefined4 *)((long)plVar10 + 0x1ac);
    *(float *)(plVar10 + 0x35) = fVar24 + fVar3;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar10);
  }
  (**(code **)(*plVar10 + 0xe8))(plVar10);
  plVar10 = (long *)plVar17[0x7a];
  fVar24 = (float)local_3d8;
  if (*(float *)(plVar10 + 0x37) <= (float)local_3d8) {
    fVar24 = *(float *)(plVar10 + 0x37);
  }
  local_d0 = CONCAT44(fVar24,*(undefined4 *)((long)plVar10 + 0x1b4));
  (**(code **)(*plVar10 + 0xf0))();
  FUN_10093563c(plVar17[0x7a]);
  (**(code **)(*plVar17 + 0x1e8))(plVar17,plVar17[0x7a]);
  uVar9 = local_410;
  FUN_100a1e418(*(undefined8 *)(lVar11 + 0x1b0),local_410);
  if ((char)local_40c != '\0') {
    FUN_100a1e418(*(undefined8 *)(lVar11 + 0x1b0),uVar9);
  }
  FUN_10095385e(lVar11);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

