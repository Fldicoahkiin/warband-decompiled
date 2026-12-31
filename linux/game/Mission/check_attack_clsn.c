// Mission::check_attack_clsn(int const&, Item const&, Missile*, Blow&, Attack_rec&, float&)  Linux 0xff8370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Mission::check_attack_clsn(int const&, Item const&, Missile*, Blow&, Attack_rec&, float&) */

float __thiscall
Mission::check_attack_clsn
          (Mission *this,int *param_1,Item *param_2,Missile *param_3,Blow *param_4,
          Attack_rec *param_5,float *param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  hkpEntity *this_00;
  Agent *pAVar13;
  Agent *pAVar14;
  Missile *pMVar15;
  rglString *prVar16;
  long *plVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  undefined8 *puVar24;
  rglBody_part *prVar25;
  Agent *this_01;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  long lVar30;
  long in_FS_OFFSET;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  byte bVar34;
  bool bVar35;
  float fVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined1 extraout_var [12];
  undefined4 uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auVar44 [16];
  float local_25c8;
  int local_25a8;
  int local_2598;
  float local_2594;
  rglVec3 *local_2590;
  float local_2588;
  int local_2584;
  float local_2580;
  float local_2578;
  float local_2574;
  uint *local_2570;
  ulong local_2568;
  float local_2554;
  float local_2548;
  float local_2544;
  float local_2540;
  float local_253c;
  float local_2538;
  float local_2534;
  float local_2530;
  float local_252c;
  int local_2528;
  float local_2524;
  float local_2520;
  float local_251c;
  float local_2518;
  float local_2514;
  float local_2510;
  float local_250c;
  ulong local_2508;
  ulong local_2500;
  ulong local_24f8;
  ulong local_24f0;
  ulong local_24e8;
  float local_24c4;
  ulong local_24b8;
  ulong local_24b0;
  ulong local_24a8;
  bool local_248d;
  uint local_248c;
  float local_2488;
  uint local_2484;
  float local_2480;
  float local_247c;
  float local_2478;
  int local_2474;
  bool local_2470 [4];
  uint local_246c;
  float local_2468;
  float local_2464;
  rglBody_part *local_2460;
  rglVec3 local_2458 [16];
  ulong local_2448 [2];
  float local_2438;
  float fStack_2434;
  float local_2430;
  undefined4 uStack_242c;
  float local_2428;
  float fStack_2424;
  float local_2420;
  undefined4 uStack_241c;
  undefined8 local_2418;
  undefined8 local_2410;
  undefined8 local_2408;
  undefined8 local_2400;
  float local_23f8;
  float fStack_23f4;
  float local_23f0;
  undefined4 uStack_23ec;
  float local_23e8;
  float fStack_23e4;
  float local_23e0;
  undefined4 uStack_23dc;
  undefined8 local_23d8;
  undefined8 local_23d0;
  undefined **local_23b8;
  undefined4 local_23b0;
  undefined4 local_23ac;
  undefined4 local_23a8;
  undefined4 local_23a4;
  undefined4 local_23a0;
  undefined4 local_239c;
  undefined4 local_2398;
  undefined8 local_2390;
  undefined4 local_2388;
  undefined4 local_2384;
  undefined4 local_2380;
  undefined4 local_2378;
  undefined4 local_2374;
  undefined4 local_2370;
  undefined8 local_2368;
  ulong local_2360;
  undefined8 local_2358;
  ulong local_2350;
  undefined4 local_2328;
  undefined **local_2318;
  undefined8 local_2310;
  undefined1 local_2308 [16];
  undefined8 local_22f8;
  undefined8 local_22f0;
  undefined8 local_22e8;
  ulong local_22e0;
  undefined4 local_22d8;
  undefined4 local_22d4;
  undefined4 local_22d0;
  float local_2278;
  float local_2274;
  float local_2270;
  undefined8 local_2228;
  ulong local_2220;
  undefined8 local_2218;
  ulong local_2210;
  undefined4 local_21e8;
  undefined1 local_2048 [8];
  undefined8 local_2040;
  undefined1 local_1048 [8];
  undefined8 local_1040;
  float local_ff8;
  float local_ff4;
  float local_ff0;
  undefined8 local_fe8;
  ulong local_fe0;
  undefined4 local_fb8;
  long local_40;
  
  iVar27 = *(int *)param_5;
  iVar11 = *(int *)param_2;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *param_6 = 1.0;
  local_23b0 = 0xffffffff;
  local_23ac = 8;
  local_23a8 = 0xffffffff;
  local_23a4 = 100000000;
  local_23a0 = 100000000;
  local_239c = 0xfa0a1f00;
  local_2398 = 0xfa0a1f00;
  local_2388 = 0;
  local_2384 = 0;
  local_2380 = 0;
  local_2378 = 0;
  local_2374 = 0;
  local_2370 = 0;
  local_2390 = 0;
  local_23b8 = &PTR__rglCapsule_01419a20;
  local_248c = (uint)(iVar27 == 0);
  bVar4 = false;
  if (((iVar11 < 0) || ((*(byte *)((long)iVar11 * 0xd28 + item_kinds + 0xcbe) & 0x20) == 0)) ||
     (bVar4 = true, iVar27 != 3)) {
    if (param_3 != (Missile *)0x0) goto LAB_00ff84a9;
LAB_00ff8568:
    fVar36 = *(float *)(param_5 + 0x50);
    if (-1e+07 <= fVar36) {
      fVar41 = *(float *)(param_5 + 0x90);
      if (fVar41 < -1e+07) {
        rglIO_text_stream::operator<<
                  ((rglIO_text_stream *)&rgl_log,"attack_rec.cur_sword_frame.o.x < -10000000.0f");
        fVar41 = *(float *)(param_5 + 0x90);
        fVar36 = *(float *)(param_5 + 0x50);
        iVar11 = *(int *)param_2;
        if (iVar11 < 0) goto LAB_00ffb643;
LAB_00ff8595:
        uVar29 = *param_1;
        if ((int)uVar29 < 0) {
          local_2594 = 0.0;
        }
        else if (((int)uVar29 < *(int *)(cur_mission + 0xc)) &&
                (lVar30 = (ulong)(uVar29 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar29 >> 4) * 8),
                *(int *)(lVar30 + 8) != 0)) {
          local_2594 = *(float *)(lVar30 + 0x2c4);
        }
        else {
          local_2594 = 0.0;
        }
        local_2588 = 0.0;
        local_2594 = (float)*(int *)((long)iVar11 * 0xd28 + item_kinds + 0xcf0) * 0.01 + local_2594;
        if (local_248c == 1) {
          local_2588 = 0.0;
          if (0.0 <= local_2594 - 1.0) {
            local_2588 = local_2594 - 1.0;
          }
        }
      }
      else {
        if (-1 < iVar11) goto LAB_00ff8595;
LAB_00ffb643:
        local_2594 = 0.15;
        local_2588 = 0.0;
      }
      local_2548 = local_2594 * *(float *)(param_5 + 0x78) + *(float *)(param_5 + 0x98);
      local_2524 = *(float *)(param_5 + 0x78) * local_2588 + *(float *)(param_5 + 0x98);
      local_2500 = (ulong)(uint)local_2548;
      local_2544 = local_2594 * *(float *)(param_5 + 0x74) + *(float *)(param_5 + 0x94);
      local_2520 = *(float *)(param_5 + 0x74) * local_2588 + *(float *)(param_5 + 0x94);
      local_2540 = local_2594 * *(float *)(param_5 + 0x70) + fVar41;
      local_24c4 = local_2594 * *(float *)(param_5 + 0x38) + *(float *)(param_5 + 0x58);
      local_251c = *(float *)(param_5 + 0x70) * local_2588 + fVar41;
      local_2518 = *(float *)(param_5 + 0x38) * local_2588 + *(float *)(param_5 + 0x58);
      local_2508 = (ulong)(uint)local_2518;
      local_250c = local_2594 * *(float *)(param_5 + 0x34) + *(float *)(param_5 + 0x54);
      local_2514 = *(float *)(param_5 + 0x34) * local_2588 + *(float *)(param_5 + 0x54);
      local_253c = local_2524 - local_2518;
      local_2538 = local_2520 - local_2514;
      local_252c = local_2594 * *(float *)(param_5 + 0x30) + fVar36;
      local_2510 = *(float *)(param_5 + 0x30) * local_2588 + fVar36;
      local_2580 = local_2548 - local_24c4;
      local_2578 = local_2544 - local_250c;
      local_2574 = local_2540 - local_252c;
      local_2534 = local_251c - local_2510;
      local_2568 = 0;
      fVar36 = local_2580 * local_2580 + local_2578 * local_2578 + local_2574 * local_2574;
      local_2530 = SQRT(fVar36);
      if (NAN(local_2530)) {
        local_2530 = sqrtf(fVar36);
      }
      fVar36 = floorf(local_2530 / 0.05);
      local_2328 = 0x3dcccccd;
      local_2584 = (int)fVar36 + 1 + (uint)(0.5 < local_2530 / 0.05 - fVar36);
      local_2368 = CONCAT44(local_2514,local_2510);
      local_2360 = local_2508;
      local_2358 = CONCAT44(local_2544,local_2540);
      local_2350 = local_2500;
      goto LAB_00ff8501;
    }
  }
  else {
    local_248c = 1;
    if (param_3 == (Missile *)0x0) goto LAB_00ff8568;
LAB_00ff84a9:
    _local_1048 = Missile::get_movement_dir(param_3);
    Missile::get_trajectory_capsule(param_3,(rglCapsule *)&local_23b8,(rglVec3 *)local_1048);
    local_2584 = 1;
    local_2594 = 0.2;
    local_2588 = 0.0;
LAB_00ff8501:
    local_2460 = (rglBody_part *)0x0;
    if (*(int *)(param_5 + 8) == 0) {
      rglCapsule::rglCapsule((rglCapsule *)local_1048,(rglCapsule *)&local_23b8);
      local_fb8 = 0;
      if (param_3 == (Missile *)0x0) {
        if ((*(int *)param_5 == 0) || ((*(int *)param_5 == 3 && (bVar4)))) {
LAB_00ff8d59:
          local_2448[0] = local_2448[0] & 0xffffffffffffff00;
          local_2598 = check_attack_collides_buildings
                                 (this,(rglVec3 *)0x0,(rglCapsule *)local_1048,
                                  (rglVec3 *)&local_2438,&local_2460,(bool *)local_2448);
          goto LAB_00ff8975;
        }
        local_2040 = CONCAT44(local_2040._4_4_,(float)local_fe0 - local_ff0);
        local_2048._4_4_ = local_fe8._4_4_ - local_ff4;
        local_2048._0_4_ = (float)local_fe8 - local_ff8;
        fVar36 = (float)rglVec3::normalize((rglVec3 *)local_2048);
        uVar29 = *param_1;
        if (-1 < (int)uVar29) {
          fVar41 = 1.0;
          if (((int)uVar29 < *(int *)(cur_mission + 0xc)) &&
             (lVar30 = (ulong)(uVar29 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar29 >> 4) * 8),
             *(int *)(lVar30 + 8) != 0)) {
            fVar41 = *(float *)(lVar30 + 0x844);
          }
          if ((*(int *)param_5 != 3) || (fVar40 = 0.75, bVar4)) {
            fVar40 = 0.8;
          }
          if ((((0.4 < fVar36) && ((int)uVar29 < *(int *)(cur_mission + 0xc))) &&
              (*(int *)((ulong)(uVar29 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar29 >> 4) * 8) + 8) !=
               0)) && ((0.4 < fVar41 && (fVar41 < fVar40)))) {
            fVar36 = fVar36 - 0.3;
            local_fe8 = CONCAT44((float)local_2048._4_4_ * fVar36 + local_ff4,
                                 fVar36 * (float)local_2048._0_4_ + local_ff8);
            local_fe0 = (ulong)(uint)((float)local_2040 * fVar36 + local_ff0);
            goto LAB_00ff8d59;
          }
        }
        local_2598 = 0;
LAB_00ff8db4:
        local_2488 = 0.0;
        if (*(int *)(param_5 + 8) != 0) goto LAB_00ff8519;
        local_2554 = 1e+06;
        bVar31 = param_3 != (Missile *)0x0;
LAB_00ff8dff:
        local_2488 = 0.0;
        uVar39 = 0;
        uVar38 = 0;
        uVar37 = 0;
        fVar36 = ((float)local_2360 - (float)local_2350) * ((float)local_2360 - (float)local_2350) +
                 (local_2368._4_4_ - local_2358._4_4_) * (local_2368._4_4_ - local_2358._4_4_) +
                 ((float)local_2368 - (float)local_2358) * ((float)local_2368 - (float)local_2358);
        fVar41 = SQRT(fVar36);
        if (NAN(fVar41)) {
          fVar41 = sqrtf(fVar36);
          uVar37 = extraout_var._0_4_;
          uVar38 = extraout_var._4_4_;
          uVar39 = extraout_var._8_4_;
        }
        fVar41 = fVar41 + 5.0;
        fVar36 = *(float *)(this + 0x59d18);
        uVar29 = *(uint *)(this + 0x59d30);
        fVar40 = (local_2368._4_4_ - fVar41) / fVar36;
        if (fVar40 <= 0.0) {
          fVar40 = fVar40 - 0.9999999;
        }
        fVar43 = ((float)local_2368 - fVar41) / fVar36;
        uVar18 = (uint)fVar40;
        if (fVar43 <= 0.0) {
          fVar43 = fVar43 - 0.9999999;
        }
        fVar40 = (fVar41 + local_2368._4_4_) / fVar36;
        uVar21 = (int)fVar43 & uVar29;
        auVar44._4_4_ = uVar37;
        auVar44._0_4_ = fVar40;
        auVar44._8_4_ = uVar38;
        auVar44._12_4_ = uVar39;
        if (fVar40 <= 0.0) {
          auVar44._0_4_ = fVar40 - 0.9999999;
        }
        fVar36 = ((float)local_2368 + fVar41) / fVar36;
        uVar22 = (int)auVar44._0_4_ & *(uint *)(this + 0x59d34);
        if (fVar36 <= 0.0) {
          fVar36 = fVar36 - 0.9999999;
        }
        while( true ) {
          uVar18 = uVar18 & *(uint *)(this + 0x59d34);
          lVar30 = (long)(int)uVar18;
          puVar24 = *(undefined8 **)
                     (*(long *)(*(long *)(this + 0x59d28) + (long)(int)uVar21 * 8) + lVar30 * 8);
          uVar28 = uVar21;
          while( true ) {
            if (puVar24 != (undefined8 *)0x0) goto LAB_00ff8f2f;
            if (uVar28 == ((int)fVar36 & uVar29)) break;
            uVar28 = uVar28 + 1 & uVar29;
            puVar24 = *(undefined8 **)
                       (*(long *)(*(long *)(this + 0x59d28) + (long)(int)uVar28 * 8) + lVar30 * 8);
          }
          if (uVar18 == uVar22) break;
          uVar18 = uVar18 + 1;
        }
LAB_00ff8f2f:
        iVar27 = 0;
        while (puVar24 != (undefined8 *)0x0) {
          pAVar13 = (Agent *)puVar24[1];
          uVar1 = *param_1;
          if (((*(uint *)(pAVar13 + 0xc) != uVar1) &&
              (((int)uVar1 < 0 ||
               (*(uint *)(pAVar13 + 0xc) !=
                *(uint *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(this + 0x28) + (ulong)(uVar1 >> 4) * 8) + 0x120)))))
             && ((*(int *)(pAVar13 + 0x9384) - 2U < 2 ||
                 ((*(int *)(pAVar13 + 0x9384) == 4 &&
                  ((float)((&rgl_cur_msec)[*(int *)(pAVar13 + 0x92f0)] - *(long *)(pAVar13 + 0x92f8)
                          ) / 100000.0 < 3.0)))))) {
            pAVar14 = (Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(this + 0x28) + (ulong)(uVar1 >> 4) * 8));
            if ((*(int *)(pAVar14 + 0x120) < 0) &&
               ((*(int *)(pAVar13 + 0x2c) != 1 && (*(int *)(pAVar13 + 0x120) < 0)))) {
              cVar8 = Agent::is_charging(pAVar14);
              if (cVar8 != '\0') goto LAB_00ff8fad;
              pAVar13 = (Agent *)puVar24[1];
            }
            if ((basic_game._32304_4_ != 0) &&
               (((DAT_044de7c8 == 0 || (*(char *)(cur_mission + 0xdbcc) != '\0')) &&
                (uVar1 = *param_1, -1 < (int)uVar1)))) {
              cVar8 = Agent::is_friend((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                                                *(long *)(*(long *)(this + 0x28) +
                                                         (ulong)(uVar1 >> 4) * 8)),pAVar13);
              if (cVar8 != '\0') goto LAB_00ff8fad;
              pAVar13 = (Agent *)puVar24[1];
            }
            fVar40 = (*(float *)(pAVar13 + 0x4c) - (float)local_2360) *
                     (*(float *)(pAVar13 + 0x4c) - (float)local_2360) +
                     (*(float *)(pAVar13 + 0x48) - local_2368._4_4_) *
                     (*(float *)(pAVar13 + 0x48) - local_2368._4_4_) +
                     (*(float *)(pAVar13 + 0x44) - (float)local_2368) *
                     (*(float *)(pAVar13 + 0x44) - (float)local_2368);
            if (fVar40 < fVar41 * fVar41) {
              uVar37 = *(undefined4 *)(pAVar13 + 0xc);
              lVar23 = (long)iVar27;
              iVar27 = iVar27 + 1;
              *(float *)(local_1048 + lVar23 * 4) = fVar40;
              *(undefined4 *)(local_2048 + lVar23 * 4) = uVar37;
            }
          }
