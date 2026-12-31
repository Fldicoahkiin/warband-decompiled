// Missile::tick(float)  Linux 0xeb55a0

/* Missile::tick(float) */

void __thiscall Missile::tick(Missile *this,float param_1)

{
  long lVar1;
  byte bVar2;
  longlong lVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  Mission *pMVar9;
  Missile MVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  Missile *pMVar14;
  float *pfVar15;
  uint uVar16;
  Missile *pMVar17;
  int iVar18;
  long lVar19;
  float *pfVar20;
  long in_FS_OFFSET;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  int local_354 [2];
  float local_34c;
  undefined8 local_348;
  undefined1 local_338 [8];
  undefined8 local_330;
  Missile *local_328;
  undefined4 local_320;
  undefined4 local_31c;
  undefined8 local_318;
  ulong local_310;
  float local_308;
  undefined4 local_304;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  uint uStack_2d4;
  undefined8 local_2d0;
  long local_2c8;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined8 local_2a0;
  undefined1 local_298;
  undefined1 local_297;
  undefined1 local_296;
  undefined4 local_274;
  undefined **local_268;
  long local_260;
  long local_258;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined8 local_240;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  ulong local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  ulong local_1e0;
  undefined4 local_1d8;
  long local_40;
  
  auVar5._8_8_ = local_330;
  auVar5._0_8_ = local_338;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x206c) != 0) {
    iVar18 = *(int *)(this + 0x206c) + 1;
    *(int *)(this + 0x206c) = iVar18;
    pMVar9 = cur_mission;
    _local_338 = auVar5;
    if (4 < iVar18) {
      fVar24 = *(float *)(this + 0xc);
      local_348 = CONCAT44(local_348._4_4_,fVar24);
      *(undefined4 *)
       ((ulong)((uint)fVar24 & 0xf) * 0x2110 +
        *(long *)(*(long *)(cur_mission + 0x80) + (ulong)((uint)fVar24 >> 4) * 8) + 8) = 0;
      pfVar20 = *(float **)(pMVar9 + 0x70);
      if (pfVar20 == *(float **)(pMVar9 + 0x78)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(pMVar9 + 0x68),(int *)&local_348);
        fVar24 = (float)local_348;
      }
      else {
        if (pfVar20 != (float *)0x0) {
          *pfVar20 = fVar24;
        }
        *(float **)(pMVar9 + 0x70) = pfVar20 + 1;
      }
      auVar8._8_8_ = local_330;
      auVar8._0_8_ = local_338;
      auVar7._8_8_ = local_330;
      auVar7._0_8_ = local_338;
      auVar6._8_8_ = local_330;
      auVar6._0_8_ = local_338;
      if ((float)(*(int *)(pMVar9 + 0x60) - 1U) == fVar24) {
        *(undefined4 *)(pMVar9 + 0x60) = 0;
        uVar16 = *(int *)(pMVar9 + 100) - 1;
        _local_338 = auVar6;
        if (-1 < (int)uVar16) {
          do {
            if (*(int *)((ulong)(uVar16 & 0xf) * 0x2110 +
                         *(long *)(*(long *)(pMVar9 + 0x80) + (ulong)(uVar16 >> 4) * 8) + 8) != 0) {
              *(uint *)(pMVar9 + 0x60) = uVar16 + 1;
              _local_338 = auVar7;
              break;
            }
            uVar16 = uVar16 - 1;
            _local_338 = auVar8;
          } while (uVar16 != 0xffffffff);
        }
      }
    }
    goto LAB_00eb55e3;
  }
  if ((param_1 <= 0.0) || (_local_338 = auVar5, *(int *)(this + 0x20) != 0)) goto LAB_00eb5b50;
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)(this + 0x90);
  *(undefined8 *)(this + 0xa8) = *(undefined8 *)(this + 0x98);
  fVar24 = (float)((&rgl_cur_msec)[*(int *)(this + 0x2038)] - *(long *)(this + 0x2040)) / 100000.0;
  iVar12 = (int)(fVar24 / 0.02);
  iVar18 = iVar12 + 1;
  *(int *)(this + 0x14) = iVar12;
  *(int *)(this + 0x18) = iVar18;
  fVar24 = 1.0 - (fVar24 - (float)iVar12 * 0.02) / 0.02;
  if (499 < iVar18) {
    *(undefined4 *)(this + 0x14) = 499;
    *(undefined4 *)(this + 0x18) = 499;
    iVar12 = 499;
    iVar18 = 499;
  }
  fVar22 = 1.0 - fVar24;
  pMVar17 = this + ((long)iVar18 + 0xe) * 0x10;
  pMVar14 = this + ((long)iVar12 + 0xe) * 0x10;
  fVar25 = *(float *)(pMVar14 + 4);
  fVar23 = *(float *)pMVar14;
  fVar27 = *(float *)(pMVar14 + 8) * fVar24 + *(float *)(pMVar17 + 8) * fVar22;
  fVar26 = *(float *)(pMVar17 + 4);
  fVar28 = *(float *)pMVar17;
  *(float *)(this + 0x98) = fVar27;
  fVar25 = fVar26 * fVar22 + fVar25 * fVar24;
  fVar24 = fVar22 * fVar28 + fVar24 * fVar23;
  *(float *)(this + 0x94) = fVar25;
  *(float *)(this + 0x90) = fVar24;
  if ((this[0x1d] != (Missile)0x0) && (fVar23 = *(float *)(cur_mission + 0xd7a0), fVar27 < fVar23))
  {
    basic_game._3376_8_ = *(undefined8 *)(this + 0x90);
    this[0x1d] = (Missile)0x0;
    local_268 = (undefined **)(long)*(int *)(this + 0x2050);
    basic_game._3388_4_ = SUB84((ulong)*(undefined8 *)(this + 0x98) >> 0x20,0);
    basic_game._3384_4_ = fVar23;
    local_260 = (long)*(int *)(this + 0x2048);
    local_258 = (long)*(int *)(this + 0x202c);
    if (*(int *)(cur_game + 0x194f4) == 0) {
LAB_00eb67cd:
    }
    else {
      cVar11 = rglString::same_as((rglString *)(script_manager + 0x4448),
                                  (rglString *)(cur_game + 0x194f8));
      if (cVar11 == '\0') goto LAB_00eb67cd;
    }
    local_348 = CONCAT44(local_348._4_4_,3);
    if (-1 < DAT_040f3e80) {
      Statement_block::run_aux
                (DAT_040f3e80 * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,&local_348,
                 (int)&local_268);
    }
    fVar24 = *(float *)(this + 0x90);
    fVar25 = *(float *)(this + 0x94);
    fVar27 = *(float *)(this + 0x98);
  }
  if ((*(char *)(*(long *)(this + 0x2020) + 0x170) == '\0') &&
     (2.89 < (fVar27 - *(float *)(this + 0x88)) * (fVar27 - *(float *)(this + 0x88)) +
             (fVar25 - *(float *)(this + 0x84)) * (fVar25 - *(float *)(this + 0x84)) +
             (fVar24 - *(float *)(this + 0x80)) * (fVar24 - *(float *)(this + 0x80)))) {
    *(undefined1 *)(*(long *)(this + 0x2020) + 0x170) = 1;
  }
  fVar27 = fVar27 - *(float *)(this + 0xa8);
  fVar25 = fVar25 - *(float *)(this + 0xa4);
  fVar24 = fVar24 - *(float *)(this + 0xa0);
  fVar23 = fVar24 * fVar24 + fVar25 * fVar25 + fVar27 * fVar27;
  fVar26 = SQRT(fVar23);
  if (NAN(fVar26)) {
    fVar26 = sqrtf(fVar23);
  }
  if (1e-10 < fVar26) {
    fVar26 = 1.0 / fVar26;
    fVar24 = fVar24 * fVar26;
    fVar25 = fVar25 * fVar26;
    fVar26 = fVar26 * fVar27;
  }
  else {
    fVar26 = 0.0;
    fVar25 = 1.0;
    fVar24 = 0.0;
  }
  fVar23 = 0.8;
  if (-1 < *(int *)(this + 0x2050)) {
    fVar23 = (float)*(int *)((long)*(int *)(this + 0x2050) * 0xd28 + item_kinds + 0xcf0) * 0.01;
  }
  _local_338 = get_movement_dir(this);
  local_218 = *(undefined8 *)(this + 0xa0);
  local_210 = *(undefined8 *)(this + 0xa8);
  local_260 = 0x8ffffffff;
  local_258 = 0x5f5e100ffffffff;
  local_250 = 100000000;
  local_24c = 0xfa0a1f00;
  local_248 = 0xfa0a1f00;
  local_238 = 0;
  local_208 = CONCAT44(fVar25 * fVar23 + *(float *)(this + 0x94),
                       fVar24 * fVar23 + *(float *)(this + 0x90));
  local_234 = 0;
  local_230 = 0;
  local_200 = (ulong)(uint)(fVar23 * fVar26 + *(float *)(this + 0x98));
  local_228 = 0;
  local_224 = 0;
  local_220 = 0;
  local_240 = 0;
  local_268 = &PTR__rglCapsule_01419a20;
  local_1d8 = 0x3c23d70a;
  local_2e0 = 0x3f800000;
  uStack_2dc = 0;
  local_2d8 = 0;
  local_2f8 = 0;
  local_2f4 = 0xffffffff;
  local_2c8 = (ulong)uStack_2d4 << 0x20;
  local_2d0 = 0x3f800000;
  uVar16 = *(uint *)(this + 0x202c);
  local_2f0 = 0;
  local_2ec = 0;
  local_2e8 = 0;
  local_2c0 = 0;
  local_2b8 = 0;
  local_2ac = 0;
  local_2a8 = 0xffffffff;
  local_2a0 = 0;
  local_2b4 = 0;
  local_2b0 = 0;
  local_298 = 0;
  local_274 = 0;
  local_2bc = 1;
  local_297 = 0;
  local_296 = 0;
  local_1f8 = local_218;
  local_1f0 = local_210;
  local_1e8 = local_208;
  local_1e0 = local_200;
  if ((((int)uVar16 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar16)) ||
     (*(int *)((ulong)(uVar16 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar16 >> 4) * 8) + 8) == 0)) {
    lVar19 = -1;
    bVar21 = false;
LAB_00eb5af3:
    MVar10 = (Missile)missile_collides_world
                                (this,(rglCapsule *)&local_268,(rglVec3 *)local_338,&local_34c);
    bVar4 = false;
  }
  else {
    iVar18 = Mission::check_attack_clsn
                       (cur_mission,(int *)(this + 0x202c),(Item *)(this + 0x2048),this,
                        (Blow *)&local_2f8,(Attack_rec *)(this + 0x2070),(float *)&local_348);
    lVar19 = (long)iVar18;
    if ((iVar18 - 3U < 2) || (iVar18 - 8U < 2)) {
      bVar4 = false;
      MVar10 = (Missile)0x1;
    }
    else {
      if (iVar18 != 1) {
        bVar21 = iVar18 != 0;
        goto LAB_00eb5af3;
      }
      bVar4 = true;
      MVar10 = (Missile)0x0;
    }
    bVar21 = false;
  }
  if ((bVar21 || MVar10 != (Missile)0x0) || (bVar4)) {
    iVar18 = *(int *)(this + 0x2048);
    if ((iVar18 < 0) ||
       ((*(char *)(item_kinds + 0xcb0 + (long)iVar18 * 0xd28) != '\n' &&
        (iVar18 = *(int *)(this + 0x2050), iVar18 < 0)))) goto LAB_00eb5b30;
    if (this[0x1c] == (Missile)0x0) {
      if (((((*(float *)(cur_mission + 0xd780) <= *(float *)(this + 0x90)) &&
            (*(float *)(this + 0x90) < *(float *)(cur_mission + 0xd788))) &&
           (*(float *)(cur_mission + 0xd784) <= *(float *)(this + 0x94))) &&
          ((*(float *)(this + 0x94) < *(float *)(cur_mission + 0xd78c) &&
           (-20.0 <= *(float *)(this + 0x98))))) && (*(float *)(this + 0x98) < 999.0)) {
        lVar1 = item_kinds + (long)iVar18 * 0xd28;
        if (0 < *(int *)(lVar1 + 0xd10)) {
          pfVar20 = *(float **)(lVar1 + 0xd18);
          pfVar15 = pfVar20 + ((ulong)(*(int *)(lVar1 + 0xd10) - 1) + 1) * 0x30;
          do {
            fVar24 = *pfVar20;
            fVar25 = floorf(fVar24);
            iVar18 = (int)fVar25;
            if (0.5 < fVar24 - fVar25) {
              iVar18 = (int)fVar25 + 1;
            }
            if (iVar18 == -0x34) {
              basic_game._3376_8_ = *(undefined8 *)(this + 0x90);
              basic_game._3384_8_ = *(undefined8 *)(this + 0x98);
              basic_game._3360_4_ = 0;
              basic_game._3364_4_ = 0;
              basic_game._3368_4_ = 0x3f800000;
              basic_game._3344_4_ = local_338._0_4_;
              basic_game._3348_4_ = local_338._4_4_;
              basic_game._3352_4_ = local_338._8_4_;
              fVar25 = (float)basic_game._3352_4_ * (float)basic_game._3352_4_ +
                       (float)basic_game._3348_4_ * (float)basic_game._3348_4_ +
                       (float)basic_game._3344_4_ * (float)basic_game._3344_4_;
              fVar24 = SQRT(fVar25);
              basic_game._3344_16_ = _local_338;
              if (NAN(fVar24)) {
                fVar24 = sqrtf(fVar25);
              }
              if (fVar24 <= 0.0) {
                fVar23 = 0.0;
                basic_game._3344_8_ = 0x3f80000000000000;
                fVar25 = 1.0;
                basic_game._3352_4_ = 0.0;
              }
              else {
                fVar24 = 1.0 / fVar24;
                fVar23 = (float)basic_game._3344_4_ * fVar24;
                fVar25 = (float)basic_game._3348_4_ * fVar24;
                basic_game._3352_4_ = fVar24 * (float)basic_game._3352_4_;
                basic_game._3348_4_ = fVar25;
                basic_game._3344_4_ = fVar23;
              }
              basic_game._3328_4_ =
                   (float)basic_game._3368_4_ * fVar25 -
                   (float)basic_game._3364_4_ * (float)basic_game._3352_4_;
              basic_game._3332_4_ =
                   (float)basic_game._3352_4_ * (float)basic_game._3360_4_ -
                   (float)basic_game._3368_4_ * fVar23;
              basic_game._3336_4_ =
                   fVar23 * (float)basic_game._3364_4_ - fVar25 * (float)basic_game._3360_4_;
              fVar25 = (float)basic_game._3332_4_ * (float)basic_game._3332_4_ +
                       (float)basic_game._3328_4_ * (float)basic_game._3328_4_ +
                       (float)basic_game._3336_4_ * (float)basic_game._3336_4_;
              fVar24 = SQRT(fVar25);
              if (NAN(fVar24)) {
                fVar24 = sqrtf(fVar25);
              }
              if (fVar24 <= 0.0) {
                basic_game._3328_4_ = 0;
                basic_game._3332_4_ = 0x3f800000;
                basic_game._3336_4_ = 0;
              }
              else {
                fVar24 = 1.0 / fVar24;
                basic_game._3328_4_ = (float)basic_game._3328_4_ * fVar24;
                basic_game._3332_4_ = (float)basic_game._3332_4_ * fVar24;
                basic_game._3336_4_ = fVar24 * (float)basic_game._3336_4_;
              }
              basic_game._1984_8_ = SEXT48(*(int *)(this + 0x202c));
              basic_game._3360_4_ =
                   (float)basic_game._3352_4_ * (float)basic_game._3332_4_ -
                   (float)basic_game._3348_4_ * (float)basic_game._3336_4_;
              basic_game._3364_4_ =
                   (float)basic_game._3336_4_ * (float)basic_game._3344_4_ -
                   (float)basic_game._3352_4_ * (float)basic_game._3328_4_;
              basic_game._3368_4_ =
                   (float)basic_game._3328_4_ * (float)basic_game._3348_4_ -
                   (float)basic_game._3332_4_ * (float)basic_game._3344_4_;
              if (this[0x1d] == (Missile)0x0) {
                basic_game._1992_8_ = 10;
              }
              else {
                basic_game._1992_8_ = lVar19;
              }
              Simple_trigger_list::tick((Simple_trigger_list *)(lVar1 + 0xd10),-0x34);
              break;
            }
            pfVar20 = pfVar20 + 0x30;
          } while (pfVar20 != pfVar15);
        }
      }
      goto LAB_00eb5b30;
    }
    if ((*(int *)(this + 0x20) != 0) || (*(int *)(this + 0x14) != 499)) goto LAB_00eb5b50;
LAB_00eb6278:
    *(undefined4 *)(this + 0x20) = 1;
    update_entity_frame(this);
  }
  else {
    if (*(int *)(this + 0x2060) == 1) {
      pMVar17 = this + ((long)*(int *)(this + 0x18) + 0xe) * 0x10;
      pMVar14 = this + ((long)*(int *)(this + 0x14) + 0xe) * 0x10;
      fVar28 = (*(float *)(pMVar17 + 8) - *(float *)(pMVar14 + 8)) * 50.0;
      fVar27 = (*(float *)(pMVar17 + 4) - *(float *)(pMVar14 + 4)) * 50.0;
      fVar22 = (*(float *)pMVar17 - *(float *)pMVar14) * 50.0;
      fVar29 = fVar28 * 0.23 + *(float *)(this + 0x98);
      fVar26 = fVar27 * 0.23 + *(float *)(this + 0x94);
      fVar24 = fVar22 * 0.23 + *(float *)(this + 0x90);
      fVar25 = *(float *)(cur_mission + 0xd91c) - fVar24;
      fVar23 = *(float *)(cur_mission + 0xd920) - fVar26;
      fVar30 = *(float *)(cur_mission + 0xd924) - fVar29;
      if ((((float)local_330 * fVar30 +
            (float)local_338._0_4_ * fVar25 + (float)local_338._4_4_ * fVar23 < 0.0) &&
          (*(float *)(cur_mission + 0xd924) - 1.0 < fVar29)) &&
         (*(undefined4 *)(this + 0x2060) = 3,
         fVar25 * fVar25 + fVar23 * fVar23 + fVar30 * fVar30 < 400.0)) {
        fVar25 = fVar22 * fVar22 + fVar27 * fVar27 + fVar28 * fVar28;
        fVar23 = SQRT(fVar25);
        if (NAN(fVar23)) {
          fVar23 = sqrtf(fVar25);
        }
        iVar18 = 0x30;
        lVar19 = (long)*(int *)(this + 0x2048) * 0xd28 + item_kinds;
        cVar11 = *(char *)(lVar19 + 0xcb0);
        if ((cVar11 != '\t') && (iVar18 = 0x2f, cVar11 != '\b')) {
          iVar18 = 0x32;
          uVar16 = (uint)*(undefined8 *)(lVar19 + 0xcb8) & 0xff000;
          if (uVar16 != 0x10000) {
            if (uVar16 == 0x30000) {
              iVar18 = 0x33;
            }
            else if (uVar16 == 0x40000) {
              iVar18 = 0x31;
            }
            else {
              iVar18 = (uVar16 != 0x20000) + 0x34;
            }
          }
        }
        local_320 = 0xffffffff;
        local_31c = 0;
        local_304 = 0;
        local_348 = local_348 & 0xffffffff00000000;
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        local_328 = this + 0x2064;
        local_308 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.08 +
                    fVar23 * 0.01 + 0.92;
        local_318 = CONCAT44(fVar26,fVar24);
        local_310 = (ulong)(uint)fVar29;
        Game_sounds::play_sound_code
                  ((Game_sounds *)&game_sounds,iVar18,(rglSound_properties *)&local_328,
                   (int *)&local_348);
        *(float *)(this + 0x2068) = (float)rgl_cur_msec / 100000.0;
      }
    }
LAB_00eb5b30:
    if ((*(int *)(this + 0x20) == 0) && (*(int *)(this + 0x14) == 499)) goto LAB_00eb6278;
    if ((byte)this[0x1c] < (byte)MVar10) {
      fVar25 = (*(float *)(cur_mission + 0xd924) - *(float *)(this + 0x98)) *
               (*(float *)(cur_mission + 0xd924) - *(float *)(this + 0x98)) +
               (*(float *)(cur_mission + 0xd920) - *(float *)(this + 0x94)) *
               (*(float *)(cur_mission + 0xd920) - *(float *)(this + 0x94)) +
               (*(float *)(cur_mission + 0xd91c) - *(float *)(this + 0x90)) *
               (*(float *)(cur_mission + 0xd91c) - *(float *)(this + 0x90));
      fVar24 = SQRT(fVar25);
      if (NAN(fVar24)) {
        fVar24 = sqrtf(fVar25);
      }
      if (fVar24 < 40.0) {
        uVar16 = *(uint *)(this + 0x2060);
        if ((uVar16 & 0xfffffffd) == 1) {
          lVar19 = (long)*(int *)(this + 0x2048) * 0xd28 + item_kinds;
          cVar11 = *(char *)(lVar19 + 0xcb0);
          if (cVar11 == '\t') {
            iVar18 = 0x3e;
            if (uVar16 == 1) {
              iVar18 = 0x37;
            }
          }
          else {
LAB_00eb692d:
            if (cVar11 == '\b') {
              iVar18 = 0x36;
              if (uVar16 != 1) {
                iVar18 = 0x3d;
              }
            }
            else {
              uVar13 = (uint)*(undefined8 *)(lVar19 + 0xcb8) & 0xff000;
              if (uVar13 == 0x10000) {
                iVar18 = 0x39;
                if (uVar16 != 1) {
                  iVar18 = 0x40;
                }
              }
              else if (uVar13 == 0x30000) {
                iVar18 = 0x3a;
                if (uVar16 != 1) {
                  iVar18 = 0x41;
                }
              }
              else if (uVar13 == 0x20000) {
                iVar18 = 0x3b;
                if (uVar16 != 1) {
                  iVar18 = 0x42;
                }
              }
              else if (uVar13 == 0x40000) {
                iVar18 = 0x38;
                if (uVar16 != 1) {
                  iVar18 = 0x3f;
                }
              }
              else {
                iVar18 = 0x3c;
                if (uVar16 != 1) {
                  iVar18 = 0x43;
                }
              }
            }
          }
LAB_00eb6984:
          iVar12 = *(int *)(this + 0x2064);
          if ((-1 < iVar12) && ((float)rgl_cur_msec / 100000.0 - 0.6 < *(float *)(this + 0x2068)))
          goto LAB_00eb6370;
        }
        else {
          if (((uVar16 == 0) && (-1 < *(int *)(cur_mission + 0xd0))) &&
             (*(int *)(cur_mission + 0xd0) == *(int *)(this + 0x202c))) {
            lVar19 = (long)*(int *)(this + 0x2048) * 0xd28 + item_kinds;
            cVar11 = *(char *)(lVar19 + 0xcb0);
            if (cVar11 != '\t') goto LAB_00eb692d;
            iVar18 = 0x3e;
            goto LAB_00eb6984;
          }
          iVar12 = *(int *)(this + 0x2064);
          if ((iVar12 < 0) ||
             (iVar18 = -1, *(float *)(this + 0x2068) <= (float)rgl_cur_msec / 100000.0 - 0.6))
          goto LAB_00eb5b50;
LAB_00eb6370:
          rglSound_manager::stop_sound((rglSound_manager *)rgl_sound_manager,iVar12);
          if (iVar18 == -1) goto LAB_00eb5b50;
        }
        local_310 = *(ulong *)(this + 0x98);
        local_318 = *(undefined8 *)(this + 0x90);
        local_328 = (Missile *)0x0;
        local_320 = 0xffffffff;
        local_31c = 0;
        local_308 = 1.0;
        local_304 = 0;
        local_348 = local_348 & 0xffffffff00000000;
        Game_sounds::play_sound_code
                  ((Game_sounds *)&game_sounds,iVar18,(rglSound_properties *)&local_328,
                   (int *)&local_348);
      }
    }
  }