LAB_00ff8fad:
          puVar24 = (undefined8 *)*puVar24;
          while (puVar24 == (undefined8 *)0x0) {
            if (uVar28 == ((int)fVar36 & uVar29)) {
              if (uVar18 == uVar22) goto LAB_00ff9007;
              uVar18 = uVar18 + 1 & *(uint *)(this + 0x59d34);
              lVar30 = (long)(int)uVar18;
              uVar28 = uVar21;
            }
            else {
              uVar28 = uVar28 + 1 & *(uint *)(this + 0x59d30);
            }
            puVar24 = *(undefined8 **)
                       (*(long *)(*(long *)(this + 0x59d28) + (long)(int)uVar28 * 8) + lVar30 * 8);
          }
        }
LAB_00ff9007:
        if (iVar27 == 0) {
          bVar35 = false;
          local_25c8 = 0.0;
        }
        else {
          local_2570 = (uint *)local_2048;
          lVar30 = 0;
          iVar11 = 1;
          iVar26 = 0;
          if (iVar27 != 1) {
            do {
              iVar12 = iVar11;
              fVar36 = *(float *)(local_1048 + lVar30);
              iVar11 = iVar12;
              do {
                while( true ) {
                  iVar10 = iVar11;
                  if (fVar36 <= *(float *)(local_1048 + (long)iVar10 * 4)) break;
                  iVar11 = iVar10 + 1;
                  iVar26 = iVar10;
                  if (iVar27 == iVar10 + 1) goto LAB_00ff909f;
                }
                if ((*(float *)(local_1048 + (long)iVar10 * 4) == fVar36) &&
                   (*(int *)((ulong)(*(uint *)(local_2048 + (long)iVar10 * 4) & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(this + 0x28) +
                                      (ulong)(*(uint *)(local_2048 + (long)iVar10 * 4) >> 4) * 8) +
                            0x2c) == 1)) {
                  iVar26 = iVar10;
                }
                iVar11 = iVar10 + 1;
              } while (iVar27 != iVar10 + 1);
LAB_00ff909f:
              lVar23 = (long)iVar26;
              uVar37 = *(undefined4 *)(lVar30 + (long)local_2570);
              uVar38 = *(undefined4 *)(local_2048 + lVar23 * 4);
              *(undefined4 *)(local_1048 + lVar30) = *(undefined4 *)(local_1048 + lVar23 * 4);
              *(float *)(local_1048 + lVar23 * 4) = fVar36;
              *(undefined4 *)(lVar30 + (long)local_2570) = uVar38;
              *(undefined4 *)(local_2048 + lVar23 * 4) = uVar37;
              lVar30 = lVar30 + 4;
              iVar11 = iVar12 + 1;
              iVar26 = iVar12;
            } while (iVar27 != iVar12 + 1);
          }
          local_25a8 = 1;
          bVar35 = false;
          do {
            local_2484 = *local_2570;
            if ((param_3 == (Missile *)0x0) && (-1 < *param_1)) {
              cVar8 = is_friend(this,param_1,(int *)&local_2484);
              if ((cVar8 == '\0') ||
                 ((fVar36 = *(float *)((ulong)(*param_1 & 0xf) * 0x94c0 +
                                       *(long *)(*(long *)(cur_mission + 0x28) +
                                                (ulong)((uint)*param_1 >> 4) * 8) + 0x844),
                  0.45 <= fVar36 && (fVar36 <= 0.6)))) goto LAB_00ff91a4;
              goto LAB_00ff9e81;
            }
LAB_00ff91a4:
            pAVar13 = (Agent *)((ulong)(local_2484 & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(this + 0x28) + (ulong)(local_2484 >> 4) * 8));
            if (*(int *)(pAVar13 + 0x2c) == 0) {
              if (*(long *)(pAVar13 + 0xa38) == 0) goto LAB_00ff9e81;
              local_2310 = 0x8ffffffff;
              local_2308._0_8_ = 0x5f5e100ffffffff;
              local_2308._8_8_ = 0xfa0a1f0005f5e100;
              local_22f8._0_4_ = 0xfa0a1f00;
              local_22e8 = 0;
              local_22e0 = local_22e0 & 0xffffffff00000000;
              local_22d8 = 0;
              local_22d4 = 0;
              local_22d0 = 0;
              local_22f0 = 0;
              local_2318 = &PTR__rglCapsule_01419a20;
              Agent::get_body_capsule(pAVar13,(rglCapsule *)&local_2318);
              if (bVar31 == false) {
                rglCapsule::rglCapsule((rglCapsule *)&local_2278,(rglCapsule *)&local_23b8);
                local_21e8 = 0x3f800000;
                local_2228 = CONCAT44(local_2514,local_2510);
                local_2508 = local_2508 & 0xffffffff00000000 | (ulong)(uint)local_2518;
                local_2218 = CONCAT44(local_2544,local_2540);
                local_2500 = local_2500 & 0xffffffff00000000 | (ulong)(uint)local_2548;
                local_2220 = local_2508;
                local_2210 = local_2500;
                iVar11 = rgl_intersect_bodies
                                   ((rglBody_part *)&local_2318,(rglBody_part *)&local_2278,0,
                                    (rglIntersection *)0x0);
                if (iVar11 != 0) {
                  fVar36 = floorf(local_2530 / 0.1);
                  iVar11 = (int)fVar36 + 1 + (uint)(0.5 < local_2530 / 0.1 - fVar36);
                  if (0 < iVar11) {
                    iVar26 = 0;
                    do {
                      fVar36 = (float)iVar26 / (float)iVar11;
                      fVar41 = local_2524 - local_253c * fVar36;
                      fVar40 = local_251c - local_2534 * fVar36;
                      fVar43 = local_2520 - local_2538 * fVar36;
                      local_24f8 = local_24f8 & 0xffffffff00000000 | (ulong)(uint)fVar41;
                      local_23f8 = (local_2540 - local_2574 * fVar36) - fVar40;
                      fStack_23f4 = (local_2544 - local_2578 * fVar36) - fVar43;
                      local_23f0 = (local_2548 - fVar36 * local_2580) - fVar41;
                      rglVec3::normalize((rglVec3 *)&local_23f8);
                      fVar36 = (local_2594 - local_2588) - 0.15;
                      local_24a8 = local_24a8 & 0xffffffff00000000 |
                                   (ulong)(uint)(fVar41 + local_23f0 * fVar36);
                      local_2358 = CONCAT44(fVar43 + fStack_23f4 * fVar36,
                                            fVar36 * local_23f8 + fVar40);
                      local_2368 = CONCAT44(fVar43,fVar40);
                      local_2360 = local_24f8;
                      local_2350 = local_24a8;
                      iVar12 = rgl_intersect_bodies
                                         ((rglBody_part *)&local_2318,(rglBody_part *)&local_23b8,1,
                                          (rglIntersection *)&local_23e8);
                      bVar32 = iVar12 != 0;
                      local_2418 = local_23d8;
                      local_2410 = local_23d0;
                      local_2408 = CONCAT44(fStack_23e4,local_23e8);
                      local_2400 = CONCAT44(uStack_23dc,local_23e0);
                      iVar26 = iVar26 + 1;
                      if (iVar11 <= iVar26) goto LAB_00ff9311;
                    } while (!bVar32);
                    goto LAB_00ff9319;
                  }
                }
                goto LAB_00ff9e81;
              }
              iVar11 = rgl_intersect_bodies
                                 ((rglBody_part *)&local_23b8,(rglBody_part *)&local_2318,1,
                                  (rglIntersection *)&local_23e8);
              bVar32 = iVar11 != 0;
              local_2408 = CONCAT44(fStack_23e4,local_23e8);
              local_2400 = CONCAT44(uStack_23dc,local_23e0);
LAB_00ff9311:
              local_2418 = local_23d8;
              local_2410 = local_23d0;
              if (!bVar32) goto LAB_00ff9e81;
LAB_00ff9319:
              local_2418 = local_23d8;
              local_2410 = local_23d0;
              local_2488 = (float)check_parry(this,param_1,(int *)&local_2484,param_3,
                                              (rglVec3 *)&local_2368,(rglVec3 *)&local_2358,param_5,
                                              &local_2480,param_6);
              local_247c = -1.0;
              local_2448[0] = local_2448[0] & 0xffffffffffffff00;
              compute_blow_magnitude
                        (this,param_2,param_3,(float *)(param_4 + 0x40),(int *)(param_4 + 0x3c),
                         param_1,(int *)&local_2484,param_5,&local_247c,(bool *)local_2448);
              *(undefined4 *)param_4 = 0;
              *(int *)(param_4 + 4) = *param_1;
              if (bVar31 == false) {
                *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)param_2;
                if (*(int *)param_2 < 0) {
                  *(undefined4 *)(param_4 + 0x4c) = 2;
                }
                else {
                  lVar30 = (long)*(int *)param_2 * 0xd28 + item_kinds;
                  iVar11 = *(int *)(lVar30 + 0xcf8);
                  if (*(int *)(param_4 + 0x3c) == 0) {
                    iVar11 = *(int *)(lVar30 + 0xcfc);
                  }
                  *(uint *)(param_4 + 0x4c) = iVar11 >> 8 & 3;
                }
              }
              else {
                auVar44 = Missile::get_movement_dir(param_3);
                uVar3 = *(undefined8 *)(param_4 + 0x18);
                *(undefined1 (*) [16])(param_4 + 0x18) = auVar44;
                *(undefined8 *)(param_4 + 0x28) = uVar3;
                *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_4 + 0x20);
                rglVec3::normalize((rglVec3 *)(param_4 + 0x28));
                *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)(param_3 + 0x2048);
                *(uint *)(param_4 + 0x4c) =
                     *(int *)((long)*(int *)(param_3 + 0x2048) * 0xd28 + item_kinds + 0xcf8) >> 8 &
                     3;
              }
              if ((local_2488 == 0.0) || (param_3 != (Missile *)0x0)) {
                bVar32 = false;
                cVar8 = '\0';
              }
              else {
                cVar8 = check_attack_crush_trough_block
                                  (this,param_1,(int *)&local_2484,param_2,(Missile *)0x0,param_4,
                                   param_5);
                if ((cVar8 == '\0') ||
                   (((*(int *)param_5 != 3 || (bVar4)) &&
                    ((uVar29 = *param_1, (int)uVar29 < 0 ||
                     (*(int *)((ulong)(uVar29 & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(this + 0x28) + (ulong)(uVar29 >> 4) * 8) + 0x120)
                      < 0)))))) {
                  bVar32 = local_2488 == 7.00649e-45;
                }
                else {
                  local_2488 = 0.0;
                  *(undefined4 *)(param_5 + 0x18) = 1;
                  bVar32 = false;
                }
              }
              local_2448[0] = Agent::get_weapon_item(pAVar13,1);
              bVar33 = local_2488 != 0.0;
              if ((local_2488 == 9.80909e-45) || (!bVar33)) {
LAB_00ffac3b:
                if (bVar33 || cVar8 != '\0') goto LAB_00ff9512;
                local_25c8 = 0.0;
                bVar34 = false;
                fVar36 = local_2488;
              }
              else {
                if ((-1 < (int)(float)local_2448[0]) &&
                   (*(char *)((long)(int)(float)local_2448[0] * 0xd28 + item_kinds + 0xcb0) == '\a')
                   ) {
                  local_2464 = -1.0;
                  local_2468 = (float)((uint)local_2468 & 0xffffff00);
                  compute_blow_magnitude
                            (this,param_2,param_3,&local_2478,(int *)&local_248c,param_1,
                             (int *)&local_2484,param_5,&local_2464,(bool *)&local_2468);
                  if ((-1 < *(int *)param_2) &&
                     ((*(byte *)((long)*(int *)param_2 * 0xd28 + item_kinds + 0xcb3) & 4) != 0)) {
                    local_2478 = local_2478 + local_2478;
                  }
                  uVar29 = *param_1;
                  if (-1 < (int)uVar29) {
                    cVar9 = Agent::is_charging((Agent *)((ulong)(uVar29 & 0xf) * 0x94c0 +
                                                        *(long *)(*(long *)(this + 0x28) +
                                                                 (ulong)(uVar29 >> 4) * 8)));
                    if (cVar9 != '\0') {
                      local_2478 = local_2478 + local_2478;
                    }
                  }
                  if (local_2488 == 8.40779e-45) {
                    local_2478 = local_2478 * 0.5;
                  }
                  if (basic_game._32304_4_ != 1) {
                    bVar33 = true;
                    if (((basic_game._32304_4_ != 0) && (DAT_044de7e8 != 0)) &&
                       (*(char *)(cur_mission + 0xdbcc) == '\0')) {
                      bVar33 = false;
                      uVar29 = *param_1;
                      if (((-1 < (int)uVar29) && ((int)uVar29 < *(int *)(cur_mission + 0xc))) &&
                         (lVar30 = (ulong)(uVar29 & 0xf) * 0x94c0 +
                                   *(long *)(*(long *)(cur_mission + 0x28) +
                                            (ulong)(uVar29 >> 4) * 8), *(int *)(lVar30 + 8) != 0)) {
                        bVar33 = *(int *)(lVar30 + 0x2a8) == 1;
                      }
                    }
                    bVar34 = is_enemy(this,param_1,(int *)(pAVar13 + 0xc));
                    if (bVar33 <= bVar34) {
                      lVar30 = (long)(int)(float)local_2448[0] * 0xd28 + item_kinds;
                      cVar9 = FUN_00fdd450(*(undefined4 *)(lVar30 + 0xd10),lVar30 + 0xd18,0xffffffb0
                                          );
                      if (cVar9 != '\0') {
                        basic_game._2048_8_ = 0xffffffffffffffff;
                        basic_game._1984_8_ = SEXT48(*(int *)(pAVar13 + 0xc));
                        basic_game._1992_8_ = SEXT48(*param_1);
                        basic_game._2000_8_ = SEXT48((int)local_2478);
                        basic_game._2008_8_ = SEXT48(*(int *)param_2);
                        basic_game._2016_8_ = -1;
                        if (bVar31 != false) {
                          basic_game._2016_8_ = SEXT48(*(int *)(param_3 + 0x2050));
                        }
                        Simple_trigger_list::tick((Simple_trigger_list *)(lVar30 + 0xd10),-0x50);
                        if (-1 < (long)basic_game._2048_8_) {
                          local_2478 = (float)(long)basic_game._2048_8_;
                        }
                      }
                      Agent::deliver_damage_to_shield
                                (pAVar13,(int)local_2478,(rglVec3 *)&local_2418,
                                 (rglVec3 *)&local_2408);
                    }
                  }
                  uVar38 = module_ini_options._360_4_;
                  uVar37 = module_ini_options._356_4_;
                  if (bVar31 != false) {
                    if (*(int *)(param_3 + 0x2048) < 0) {
                      uVar20 = *(ulong *)(item_kinds + -0x78);
                    }
                    else {
                      uVar20 = *(ulong *)(item_kinds + 0xcb0 +
                                         (long)*(int *)(param_3 + 0x2048) * 0xd28);
                      if ((char)uVar20 != '\n') {
                        uVar20 = *(ulong *)(item_kinds + 0xcb0 +
                                           (long)*(int *)(param_3 + 0x2050) * 0xd28);
                      }
                    }
                    if ((uVar20 & 0x1000000) != 0) {
                      iVar11 = Item::body_armor((Item *)local_2448);
                      if ((float)iVar11 * (float)uVar38 + (float)uVar37 < local_2478) {
                        local_2488 = 0.0;
                        bVar33 = false;
                        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                        *(float *)(param_5 + 0x10) =
                             (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 +
                             0.4) * *(float *)(param_5 + 0x10);
                        goto LAB_00ffac3b;
                      }
                    }
                  }
                  bVar33 = local_2488 != 0.0;
                  goto LAB_00ffac3b;
                }
LAB_00ff9512:
                uVar29 = 0;
                if (-1 < *(int *)param_2) {
                  uVar29 = (uint)(*(ulong *)((long)*(int *)param_2 * 0xd28 + item_kinds + 0xcb0) >>
                                 0x11) & 1;
                }
                Agent::get_defend_action_info
                          ((int *)(pAVar13 + 0x828),&local_2474,(int *)local_2470);
                if ((bVar31 == false) && (local_2474 < 0)) {
LAB_00ff9599:
                  iVar11 = Agent::get_weapon_item(pAVar13,0);
                  if (*(int *)param_2 == -1) {
                    local_2468 = 1.52742e-43;
                    local_246c = 0x6d;
                  }
                  else if ((iVar11 < 0) ||
                          ((*(byte *)((long)iVar11 * 0xd28 + item_kinds + 0xcb2) & 4) == 0)) {
                    if (uVar29 != 0) goto LAB_00ff95e1;
                    local_2468 = 1.55544e-43;
                    local_246c = 0x6f;
                  }
                  else if (uVar29 == 0) {
LAB_00ff95e1:
                    local_2468 = 1.56945e-43;
                    local_246c = 0x70;
                  }
                  else {
                    local_2468 = 1.54143e-43;
                    local_246c = 0x6e;
                  }
LAB_00ff9602:
                  local_2464 = 0.1;
                  local_248d = true;
                  Agent::make_sound(pAVar13,&local_248d,(int *)&local_246c,(int *)&local_2468,
                                    &local_2464);
                }
                else {
                  lVar30 = (long)(int)(float)local_2448[0];
                  if ((int)(float)local_2448[0] < 0) goto LAB_00ff9599;
                  uVar20 = *(ulong *)(item_kinds + 0xcb0 + lVar30 * 0xd28);
                  if ((char)uVar20 != '\a') goto LAB_00ff9599;
                  if (bVar31 != false) {
                    if (((uint)*(undefined8 *)
                                (item_kinds + 0xcb8 + (long)*(int *)(param_3 + 0x2048) * 0xd28) &
                        0xff000) == 0x10000) {
                      Missile::stick_make_invisible(param_3);
                    }
                    else {
                      Missile::stick_to_shield(param_3,(int *)&local_2484);
                    }
                    if (basic_game._32304_4_ == 1) goto LAB_00ff963a;
                    uVar20 = *(ulong *)(item_kinds + 0xcb0 + lVar30 * 0xd28);
LAB_00ffad80:
                    if ((uVar20 & 0x40000) == 0) {
                      if (uVar29 == 0) {
                        local_2468 = 1.59748e-43;
                        local_246c = 0x72;
                      }
                      else {
                        local_2468 = 1.62551e-43;
                        local_246c = 0x74;
                      }
                    }
                    else if (uVar29 == 0) {
                      local_2468 = 1.61149e-43;
                      local_246c = 0x73;
                    }
                    else {
                      local_2468 = 1.58347e-43;
                      local_246c = 0x71;
                    }
                    goto LAB_00ff9602;
                  }
                  if (basic_game._32304_4_ != 1) goto LAB_00ffad80;
                }
LAB_00ff963a:
                if (local_2488 == 0.0) {
                  bVar34 = false;
                  local_25c8 = 0.0;
                }
                else {
                  if (bVar32) {
                    *(undefined4 *)(param_5 + 0x1c) = 1;
                  }
                  Agent::register_parry
                            ((Blow *)pAVar13,(Attack_rec *)param_4,(int *)param_5,&local_2488);
                  bVar34 = local_2488 != 0.0;
                  local_25c8 = local_2488;
                }
                fVar36 = local_25c8;
              }
              if ((fVar36 == 0.0) && (basic_game._32304_4_ != 1)) {
                if (param_3 == (Missile *)0x0) {
                  fVar41 = 1.0 - (*(float *)(param_5 + 0x78) * *(float *)(param_5 + 0x38) +
                                 *(float *)(param_5 + 0x70) * *(float *)(param_5 + 0x30) +
                                 *(float *)(param_5 + 0x74) * *(float *)(param_5 + 0x34));
                  fVar36 = 1.0;
                  if ((0.0 <= fVar41) && (fVar36 = 3.0, fVar41 < 2.0)) {
                    fVar36 = fVar41 + 1.0;
                  }
                  fVar36 = fVar36 * (float)local_2584;
                  if (fVar36 <= 0.0) {
                    fVar36 = ceilf(fVar36);
                    local_2584 = (int)(fVar36 - 1e-08);
                  }
                  else {
                    fVar36 = ceilf(fVar36);
                    local_2584 = (int)(fVar36 + 1e-08);
                  }
                }
                iVar11 = local_2584 + -1;
                if ((-1 < iVar11) && ((bool)bVar34 == false)) {
                  do {
                    if ((param_3 == (Missile *)0x0) && (*(int *)param_5 != 0)) {
                      fVar36 = (float)iVar11 / (float)local_2584;
                      fVar41 = local_2524 - local_253c * fVar36;
                      fVar43 = local_251c - local_2534 * fVar36;
                      fVar40 = local_2520 - local_2538 * fVar36;
                      local_24e8 = local_24e8 & 0xffffffff00000000 | (ulong)(uint)fVar41;
                      local_2278 = (local_2540 - local_2574 * fVar36) - fVar43;
                      local_2274 = (local_2544 - local_2578 * fVar36) - fVar40;
                      local_2270 = (local_2548 - fVar36 * local_2580) - fVar41;
                      rglVec3::normalize((rglVec3 *)&local_2278);
                      fVar36 = local_2594 - local_2588;
                      local_24b8 = local_24b8 & 0xffffffff00000000 |
                                   (ulong)(uint)(fVar41 + local_2270 * fVar36);
                      local_2358 = CONCAT44(fVar40 + local_2274 * fVar36,
                                            fVar36 * local_2278 + fVar43);
                      local_2368 = CONCAT44(fVar40,fVar43);
                      local_2360 = local_24e8;
                      local_2350 = local_24b8;
                    }
                    bVar34 = Agent::check_collision_agent_limbs
                                       ((rglCapsule *)pAVar13,(rglVec3 *)&local_23b8,
                                        (rglVec3 *)&local_2428,(int *)&local_23f8);
                    if (bVar34 != 0) {
                      if ((local_2420 - (float)local_2360) * (local_2420 - (float)local_2360) +
                          (fStack_2424 - local_2368._4_4_) * (fStack_2424 - local_2368._4_4_) +
                          (local_2428 - (float)local_2368) * (local_2428 - (float)local_2368) <
                          local_2554) {
                        uVar29 = *param_1;
                        if ((int)uVar29 < 0) {
LAB_00ff995d:
                          bVar35 = false;
LAB_00ff9968:
                          uVar37 = basic_game._32304_4_;
                          *(int *)(param_5 + 0xc) = *(int *)(param_5 + 0xc) + 1;
                          if (uVar37 == 0) {
LAB_00ffa587:
                            if (*param_1 == *(int *)(this + 0xd0)) {
                              cVar9 = is_friend(this,param_1,(int *)&local_2484);
                              if (cVar9 != '\0') {
                                rglString::rglString
                                          ((rglString *)&local_2278,"ui_you_hit_a_friendly_troop");
                    /* try { // try from 00ffa5dd to 00ffa619 has its CatchHandler @ 00ffb32e */
                                prVar16 = (rglString *)
                                          Language_Manager::get_text
                                                    ((Language_Manager *)&language_manager,
                                                     (rglString *)&local_2278);
                                local_246c = local_246c & 0xffffff00;
                                local_2464 = -NAN;
                                rglWindow_manager::post_message_line
                                          ((rglWindow_manager *)&rgl_window_manager,prVar16,
                                           (int *)&local_2464,(bool *)&local_246c);
                                rglString::~rglString((rglString *)&local_2278);
                              }
                            }
                          }
                        }
                        else {
                          pAVar14 = (Agent *)((ulong)(uVar29 & 0xf) * 0x94c0 +
                                             *(long *)(*(long *)(this + 0x28) +
                                                      (ulong)(uVar29 >> 4) * 8));
                          if (*(int *)(pAVar13 + 0x2c) == 0) {
                            cVar9 = is_enemy(this,param_1,(int *)&local_2484);
                            if (cVar9 == '\0') {
                              cVar9 = is_friend(this,param_1,(int *)&local_2484);
                              if (cVar9 == '\0') {
                                if (bVar31 != false) {
                                  Missile::stick_make_invisible(param_3);
                                }
                                local_25c8 = 1.26117e-44;
                                goto LAB_00ff851b;
                              }
                            }
                          }
                          bVar35 = true;
                          if (((basic_game._32304_4_ != 0) && (DAT_044de7e8 != 0)) &&
                             (*(char *)(cur_mission + 0xdbcc) == '\0')) {
                            bVar35 = *(int *)(pAVar14 + 0x2a8) == 1;
                          }
                          cVar9 = Agent::is_friend(pAVar14,pAVar13);
                          if (cVar9 == '\0') goto LAB_00ff995d;
                          if (bVar35) {
                            if (bVar31 == false) {
                              local_25c8 = 1.12104e-44;
                              goto LAB_00ff851b;
                            }
                          }
                          else if (bVar31 == false) goto LAB_00ff995d;
                          if (basic_game._32304_4_ == 0) {
                            if (*param_1 == *(int *)(this + 0xd0)) {
                              *(int *)(param_5 + 0xc) = *(int *)(param_5 + 0xc) + 1;
                              bVar35 = false;
                              goto LAB_00ffa587;
                            }
                            goto LAB_00ffc38e;
                          }
                          if ((DAT_044de7c8 == 0) || (*(char *)(cur_mission + 0xdbcc) != '\0'))
                          goto LAB_00ffc38e;
                          if (DAT_044de7cc == 0) {
                            Missile::stick_make_invisible(param_3);
                            bVar35 = true;
                            goto LAB_00ff9968;
                          }
                          *(int *)(param_5 + 0xc) = *(int *)(param_5 + 0xc) + 1;
                          bVar35 = false;
                        }
                        local_2590 = (rglVec3 *)&local_246c;
                        if (cVar8 != '\0') {
                          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                          *(float *)(param_5 + 0x10) =
                               (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2
                               + 0.4) * *(float *)(param_5 + 0x10);
                        }
                        *(undefined4 *)param_4 = 0;
                        local_2464 = -1.0;
                        iVar11 = *param_1;
                        *(ulong *)(param_4 + 0x10) = CONCAT44(uStack_241c,local_2420);
                        *(int *)(param_4 + 4) = iVar11;
                        *(ulong *)(param_4 + 8) = CONCAT44(fStack_2424,local_2428);
                        *(float *)(param_4 + 0x38) = local_2468;
                        if (param_3 == (Missile *)0x0) {
                          fVar41 = (*(float *)(param_4 + 0xc) - *(float *)(param_5 + 0x54)) *
                                   (*(float *)(param_4 + 0xc) - *(float *)(param_5 + 0x54)) +
                                   (*(float *)(param_4 + 8) - *(float *)(param_5 + 0x50)) *
                                   (*(float *)(param_4 + 8) - *(float *)(param_5 + 0x50)) +
                                   (*(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x58)) *
                                   (*(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x58));
                          fVar36 = SQRT(fVar41);
                          if (NAN(fVar36)) {
                            fVar36 = sqrtf(fVar41);
                          }
                          local_2464 = fVar36;
                        }
                        local_246c = CONCAT31(local_246c._1_3_,1);
                        compute_blow_magnitude
                                  (this,param_2,param_3,(float *)(param_4 + 0x40),
                                   (int *)(param_4 + 0x3c),param_1,(int *)&local_2484,param_5,
                                   &local_2464,(bool *)local_2590);
                        if (bVar31 == false) {
                          uVar29 = *param_1;
                          if ((int)uVar29 < 0) {
                            fVar36 = *(float *)(param_5 + 0x54);
                            fVar41 = *(float *)(param_5 + 0x50);
                            *(float *)(param_4 + 0x20) = local_2420 - *(float *)(param_5 + 0x58);
                            *(float *)(param_4 + 0x1c) = fStack_2424 - fVar36;
                            *(float *)(param_4 + 0x18) = local_2428 - fVar41;
                          }
                          else {
                            lVar30 = (ulong)(uVar29 & 0xf) * 0x94c0 +
                                     *(long *)(*(long *)(this + 0x28) + (ulong)(uVar29 >> 4) * 8);
                            fVar36 = *(float *)(pAVar13 + 0x48);
                            fVar41 = *(float *)(pAVar13 + 0x44);
                            fVar40 = *(float *)(lVar30 + 0x48);
                            fVar43 = *(float *)(lVar30 + 0x44);
                            *(float *)(param_4 + 0x20) =
                                 *(float *)(pAVar13 + 0x4c) - *(float *)(lVar30 + 0x4c);
                            *(float *)(param_4 + 0x1c) = fVar36 - fVar40;
                            *(float *)(param_4 + 0x18) = fVar41 - fVar43;
                          }
                          if (*(int *)param_2 < 0) {
                            *(undefined4 *)(param_4 + 0x4c) = 2;
                          }
                          else {
                            lVar30 = (long)*(int *)param_2 * 0xd28 + item_kinds;
                            iVar11 = *(int *)(lVar30 + 0xcf8);
                            if (*(int *)(param_4 + 0x3c) == 0) {
                              iVar11 = *(int *)(lVar30 + 0xcfc);
                            }
                            *(uint *)(param_4 + 0x4c) = iVar11 >> 8 & 3;
                          }
                          *(ulong *)(param_4 + 0x28) = CONCAT44(local_2578,local_2574);
                          local_2568 = local_2568 & 0xffffffff00000000 | (ulong)(uint)local_2580;
                          *(ulong *)(param_4 + 0x30) = local_2568;
                          rglVec3::normalize((rglVec3 *)(param_4 + 0x28));
                          rglVec3::normalize((rglVec3 *)(param_4 + 0x18));
                          *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)param_2;
                          uVar29 = *param_1;
                          if (-1 < (int)uVar29) {
                            cVar8 = Agent::is_charging((Agent *)((ulong)(uVar29 & 0xf) * 0x94c0 +
                                                                *(long *)(*(long *)(this + 0x28) +
                                                                         (ulong)(uVar29 >> 4) * 8)))
                            ;
                            if (cVar8 != '\0') {
                              uVar29 = *(uint *)param_4;
                              lVar30 = *(long *)(cur_mission + 0x28);
                              *(uint *)param_4 = uVar29 | 0x10;
                              if (*(int *)((ulong)(*param_1 & 0xf) * 0x94c0 +
                                           *(long *)(lVar30 + (ulong)((uint)*param_1 >> 4) * 8) +
                                          0x828) == 0x1dc) {
                                *(uint *)param_4 = uVar29 | 0x110;
                              }
                            }
                          }
                          if (*(int *)(param_5 + 0x18) != 0) {
                            *(uint *)param_4 = *(uint *)param_4 | 0x40;
                          }
                        }
                        else {
                          auVar44 = Missile::get_movement_dir(param_3);
                          *(undefined1 (*) [16])(param_4 + 0x18) = auVar44;
                          *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_4 + 0x20);
                          *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_4 + 0x18);
                          rglVec3::normalize((rglVec3 *)(param_4 + 0x28));
                          *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)(param_3 + 0x2048);
                          iVar11 = *(int *)((long)*(int *)(param_3 + 0x2048) * 0xd28 + item_kinds +
                                           0xcf8);
                          param_4[0x60] = (Blow)0x1;
                          *(uint *)(param_4 + 0x4c) = iVar11 >> 8 & 3;
                          pMVar15 = (Missile *)0x0;
                          if (!bVar35) {
                            pMVar15 = param_3;
                          }
                          *(Missile **)(param_4 + 0x58) = pMVar15;
                          auVar44 = Missile::get_movement_dir(param_3);
                          uVar3 = *(undefined8 *)(param_3 + 0x90);
                          uVar2 = *(undefined8 *)(param_3 + 0x98);
                          *(undefined1 (*) [16])(param_4 + 100) = auVar44;
                          *(undefined8 *)(param_4 + 0x74) = uVar3;
                          *(undefined8 *)(param_4 + 0x7c) = uVar2;
                        }
                        Agent::fill_blow_kill_info(pAVar13,param_4);
                        register_blow_to_agent(this,param_1,(int *)&local_2484,param_4);
                        bVar35 = true;
                        local_25c8 = 1.4013e-45;
                        goto joined_r0x00ff9b71;
                      }
                      break;
                    }
                    iVar11 = iVar11 + -1;
                  } while (-1 < iVar11);
                  local_25c8 = (float)(uint)bVar34;
                }
              }
              bVar34 = bVar34 | iVar27 <= local_25a8;
            }
            else {
              if (((basic_game._32304_4_ == 0) || (DAT_044de7e8 == 0)) ||
                 (*(char *)(cur_mission + 0xdbcc) != '\0')) {
LAB_00ffa4b0:
                bVar32 = true;
LAB_00ffa4b5:
                if (bVar31 != false) goto LAB_00ffa124;
LAB_00ffa4c0:
                if (*(int *)(param_5 + 4) != 0) goto LAB_00ff9e81;
                uVar29 = *(uint *)(pAVar13 + 0x124);
                if (((-1 < (int)uVar29) && ((int)uVar29 < *(int *)(cur_mission + 0xc))) &&
                   ((*(int *)((ulong)(uVar29 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar29 >> 4) * 8) +
                             8) != 0 && (bVar32)))) {
                  cVar8 = is_enemy(this,param_1,(int *)(pAVar13 + 0x124));
                  if (cVar8 == '\0') {
                    local_25c8 = 0.0;
                    bVar34 = iVar27 <= local_25a8;
                    goto joined_r0x00ff9b71;
                  }
                }
              }
              else {
                uVar29 = *param_1;
                if ((((int)uVar29 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar29)) ||
                   (lVar30 = (ulong)(uVar29 & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar29 >> 4) * 8),
                   *(int *)(lVar30 + 8) == 0)) {
                  bVar32 = false;
                  goto LAB_00ffa4b5;
                }
                if (*(int *)(lVar30 + 0x2a8) == 1) goto LAB_00ffa4b0;
                if (param_3 == (Missile *)0x0) {
                  bVar32 = true;
                  if (0.45 <= *(float *)(lVar30 + 0x844)) {
                    bVar32 = 0.6 < *(float *)(lVar30 + 0x844);
                  }
                  goto LAB_00ffa4c0;
                }
LAB_00ffa124:
                if (param_3[0x2058] != (Missile)0x0) goto LAB_00ff9e81;
              }
              if (*(long *)(pAVar13 + 0xa38) != 0) {
                local_2310 = 0x8ffffffff;
                local_2308._0_8_ = 0x5f5e100ffffffff;
                local_2308._8_8_ = 0xfa0a1f0005f5e100;
                local_22f8._0_4_ = 0xfa0a1f00;
                local_22e8 = 0;
                local_22e0 = local_22e0 & 0xffffffff00000000;
                local_22d8 = 0;
                local_22d4 = 0;
                local_22d0 = 0;
                local_22f0 = 0;
                local_2318 = &PTR__rglCapsule_01419a20;
                Agent::get_body_capsule(pAVar13,(rglCapsule *)&local_2318);
                rglCapsule::rglCapsule((rglCapsule *)&local_2278,(rglCapsule *)&local_23b8);
                local_21e8 = 0x3f800000;
                iVar11 = rgl_intersect_bodies
                                   ((rglBody_part *)&local_2318,(rglBody_part *)&local_2278,0,
                                    (rglIntersection *)0x0);
                if (iVar11 != 0) {
                  if (bVar31 == false) {
                    local_2328 = 0x3dcccccd;
                    fVar36 = floorf(local_2530 / 0.15);
                    iVar11 = (int)fVar36 + 1 + (uint)(0.5 < local_2530 / 0.15 - fVar36);
                    if (0 < iVar11) {
                      fVar36 = local_2594 - local_2588;
                      iVar26 = 0;
                      do {
                        fVar41 = (float)iVar26 / (float)iVar11;
                        fVar42 = local_2534 * fVar41 + local_2510;
                        fVar40 = local_2538 * fVar41 + local_2514;
                        fVar43 = local_253c * fVar41 + local_2518;
                        local_23e8 = (local_2574 * fVar41 + local_252c) - fVar42;
                        local_24f0 = local_24f0 & 0xffffffff00000000 | (ulong)(uint)fVar43;
                        fStack_23e4 = (local_2578 * fVar41 + local_250c) - fVar40;
                        local_23e0 = (fVar41 * local_2580 + local_24c4) - fVar43;
                        rglVec3::normalize((rglVec3 *)&local_23e8);
                        local_24b0 = local_24b0 & 0xffffffff00000000 |
                                     (ulong)(uint)(fVar43 + local_23e0 * fVar36);
                        local_2358 = CONCAT44(fVar40 + fStack_23e4 * fVar36,
                                              local_23e8 * fVar36 + fVar42);
                        local_2368 = CONCAT44(fVar40,fVar42);
                        local_2360 = local_24f0;
                        local_2350 = local_24b0;
                        cVar8 = Agent::check_collision_agent_limbs
                                          ((rglCapsule *)pAVar13,(rglVec3 *)&local_23b8,
                                           (rglVec3 *)&local_2428,(int *)&local_23f8);
                        iVar26 = iVar26 + 1;
                        if (iVar11 <= iVar26) {
                          if (cVar8 == '\0') goto LAB_00ff9e81;
                          break;
                        }
                      } while (cVar8 == '\0');
                      goto LAB_00ffa311;
                    }
                  }
                  else {
                    cVar8 = Agent::check_collision_agent_limbs
                                      ((rglCapsule *)pAVar13,(rglVec3 *)&local_23b8,
                                       (rglVec3 *)&local_2428,(int *)&local_23f8);
                    if (cVar8 != '\0') {
                      if (((basic_game._32304_4_ == 0) &&
                          (uVar29 = *param_1, uVar29 != *(uint *)(cur_mission + 0xd0))) &&
                         ((uVar18 = *(uint *)(pAVar13 + 0x124), -1 < (int)uVar18 &&
                          ((int)uVar18 < *(int *)(cur_mission + 0xc))))) {
                        pAVar14 = (Agent *)((ulong)(uVar18 & 0xf) * 0x94c0 +
                                           *(long *)(*(long *)(cur_mission + 0x28) +
                                                    (ulong)(uVar18 >> 4) * 8));
                        if ((((*(int *)(pAVar14 + 8) != 0) && (-1 < (int)uVar29)) &&
                            ((int)uVar29 < *(int *)(cur_mission + 0xc))) &&
                           (this_01 = (Agent *)((ulong)(uVar29 & 0xf) * 0x94c0 +
                                               *(long *)(*(long *)(cur_mission + 0x28) +
                                                        (ulong)(uVar29 >> 4) * 8)),
                           *(int *)(this_01 + 8) != 0)) {
                          cVar8 = Agent::is_enemy(this_01,pAVar14);
                          if (cVar8 == '\0') {
LAB_00ffc38e:
                            Missile::stick_make_invisible(param_3);
                            local_25c8 = 2.8026e-45;
                            goto LAB_00ff851b;
                          }
                        }
                      }
LAB_00ffa311:
                      *(undefined4 *)param_4 = 0;
                      local_2448[0] = CONCAT44(local_2448[0]._4_4_,0xbf800000);
                      iVar11 = *param_1;
                      *(ulong *)(param_4 + 0x10) = CONCAT44(uStack_241c,local_2420);
                      *(int *)(param_4 + 4) = iVar11;
                      *(ulong *)(param_4 + 8) = CONCAT44(fStack_2424,local_2428);
                      *(float *)(param_4 + 0x38) = local_2468;
                      if (param_3 == (Missile *)0x0) {
                        fVar41 = (*(float *)(param_4 + 0xc) - *(float *)(param_5 + 0x54)) *
                                 (*(float *)(param_4 + 0xc) - *(float *)(param_5 + 0x54)) +
                                 (*(float *)(param_4 + 8) - *(float *)(param_5 + 0x50)) *
                                 (*(float *)(param_4 + 8) - *(float *)(param_5 + 0x50)) +
                                 (*(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x58)) *
                                 (*(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x58));
                        fVar36 = SQRT(fVar41);
                        if (NAN(fVar36)) {
                          fVar36 = sqrtf(fVar41);
                        }
                        local_2448[0] = CONCAT44(local_2448[0]._4_4_,fVar36);
                      }
                      local_2464 = (float)CONCAT31(local_2464._1_3_,1);
                      compute_blow_magnitude
                                (this,param_2,param_3,(float *)(param_4 + 0x40),(int *)&local_248c,
                                 param_1,(int *)&local_2484,param_5,(float *)local_2448,
                                 (bool *)&local_2464);
                      if (bVar31 == false) {
                        iVar11 = *(int *)param_2;
                        *(uint *)(param_4 + 0x3c) = local_248c;
                        if (iVar11 < 0) {
                          *(undefined4 *)(param_4 + 0x4c) = 2;
                        }
                        else {
                          lVar30 = (long)iVar11 * 0xd28 + item_kinds;
                          iVar11 = *(int *)(lVar30 + 0xcf8);
                          if (local_248c == 0) {
                            iVar11 = *(int *)(lVar30 + 0xcfc);
                          }
                          *(uint *)(param_4 + 0x4c) = iVar11 >> 8 & 3;
                        }
                        local_2568 = local_2568 & 0xffffffff00000000;
                        *(ulong *)(param_4 + 0x18) = CONCAT44(fStack_23f4,local_23f8);
                        *(ulong *)(param_4 + 0x20) = CONCAT44(uStack_23ec,local_23f0);
                        *(ulong *)(param_4 + 0x28) = CONCAT44(fStack_23f4,local_23f8);
                        *(ulong *)(param_4 + 0x30) = CONCAT44(uStack_23ec,local_23f0);
                        *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)param_2;
                      }
                      else {
                        *(undefined4 *)(param_4 + 0x3c) = 1;
                        auVar44 = Missile::get_movement_dir(param_3);
                        uVar3 = *(undefined8 *)(param_4 + 0x18);
                        *(undefined1 (*) [16])(param_4 + 0x18) = auVar44;
                        *(undefined8 *)(param_4 + 0x28) = uVar3;
                        iVar11 = *(int *)(param_3 + 0x2048);
                        *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_4 + 0x20);
                        *(uint *)(param_4 + 0x4c) =
                             *(int *)((long)iVar11 * 0xd28 + item_kinds + 0xcf8) >> 8 & 3;
                        uVar3 = *(undefined8 *)(param_3 + 0x2048);
                        *(Missile **)(param_4 + 0x58) = param_3;
                        param_4[0x60] = (Blow)0x1;
                        *(undefined8 *)(param_4 + 0x50) = uVar3;
                        auVar44 = Missile::get_movement_dir(param_3);
                        uVar3 = *(undefined8 *)(param_3 + 0x90);
                        uVar2 = *(undefined8 *)(param_3 + 0x98);
                        *(undefined1 (*) [16])(param_4 + 100) = auVar44;
                        *(undefined8 *)(param_4 + 0x74) = uVar3;
                        *(undefined8 *)(param_4 + 0x7c) = uVar2;
                      }
                      Agent::fill_blow_kill_info(pAVar13,param_4);
                      if (basic_game._32304_4_ != 1) {
                        register_blow_to_agent(this,param_1,(int *)&local_2484,param_4);
                      }
                      lVar30 = cur_mission;
                      if (bVar31 != false) {
                        param_3[0x2058] = (Missile)0x1;
                        local_25c8 = 1.4013e-45;
                        bVar34 = bVar31;
                        goto joined_r0x00ff9b71;
                      }
                      *(undefined4 *)(param_5 + 4) = 1;
                      fVar36 = (float)*(int *)((ulong)(local_2484 & 0xf) * 0x94c0 +
                                               *(long *)(*(long *)(lVar30 + 0x28) +
                                                        (ulong)(local_2484 >> 4) * 8) + 0xa28) +
                               10.0;
                      if (*(float *)(param_4 + 0x40) <= fVar36 &&
                          fVar36 != *(float *)(param_4 + 0x40)) {
LAB_00ffb44c:
                        bVar34 = 1;
                        local_25c8 = 1.4013e-45;
                      }
                      else {
                        uVar29 = *param_1;
                        if (-1 < (int)uVar29) {
                          cVar8 = Agent::is_charging((Agent *)((ulong)(uVar29 & 0xf) * 0x94c0 +
                                                              *(long *)(*(long *)(this + 0x28) +
                                                                       (ulong)(uVar29 >> 4) * 8)));
                          if (cVar8 != '\0') goto LAB_00ffb44c;
                        }
                        local_25c8 = 0.0;
                        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                        bVar34 = iVar27 <= local_25a8;
                        *(float *)(param_5 + 0x10) =
                             (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 +
                             0.4) * *(float *)(param_5 + 0x10);
                      }
                      goto joined_r0x00ff9b71;
                    }
                  }
                }
              }