LAB_00eb5b50:
  update_entity_frame(this);
  iVar18 = basic_game._32304_4_;
  pMVar9 = cur_mission;
  if ((basic_game._32304_4_ != 1) && (*(int *)(this + 0x20) != 0)) {
    if (*(int *)(this + 0x20) == 2) {
      lVar19 = (long)*(int *)(this + 0x2050) * 0xd28 + item_kinds;
      bVar2 = *(byte *)(lVar19 + 0xcb0);
      if ((bVar2 < 0xb) && ((1L << (bVar2 & 0x3f) & 0x460U) != 0)) {
        *(undefined4 *)(this + 0x20) = 1;
        if ((*(float *)(pMVar9 + 0xd780) <= *(float *)(this + 0x60)) &&
           ((((*(float *)(this + 0x60) < *(float *)(pMVar9 + 0xd788) &&
              (*(float *)(pMVar9 + 0xd784) <= *(float *)(this + 100))) &&
             (*(float *)(this + 100) < *(float *)(pMVar9 + 0xd78c))) &&
            ((-20.0 <= *(float *)(this + 0x68) && (*(float *)(this + 0x68) < 999.0)))))) {
          lVar3 = *(longlong *)(this + 0x2050);
          local_348._4_4_ = (uint)((ulong)lVar3 >> 0x20);
          uVar16 = local_348._4_4_;
          iVar18 = 0;
          if (*(int *)(this + 0x2050) < 0) {
          }
          else {
            iVar12 = *(int *)(lVar19 + 0xcf4);
            if (iVar12 != 0) {
              if (local_348._4_4_ >> 0x18 == 0x2a) {
                local_348 = lVar3;
                fVar24 = floorf((float)iVar12 * 0.13);
                iVar18 = (int)fVar24 + 1;
                if ((float)iVar12 * 0.13 - fVar24 <= 0.5) {
                  iVar18 = (int)fVar24;
                }
                if (iVar18 < 1) {
                  iVar18 = 1;
                }
                iVar18 = iVar18 + iVar12;
                lVar3 = local_348;
              }
              else {
                iVar18 = iVar12;
              }
            }
          }
          local_348 = lVar3;
          local_354[0] = -1;
          local_354[1] = 7;
          local_348 = CONCAT44(uVar16 & 0xffffff00 | iVar18 - 1U,(float)local_348);
          local_34c = (float)(int)module_ini_options._340_4_;
          Mission::add_mission_object
                    (pMVar9,local_354 + 1,(int *)&local_348,(int *)((long)&local_348 + 4),
                     (rglMatrix_frame *)(this + 0x30),local_354,&local_34c);
          iVar18 = basic_game._32304_4_;
        }
      }
    }
    if (iVar18 != 0) {
      MPL_event::MPL_event((MPL_event *)&local_268);
      switch(*(undefined4 *)(this + 0x20)) {
      case 1:
        Network_manager::get_missile_make_invisible_event
                  ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)(this + 0xc));
        break;
      case 2:
        Network_manager::get_missile_stick_on_static_event
                  ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)(this + 0xc),
                   (rglMatrix_frame *)(this + 0x30));
        break;
      case 3:
        Network_manager::get_missile_stick_on_agent_event
                  ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)(this + 0xc),
                   (int *)(this + 0x28),(int *)(this + 0x2c),(rglMatrix_frame *)(this + 0x30));
        break;
      case 4:
        Network_manager::get_missile_stick_on_mission_object_event
                  ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)(this + 0xc),
                   (int *)(this + 0x24),(rglMatrix_frame *)(this + 0x30));
        break;
      case 5:
        Network_manager::get_missile_stick_on_shield_event
                  ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)(this + 0xc),
                   (int *)(this + 0x28),(rglMatrix_frame *)(this + 0x30));
      }
      Server_network::broadcast_event_to_players_on_map
                ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_268);
    }
    stick_and_remove_missile(this);
  }
LAB_00eb55e3:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