LAB_00ff9e81:
              local_25c8 = 0.0;
              bVar34 = iVar27 <= local_25a8;
            }
joined_r0x00ff9b71:
            local_25a8 = local_25a8 + 1;
            local_2570 = local_2570 + 1;
          } while (bVar34 == 0);
        }
        if (((*(int *)(param_5 + 8) != 0) || (bVar35)) ||
           ((local_2488 != 0.0 || (fVar36 = local_25c8, local_2598 == 0)))) goto LAB_00ff851b;
      }
      else {
        _local_2048 = Missile::get_movement_dir(param_3);
        local_2448[0] = local_2448[0] & 0xffffffffffffff00;
        local_2598 = check_attack_collides_buildings
                               (this,(rglVec3 *)local_2048,(rglCapsule *)local_1048,
                                (rglVec3 *)&local_2438,&local_2460,(bool *)local_2448);
LAB_00ff8975:
        local_2590 = (rglVec3 *)local_2448;
        if (local_2598 == 0) goto LAB_00ff8db4;
        if ((local_2460 != (rglBody_part *)0x0) && (((byte)local_2460[0xe] & 2) != 0)) {
          prVar25 = *(rglBody_part **)(local_2460 + 0x28);
          if (*(rglBody_part **)(local_2460 + 0x28) == (rglBody_part *)0x0) {
            prVar25 = local_2460;
          }
          this_00 = (hkpEntity *)
                    rglPhysicsManager::find_entity_with_data
                              ((rglPhysicsManager *)rgl_physics_manager,prVar25);
          if ((this_00 != (hkpEntity *)0x0) && (rgl_physics_manager._48_8_ != 0)) {
            local_1048._0_4_ = *(float *)(param_5 + 0x90) - *(float *)(param_5 + 0x50);
            local_1048._4_4_ = *(float *)(param_5 + 0x94) - *(float *)(param_5 + 0x54);
            local_1040._0_4_ = *(float *)(param_5 + 0x98) - *(float *)(param_5 + 0x58);
            rglVec3::normalize((rglVec3 *)local_1048);
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            fVar36 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10.0 + 30.0;
            local_1048._4_4_ = (float)local_1048._4_4_ * fVar36;
            local_1048._0_4_ = (float)local_1048._0_4_ * fVar36;
            local_1040 = CONCAT44(local_1040._4_4_,fVar36 * (float)local_1040);
            get_hk_vec(local_2458);
            get_hk_vec(local_2590);
            hkpEntity::activate(this_00);
            hkpKeyframedRigidMotion::applyPointImpulse
                      ((hkVector4f *)(this_00 + 0x150),(hkVector4f *)local_2458);
          }
        }
        local_2488 = 0.0;
        if (*(int *)(param_5 + 8) != 0) goto LAB_00ff8519;
        if (param_3 != (Missile *)0x0) {
          bVar31 = true;
          local_2554 = (fStack_2434 - local_2368._4_4_) * (fStack_2434 - local_2368._4_4_) +
                       (local_2438 - (float)local_2368) * (local_2438 - (float)local_2368) +
                       (local_2430 - (float)local_2360) * (local_2430 - (float)local_2360);
          goto LAB_00ff8dff;
        }
        fVar36 = 0.0;
      }
      uVar29 = *param_1;
      if ((int)uVar29 < 0) {
LAB_00ff8b51:
        auVar5._8_8_ = local_2308._8_8_;
        auVar5._0_8_ = local_2308._0_8_;
        iVar27 = *(int *)(local_2460 + 0x10);
        if (iVar27 < 0) goto LAB_00ff8b64;
        lVar30 = *(long *)this;
        for (plVar17 = *(long **)(lVar30 + 0xe0); plVar17 < *(long **)(lVar30 + 0xe8);
            plVar17 = plVar17 + 1) {
          lVar23 = *plVar17;
          if (iVar27 == *(int *)(lVar23 + 0x10)) goto LAB_00ffb4d1;
        }
        plVar17 = *(long **)(lVar30 + 0xf8);
        if (plVar17 < *(long **)(lVar30 + 0x100)) {
          lVar23 = 0;
          do {
            if (iVar27 == *(int *)(*plVar17 + 0x10)) {
              lVar23 = *plVar17;
            }
            plVar17 = plVar17 + 1;
          } while (plVar17 < *(long **)(lVar30 + 0x100));
          if (lVar23 == 0) goto LAB_00ffb70f;
LAB_00ffb4d1:
          if (*(int *)(lVar23 + 0x18) != 0xc) goto LAB_00ff8b64;
          uVar29 = *(uint *)(lVar23 + 0x14);
          if ((((int)uVar29 < 0) || (*(int *)(this + 0xd994) <= (int)uVar29)) ||
             (lVar30 = (ulong)(uVar29 & 0xf) * 0x2b8 +
                       *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar29 >> 4) * 8),
             *(int *)(lVar30 + 8) == 0)) {
            bVar35 = false;
            bVar31 = true;
            bVar4 = false;
          }
          else {
            iVar27 = *(int *)(lVar30 + 0x1b4);
            *(undefined4 *)(param_5 + 8) = 1;
            auVar6._8_8_ = basic_game._3352_8_;
            auVar6._0_8_ = basic_game._3344_8_;
            local_246c = uVar29;
            if ((iVar27 == 0) || (iVar27 == 10)) {
              lVar19 = (long)*(int *)(lVar30 + 0x1b8);
              if ((*(byte *)(mob_kinds + 0x99 + lVar19 * 0x118) & 0x80) == 0) {
                local_2468 = 0.0;
                bVar35 = false;
              }
              else {
                if (*(float *)(lVar30 + 0x274) <= 0.0) {
                  bVar35 = true;
                  bVar4 = false;
                  goto LAB_00ffb550;
                }
                local_2468 = 0.0;
                local_2464 = -1.0;
                local_2470[0] = false;
                local_2448[0] = CONCAT44(local_2448[0]._4_4_,0xffffffff);
                compute_blow_magnitude
                          (this,param_2,param_3,&local_2468,(int *)&local_248c,param_1,
                           (int *)local_2448,param_5,&local_2464,local_2470);
                if (param_3 == (Missile *)0x0) {
                  uVar29 = *param_1;
                  if (-1 < (int)uVar29) {
                    cVar8 = Agent::is_charging((Agent *)((ulong)(uVar29 & 0xf) * 0x94c0 +
                                                        *(long *)(*(long *)(this + 0x28) +
                                                                 (ulong)(uVar29 >> 4) * 8)));
                    if (cVar8 == '\0') {
                      uVar29 = *param_1;
                    }
                    else {
                      local_2468 = local_2468 * 0.2;
                      uVar29 = *param_1;
                    }
                  }
                }
                else {
                  local_2468 = local_2468 * 0.1;
                  uVar29 = *param_1;
                }
                if ((-1 < *(int *)param_2) &&
                   ((*(byte *)((long)*(int *)param_2 * 0xd28 + item_kinds + 0xcb3) & 4) != 0)) {
                  local_2468 = local_2468 * 1.1;
                }
                if (*(int *)(lVar30 + 0x278) ==
                    *(int *)((ulong)(uVar29 & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(this + 0x28) + (ulong)(uVar29 >> 4) * 8) + 0x980))
                {
                  local_2468 = 0.0;
                }
                else {
                  fVar41 = (float)((&rgl_cur_msec)[*(int *)(this + 0x4b0)] - *(long *)(this + 0x4b8)
                                  ) / 100000.0;
                  if (fVar41 < 0.0) {
                    if (fVar41 <= -0.6) {
                      local_2468 = local_2468 * 0.4;
                    }
                    else {
                      local_2468 = (fVar41 + 1.0) * local_2468;
                    }
                  }
                  else if (0.0 <= fVar41) {
                    fVar41 = 0.0;
                  }
                  lVar19 = -120000;
                  fVar41 = fVar41 - local_2468 / 80.0;
                  if (-1.2 < fVar41) {
                    lVar19 = (long)(int)(fVar41 * 100000.0);
                  }
                  *(long *)(this + 0x4b8) = (&rgl_cur_msec)[*(int *)(this + 0x4b0)] - lVar19;
                }
                lVar19 = (long)*(int *)(lVar30 + 0x1b8);
                bVar35 = true;
              }
              lVar7 = cur_game;
              lVar19 = lVar19 * 0x118 + mob_kinds;
              *(undefined4 *)(cur_game + 0x16450) = 0;
              *(undefined4 *)(lVar7 + 0x16454) = 0;
              *(undefined4 *)(lVar7 + 0x16458) = 0;
              *(undefined4 *)(lVar7 + 0x16440) = 0x3f800000;
              *(undefined4 *)(lVar7 + 0x16444) = 0x3f800000;
              *(undefined4 *)(lVar7 + 0x16448) = 0x3f800000;
              *(undefined8 *)(lVar7 + 0x164a0) = *(undefined8 *)(lVar30 + 0x1c);
              *(undefined8 *)(lVar7 + 0x164a8) = *(undefined8 *)(lVar30 + 0x24);
              *(undefined8 *)(lVar7 + 0x164b0) = *(undefined8 *)(lVar30 + 0x2c);
              *(undefined8 *)(lVar7 + 0x164b8) = *(undefined8 *)(lVar30 + 0x34);
              *(undefined8 *)(lVar7 + 0x164c0) = *(undefined8 *)(lVar30 + 0x3c);
              *(undefined8 *)(lVar7 + 0x164c8) = *(undefined8 *)(lVar30 + 0x44);
              *(undefined8 *)(lVar7 + 0x164d0) = *(undefined8 *)(lVar30 + 0x4c);
              uVar3 = *(undefined8 *)(lVar30 + 0x54);
              *(uint *)(lVar7 + 0x197cc) = local_246c;
              local_22e0 = CONCAT44(uStack_242c,local_2430);
              *(undefined8 *)(lVar7 + 0x164d8) = uVar3;
              local_22e8._4_4_ = fStack_2434;
              local_22e8._0_4_ = local_2438;
              if (param_3 == (Missile *)0x0) {
                local_2318 = *(undefined ***)(param_5 + 0x60);
                bVar4 = false;
                local_2310 = *(undefined8 *)(param_5 + 0x68);
                local_2308 = *(undefined1 (*) [16])(param_5 + 0x70);
                local_22f8 = *(undefined8 *)(param_5 + 0x80);
                local_22f0 = *(undefined8 *)(param_5 + 0x88);
              }
              else {
                local_2308 = Missile::get_movement_dir(param_3);
                rglVec3::normalize((rglVec3 *)local_2308);
                local_22f8 = 0;
                local_22f0._0_4_ = 0x3f800000;
                rglMat3::ortogonalize((rglMat3 *)&local_2318);
                bVar4 = false;
                if ((*(ulong *)(lVar19 + 0x98) & 0x58000) != 0) {
                  if ((*(ulong *)(lVar19 + 0x98) & 0x80000) == 0) {
                    Missile::stick_to_mission_object
                              ((int *)param_3,(rglMatrix_frame *)(lVar23 + 0x14),
                               (rglVec3 *)(lVar23 + 0x68));
                  }
                  else {
                    Missile::stick_make_invisible(param_3);
                  }
                  bVar4 = true;
                }
              }
              if (basic_game._32304_4_ == 1) {
                fVar41 = *(float *)(lVar30 + 0x274) - local_2468;
                *(float *)(lVar30 + 0x274) = fVar41;
                if (fVar41 <= 0.0) goto LAB_00ffbdc0;
LAB_00ffbc15:
                if ((*(byte *)(lVar19 + 0x99) & 0x80) == 0) goto LAB_00ffb550;
              }
              else {
                basic_game._1984_8_ = SEXT48((int)local_246c);
                basic_game._2048_8_ = 0xffffffffffffffff;
                basic_game._1992_8_ = (BADTYPE)local_2468;
                basic_game._2000_8_ = SEXT48(*param_1);
                basic_game._2008_8_ = SEXT48(*(int *)param_2);
                basic_game._2016_8_ = SEXT48(*(int *)(param_2 + 4));
                if (param_3 == (Missile *)0x0) {
                  basic_game._2024_8_ = 0xffffffffffffffff;
                  basic_game._2032_8_ = 0;
                }
                else {
                  basic_game._2024_8_ = SEXT48(*(int *)(param_3 + 0x2048));
                  if (*(int *)(param_3 + 0x2048) < 0) {
                    basic_game._2024_8_ = 0xffffffffffffffff;
                  }
                  else if (*(char *)(basic_game._2024_8_ * 0xd28 + item_kinds + 0xcb0) == '\n') {
                    local_2528 = *(int *)(param_3 + 0x204c);
                  }
                  else {
                    basic_game._2024_8_ = SEXT48(*(int *)(param_3 + 0x2050));
                    local_2528 = *(int *)(param_3 + 0x2054);
                  }
                  basic_game._2032_8_ = SEXT48(local_2528);
                }
                basic_game._3328_8_ = local_2318;
                basic_game._3440_4_ = (BADTYPE)*param_1;
                basic_game._3336_8_ = local_2310;
                basic_game._3360_8_ = local_22f8;
                basic_game._3368_8_ = local_22f0;
                basic_game._3376_8_ = local_22e8;
                basic_game._3384_8_ = local_22e0;
                basic_game._3344_16_ = local_2308;
                Simple_trigger_list::tick((Simple_trigger_list *)(lVar19 + 0x100),-0x2a);
                if ((long)basic_game._2048_8_ < 0) {
                  fVar41 = *(float *)(lVar30 + 0x274) - local_2468;
                  *(float *)(lVar30 + 0x274) = fVar41;
                }
                else {
                  fVar41 = *(float *)(lVar30 + 0x274) - (float)(long)basic_game._2048_8_;
                  *(float *)(lVar30 + 0x274) = fVar41;
                }
                if (fVar41 <= 0.0) {
LAB_00ffbdc0:
                  lVar23 = *(long *)(*(long *)(lVar30 + 0x268) + 0x138);
                  if (*(long *)(*(long *)(lVar30 + 0x268) + 0x140) - lVar23 >> 3 != 0) {
                    uVar20 = 0;
                    do {
                      plVar17 = *(long **)(lVar23 + uVar20 * 8);
                      local_2464 = (float)CONCAT31(local_2464._1_3_,1);
                      local_2448[0] = CONCAT44(local_2448[0]._4_4_,2);
                      (**(code **)(*plVar17 + 0x88))(plVar17,local_2448,&local_2464);
                      lVar23 = *(long *)(*(long *)(lVar30 + 0x268) + 0x138);
                      uVar20 = uVar20 + 1;
                    } while (uVar20 < (ulong)(*(long *)(*(long *)(lVar30 + 0x268) + 0x140) - lVar23
                                             >> 3));
                  }
                }
                if (1 < basic_game._32304_4_ - 2) goto LAB_00ffbc15;
                if ((*(byte *)(lVar19 + 0x99) & 0x80) == 0) goto LAB_00ffb550;
                iVar27 = *(int *)((ulong)(*param_1 & 0xf) * 0x94c0 +
                                  *(long *)(*(long *)(this + 0x28) +
                                           (ulong)((uint)*param_1 >> 4) * 8) + 0x3c);
                if ((-1 < iVar27) && ((&DAT_03117f78)[(long)iVar27 * 0x40f2] == 2)) {
                  MPL_event::MPL_event((MPL_event *)&local_2278);
                  local_2448[0] = CONCAT44(local_2448[0]._4_4_,(uint)(byte)param_4[0x60]);
                  local_2464 = (float)(int)*(float *)(lVar30 + 0x274);
                  Network_manager::get_mob_hit_point_change_event
                            ((Network_manager *)&network_manager,(MPL_event *)&local_2278,
                             (int *)&local_246c,param_1,(rglMatrix_frame *)&local_2318,
                             (int *)&local_2464,(int *)local_2448);
                  Server_network::broadcast_event_to_players_on_map
                            ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_2278);
                  goto LAB_00ffbc15;
                }
              }
              if (((((param_4[0x60] != (Blow)0x0) || (uVar29 = *param_1, (int)uVar29 < 0)) ||
                   (*(int *)(this + 0xc) <= (int)uVar29)) ||
                  (((lVar23 = (ulong)(uVar29 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(this + 0x28) + (ulong)(uVar29 >> 4) * 8),
                    *(int *)(lVar23 + 8) == 0 || (iVar27 = *(int *)(lVar23 + 0x3c), iVar27 < 0)) ||
                   (((&DAT_03117f78)[(long)iVar27 * 0x40f2] != 2 ||
                    ((iVar27 != DAT_03117f10 ||
                     (_DAT_040f3108 = (&rgl_cur_msec)[DAT_040f3100] + 200000,
                     (*(byte *)(lVar19 + 0x99) & 0x80) != 0)))))))) &&
                 (*(float *)(lVar30 + 0x274) <= 0.0)) {
                basic_game._1984_8_ = SEXT48((int)local_246c);
                basic_game._1992_8_ = SEXT48(*param_1);
                Simple_trigger_list::tick((Simple_trigger_list *)(lVar19 + 0x100),-0x2b);
              }
            }
            else {
              bVar35 = false;
              bVar4 = false;
              local_2308 = auVar5;
              basic_game._3344_16_ = auVar6;
            }
LAB_00ffb550:
            bVar31 = true;
          }
          goto LAB_00ff8b6d;
        }
LAB_00ffb70f:
        fVar36 = 4.2039e-45;
        local_25c8 = 4.2039e-45;
        if (param_3 == (Missile *)0x0) goto LAB_00ff851b;
      }
      else {
        cVar8 = Agent::is_charging((Agent *)((ulong)(uVar29 & 0xf) * 0x94c0 +
                                            *(long *)(*(long *)(this + 0x28) +
                                                     (ulong)(uVar29 >> 4) * 8)));
        if ((cVar8 == '\0') ||
           (*(int *)((ulong)(*param_1 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(this + 0x28) + (ulong)((uint)*param_1 >> 4) * 8) + 0x828)
            != 0x1dc)) goto LAB_00ff8b51;
LAB_00ff8b64:
        bVar35 = false;
        bVar31 = false;
        bVar4 = false;
LAB_00ff8b6d:
        if (param_3 == (Missile *)0x0) {
          local_25c8 = 4.2039e-45;
          if (bVar35) {
            *(undefined4 *)(param_5 + 0x10) = 0;
            local_25c8 = fVar36;
          }
          goto LAB_00ff851b;
        }
        local_25c8 = 2.8026e-45;
        if (bVar4) goto LAB_00ff851b;
        fVar36 = (float)(4 - !bVar31);
      }
      Missile::stick_to_static((rglVec3 *)param_3);
      local_25c8 = fVar36;
      goto LAB_00ff851b;
    }
  }
LAB_00ff8519:
  local_25c8 = 0.0;
LAB_00ff851b:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_25c8;
}

