// Tactical_window::update_focus_object()  Linux 0xefce90

/* Tactical_window::update_focus_object() */

void __thiscall Tactical_window::update_focus_object(Tactical_window *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  long *plVar6;
  char cVar7;
  int iVar8;
  Agent *this_00;
  ulong uVar9;
  rglString *prVar10;
  long lVar11;
  long lVar12;
  rglString *prVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  rglBody_part **pprVar17;
  int iVar18;
  char *pcVar19;
  Agent *pAVar20;
  undefined8 *puVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  long in_FS_OFFSET;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fStack_21098;
  float fStack_21094;
  float fStack_21088;
  int iStack_2107c;
  float fStack_21078;
  float fStack_21074;
  uint uStack_21070;
  int iStack_2103c;
  int iStack_21038;
  undefined4 uStack_21034;
  undefined8 uStack_21028;
  undefined8 uStack_21020;
  float fStack_21018;
  float fStack_21014;
  float fStack_21010;
  undefined4 uStack_2100c;
  float fStack_21008;
  float fStack_21004;
  float fStack_21000;
  rglIntersection arStack_20ff8 [16];
  float fStack_20fe8;
  float fStack_20fe4;
  float fStack_20fe0;
  undefined **ppuStack_20fc8;
  undefined4 uStack_20fc0;
  undefined4 uStack_20fbc;
  undefined4 uStack_20fb8;
  undefined4 uStack_20fb4;
  undefined4 uStack_20fb0;
  undefined4 uStack_20fac;
  undefined4 uStack_20fa8;
  undefined8 uStack_20fa0;
  undefined4 uStack_20f98;
  undefined4 uStack_20f94;
  undefined4 uStack_20f90;
  undefined4 uStack_20f88;
  undefined4 uStack_20f84;
  undefined4 uStack_20f80;
  undefined1 auStack_20f78 [8];
  ulong uStack_20f70;
  undefined1 auStack_20f68 [8];
  undefined8 uStack_20f60;
  undefined8 uStack_20f58;
  undefined8 uStack_20f50;
  undefined8 uStack_20f48;
  undefined8 uStack_20f40;
  undefined4 uStack_20f38;
  rglString arStack_20f28 [20];
  int iStack_20f14;
  rglString arStack_20e88 [20];
  int iStack_20e74;
  rglString arStack_20de8 [160];
  rglString arStack_20d48 [160];
  rglString arStack_20ca8 [160];
  rglString arStack_20c08 [160];
  rglString arStack_20b68 [160];
  rglString arStack_20ac8 [160];
  rglString arStack_20a28 [160];
  rglString arStack_20988 [160];
  rglString arStack_208e8 [160];
  rglString arStack_20848 [160];
  rglString arStack_207a8 [160];
  rglString arStack_20708 [160];
  rglString arStack_20668 [160];
  rglString arStack_205c8 [160];
  rglString arStack_20528 [160];
  rglString arStack_20488 [160];
  rglString arStack_203e8 [160];
  rglString arStack_20348 [160];
  rglString arStack_202a8 [160];
  rglString arStack_20208 [160];
  undefined4 uStack_20168;
  undefined4 uStack_20164;
  rglBody_part *aprStack_200c8 [8192];
  undefined8 uStack_100c8;
  float afStack_100c0 [6];
  undefined4 uStack_100a8;
  undefined4 uStack_100a4;
  undefined4 uStack_100a0;
  undefined4 uStack_10098;
  undefined4 uStack_10094;
  undefined4 uStack_10090;
  char local_c8 [136];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  bVar3 = *(float *)(*(long *)(this + 0x170) + 0x390) <= -0.001;
  bVar4 = 0.001 <= *(float *)(*(long *)(this + 0x170) + 0x390);
  if (this[0x5e8] == (Tactical_window)0x0) {
    bVar5 = true;
  }
  else {
    bVar5 = (float)((&rgl_cur_msec)[*(int *)(this + 0x5d8)] - *(long *)(this + 0x5e0)) / 100000.0 <=
            0.3;
  }
  this_00 = (Agent *)((ulong)(*(uint *)(cur_mission + 0x1a) & 0xf) * 0x94c0 +
                     *(long *)(cur_mission[5] + (ulong)(*(uint *)(cur_mission + 0x1a) >> 4) * 8));
  uStack_21020 = *(undefined8 *)(this_00 + 0x4c);
  uStack_21028 = *(undefined8 *)(this_00 + 0x44);
  fVar26 = (float)Agent::get_eye_height(this_00);
  if (DAT_040f55a0 < 0) {
    if (((-1 < DAT_040f55a4) && ((&rgl_keys)[DAT_040f55a4] != 0)) && (*(int *)(this + 0x4d8) != 9))
    goto LAB_00efcfb5;
LAB_00efd8e6:
    fVar27 = (float)*(undefined8 *)(this_00 + 0x9478);
    fStack_21094 = (float)((ulong)*(undefined8 *)(this_00 + 0x9478) >> 0x20);
    fVar29 = (float)*(undefined8 *)(this_00 + 0x9480);
  }
  else {
    if ((((DAT_040f55a4 < 0) || ((&rgl_keys)[DAT_040f55a4] == 0)) &&
        ((&rgl_keys)[DAT_040f55a0] == 0)) || (*(int *)(this + 0x4d8) == 9)) goto LAB_00efd8e6;
LAB_00efcfb5:
    fVar27 = *(float *)(this + 0x45c);
    fStack_21094 = *(float *)(this + 0x460);
    fVar29 = *(float *)(this + 0x464);
  }
  fVar28 = 1000.5;
  if ((bVar5) && (fVar28 = 10.5, bVar3 || bVar4)) {
    fVar28 = 100.5;
  }
  uStack_20fc0 = 0xffffffff;
  uStack_20fbc = 8;
  uStack_20fb8 = 0xffffffff;
  uStack_20fb4 = 100000000;
  uStack_20fb0 = 100000000;
  uStack_20fac = 0xfa0a1f00;
  uStack_20fa8 = 0xfa0a1f00;
  fStack_21018 = fVar28 * fVar27 + (float)uStack_21028;
  uStack_20f98 = 0;
  uStack_20f94 = 0;
  uStack_20f90 = 0;
  uStack_20f88 = 0;
  uStack_20f84 = 0;
  uStack_20f80 = 0;
  uStack_20fa0 = 0;
  ppuStack_20fc8 = &PTR__rglCapsule_01419a20;
  uStack_20f38 = 0x38d1b717;
  fStack_21010 = fVar28 * fVar29 + fVar26 + (float)uStack_21020;
  fStack_21014 = fVar28 * fStack_21094 + uStack_21028._4_4_;
  uStack_20f60 = CONCAT44(uStack_2100c,fStack_21010);
  auStack_20f68 = (undefined1  [8])CONCAT44(fStack_21014,fStack_21018);
  uStack_21028 = CONCAT44(fStack_21094 * 0.05 + uStack_21028._4_4_,
                          fVar27 * 0.05 + (float)uStack_21028);
  uStack_21020 = CONCAT44((int)((ulong)uStack_21020 >> 0x20),
                          fVar29 * 0.05 + fVar26 + (float)uStack_21020);
  uStack_20f58 = uStack_21028;
  auStack_20f78 = (undefined1  [8])uStack_21028;
  uStack_100c8._0_4_ = 1.0;
  uStack_100c8._4_4_ = 0.0;
  afStack_100c0[0] = 0.0;
  afStack_100c0[2] = 0.0;
  afStack_100c0[3] = 1.0;
  afStack_100c0[4] = 0.0;
  uStack_100a8 = 0;
  uStack_100a4 = 0;
  uStack_100a0 = 0x3f800000;
  uStack_10098 = 0;
  uStack_10094 = 0;
  uStack_10090 = 0;
  uStack_20f70 = uStack_21020;
  uStack_20f50 = uStack_21020;
  uStack_20f48 = auStack_20f68;
  uStack_20f40 = uStack_20f60;
  _auStack_20f78 =
       rglMatrix_frame::transform_to_parent
                 ((rglMatrix_frame *)&uStack_100c8,(rglVec3 *)&uStack_20f58);
  _auStack_20f68 =
       rglMatrix_frame::transform_to_parent
                 ((rglMatrix_frame *)&uStack_100c8,(rglVec3 *)&uStack_20f48);
  fStack_21088 = *(float *)(*(long *)(this + 0x170) + 0x4f4);
  if ((!bVar5) || (iVar18 = 0x1200110, bVar3 || bVar4)) {
    iVar18 = 0x1200100;
  }
  rglScene_map::get_body_parts_near_ray
            ((rglScene_map *)*cur_mission,(rglVec2 *)&uStack_21028,(rglVec2 *)&fStack_21018,iVar18,
             aprStack_200c8,&iStack_2103c);
  if (iStack_2103c < 1) {
    fStack_21074 = 1e+09;
    fStack_21098 = fStack_21074;
  }
  else {
    pprVar17 = aprStack_200c8;
    iVar18 = 0;
    fStack_21074 = 1e+09;
    fStack_21098 = 1e+09;
    do {
      while( true ) {
        iVar8 = (**(code **)(*(long *)*pprVar17 + 0x10))();
        if (iVar8 == 2) break;
LAB_00efd2d0:
        iVar18 = iVar18 + 1;
        pprVar17 = pprVar17 + 1;
        if (iStack_2103c <= iVar18) goto LAB_00efd398;
      }
      iVar8 = rgl_intersect_bodies(*pprVar17,(rglBody_part *)&ppuStack_20fc8,1,arStack_20ff8);
      if (iVar8 == 0) goto LAB_00efd2d0;
      afStack_100c0[0] = fStack_20fe0 - (float)uStack_21020;
      uStack_100c8._4_4_ = fStack_20fe4 - uStack_21028._4_4_;
      uStack_100c8._0_4_ = fStack_20fe8 - (float)uStack_21028;
      fVar26 = (float)rglVec3::normalize((rglVec3 *)&uStack_100c8);
      if (fStack_21098 <= fVar26) goto LAB_00efd2d0;
      iVar18 = iVar18 + 1;
      pprVar17 = pprVar17 + 1;
      fStack_21074 = fVar26;
      fStack_21088 = fVar26;
      fStack_21098 = fVar26;
    } while (iVar18 < iStack_2103c);
  }
LAB_00efd398:
  fStack_21000 = (float)uStack_20f60 - (float)uStack_20f70;
  fStack_21004 = (float)auStack_20f68._4_4_ - (float)auStack_20f78._4_4_;
  fStack_21008 = (float)auStack_20f68._0_4_ - (float)auStack_20f78._0_4_;
  iVar18 = 0;
  rglVec3::normalize((rglVec3 *)&fStack_21008);
  uStack_20f38 = 0x3dcccccd;
  auStack_20f78 =
       (undefined1  [8])
       CONCAT44(fStack_21004 * 0.1 + (float)auStack_20f78._4_4_,
                fStack_21008 * 0.1 + (float)auStack_20f78._0_4_);
  uStack_20f70 = (ulong)(uint)(fStack_21000 * 0.1 + (float)uStack_20f70);
  fStack_21098 = fStack_21098 + 0.49;
  lVar12 = *cur_mission;
  puVar21 = *(undefined8 **)(lVar12 + 0xe0);
  if (puVar21 < *(undefined8 **)(lVar12 + 0xe8)) {
    do {
      uVar9 = (**(code **)(*(long *)*puVar21 + 0x10))();
      if ((int)uVar9 == 9) {
LAB_00efd930:
        lVar11 = (long)iVar18;
        iVar18 = iVar18 + 1;
        aprStack_200c8[lVar11 + 0x2000] = (rglBody_part *)*puVar21;
      }
      else if ((uVar9 & 1) != 0) {
        uVar15 = 9;
        do {
          uVar9 = uVar9 >> 1 & 0x7fffffff;
          uVar15 = uVar15 >> 1;
        } while ((((uint)uVar9 ^ (uint)uVar15) & 1) == 0);
        if ((uint)uVar15 == 0) goto LAB_00efd930;
      }
      puVar21 = puVar21 + 1;
    } while (puVar21 < *(undefined8 **)(lVar12 + 0xe8));
    if (iVar18 == 0) {
      fStack_21078 = fStack_21088;
      uStack_21070 = 0xffffffff;
      iStack_2107c = -1;
    }
    else {
      pfVar25 = (float *)&uStack_100c8;
      fStack_21078 = fStack_21088;
      uStack_21070 = 0xffffffff;
      iStack_2107c = -1;
      do {
        while( true ) {
          lVar12 = *(long *)pfVar25;
          if (*(rglBody_part **)(lVar12 + 0xa8) != (rglBody_part *)0x0) break;
LAB_00efd530:
          pfVar25 = pfVar25 + 2;
          if (afStack_100c0 + (ulong)(iVar18 - 1) * 2 == pfVar25) goto LAB_00efd6c3;
        }
        iVar8 = rgl_intersect_bodies
                          (*(rglBody_part **)(lVar12 + 0xa8),(rglBody_part *)&ppuStack_20fc8,1,
                           arStack_20ff8);
        plVar6 = cur_mission;
        if (iVar8 == 0) goto LAB_00efd530;
        fVar26 = (fStack_20fe0 - (float)uStack_21020) * (fStack_20fe0 - (float)uStack_21020) +
                 (fStack_20fe4 - uStack_21028._4_4_) * (fStack_20fe4 - uStack_21028._4_4_) +
                 (fStack_20fe8 - (float)uStack_21028) * (fStack_20fe8 - (float)uStack_21028);
        if (fStack_21098 * fStack_21098 < fVar26) goto LAB_00efd530;
        if (*(int *)(lVar12 + 0x18) != 0xb) {
          if (*(int *)(lVar12 + 0x18) != 0xc) goto LAB_00efd530;
          uVar16 = *(uint *)(lVar12 + 0x14);
          lVar12 = (ulong)(uVar16 & 0xf) * 0x2b8 +
                   *(long *)(cur_mission[0x1b36] + (ulong)(uVar16 >> 4) * 8);
          iStack_21038 = *(int *)(lVar12 + 0x1b4);
          if ((iStack_21038 == 0) || (iStack_21038 == 10)) {
            lVar11 = (long)*(int *)(lVar12 + 0x1b8) * 0x118 + mob_kinds;
            if (*(char *)(lVar11 + 0x98) == '\x05') {
              iStack_2107c = 5;
              goto LAB_00efdb13;
            }
            if (*(char *)(lVar11 + 0x98) == '\n') {
              if (fVar26 < 16.0) {
                iStack_2107c = 8;
                goto LAB_00efdb13;
              }
            }
            else if (0 < *(int *)(lVar11 + 0x100)) {
              pfVar22 = *(float **)(lVar11 + 0x108);
              pfVar23 = pfVar22 + ((ulong)(*(int *)(lVar11 + 0x100) - 1) * 3 + 3) * 0x10;
              pfVar24 = pfVar22;
              do {
                fVar27 = *pfVar24;
                fVar29 = floorf(fVar27);
                iVar8 = (int)fVar29;
                if (0.5 < fVar27 - fVar29) {
                  iVar8 = (int)fVar29 + 1;
                }
                if (iVar8 == -0x2c) {
                  if ((basic_game._32304_4_ != 0) || (module_ini_options._464_4_ != 0)) {
                    if (((float)((&rgl_cur_msec)[*(int *)(lVar12 + 0x1a0)] -
                                *(long *)(lVar12 + 0x1a8)) / 100000.0 < 0.0) ||
                       (uVar14 = *(uint *)(plVar6 + 0x1a), (int)uVar14 < 0)) goto LAB_00efd9e8;
                    cVar7 = Agent::can_use_item((Agent *)((ulong)(uVar14 & 0xf) * 0x94c0 +
                                                         *(long *)(plVar6[5] +
                                                                  (ulong)(uVar14 >> 4) * 8)),uVar16)
                    ;
                    if (cVar7 == '\0') goto LAB_00efd9e8;
                    iStack_2107c = 9;
                    goto LAB_00efdb13;
                  }
                  break;
                }
                pfVar24 = pfVar24 + 0x30;
              } while (pfVar24 != pfVar23);
              do {
                fVar27 = *pfVar22;
                fVar29 = floorf(fVar27);
                iVar8 = (int)fVar29;
                if (0.5 < fVar27 - fVar29) {
                  iVar8 = (int)fVar29 + 1;
                }
                if (iVar8 == -0x2a) {
                  if (0.0 < *(float *)(lVar12 + 0x274)) {
                    iStack_2107c = 10;
                    goto LAB_00efdb13;
                  }
                  break;
                }
                pfVar22 = pfVar22 + 0x30;
              } while (pfVar23 != pfVar22);
            }
LAB_00efd9e8:
            if (iStack_2107c != -1) goto LAB_00efdb1b;
          }
          else {
            if (iStack_21038 != 5) {
              cVar7 = Basic_game::is_mission_object_meta_type_spawned_item
                                ((Basic_game *)basic_game,&iStack_21038);
              if (cVar7 != '\0') {
                iStack_2107c = 7;
                goto LAB_00efdb13;
              }
              goto LAB_00efd9e8;
            }
            if ((((int)cur_meta_mission._708_4_ < 1) || (*(int *)(lVar12 + 0x25c) < 0)) ||
               (*(int *)(game_menus + (long)(int)cur_meta_mission._708_4_ * 0x288 + 0x278) <=
                *(int *)(lVar12 + 0x25c))) goto LAB_00efd9e8;
            iStack_2107c = 6;
LAB_00efdb13:
            uStack_21070 = uVar16;
LAB_00efdb1b:
            fStack_21074 = SQRT(fVar26);
            if (NAN(fStack_21074)) {
              fStack_21074 = sqrtf(fVar26);
            }
            fStack_21098 = fStack_21074;
          }
          fVar26 = fStack_21098;
          if (fStack_21088 <= fStack_21098) {
            fVar26 = fStack_21088;
          }
          fVar27 = fStack_21098;
          if (fStack_21078 <= fStack_21098) {
            fVar27 = fStack_21078;
          }
          fStack_21078 = fVar27;
          fStack_21088 = fVar26;
          goto LAB_00efd530;
        }
        uVar16 = *(uint *)(lVar12 + 0x14);
        pAVar20 = (Agent *)((ulong)(uVar16 & 0xf) * 0x94c0 +
                           *(long *)(cur_mission[5] + (ulong)(uVar16 >> 4) * 8));
        if (*(int *)(pAVar20 + 0x2c) == 0) {
          if (uVar16 != *(uint *)(cur_mission + 0x1a)) {
            cVar7 = Agent::is_enemy(this_00,pAVar20);
            if (cVar7 == '\0') {
              uStack_21070 = *(uint *)(lVar12 + 0x14);
              fStack_21098 = SQRT(fVar26);
              if (NAN(fStack_21098)) {
                fStack_21098 = sqrtf(fVar26);
              }
              fVar27 = *(float *)(lVar12 + 0x9c) - uStack_21028._4_4_;
              fVar29 = *(float *)(lVar12 + 0x98) - (float)uStack_21028;
              fVar26 = *(float *)(lVar12 + 0xa0) - (float)uStack_21020;
              fVar26 = fVar26 * fVar26 + fVar27 * fVar27 + fVar29 * fVar29;
              fStack_21074 = SQRT(fVar26);
              if (NAN(fStack_21074)) {
                fStack_21074 = sqrtf(fVar26);
              }
              iStack_2107c = 1;
            }
          }
        }
        else if (((*(int *)(pAVar20 + 0x2c) == 1) &&
                 (*(char *)((long)*(int *)(pAVar20 + 0x2d4) * 0xd28 + item_kinds + 0xcb0) == '\x01')
                 ) && ((*(int *)(pAVar20 + 0x124) == -1 &&
                       ((*(int *)(pAVar20 + 0x34) == 1 && (*(int *)(pAVar20 + 0x9384) == 2)))))) {
          fStack_21098 = SQRT(fVar26);
          if (NAN(fStack_21098)) {
            fStack_21098 = sqrtf(fVar26);
          }
          fVar27 = *(float *)(lVar12 + 0x9c) - uStack_21028._4_4_;
          fVar29 = *(float *)(lVar12 + 0x98) - (float)uStack_21028;
          fVar26 = *(float *)(lVar12 + 0xa0) - (float)uStack_21020;
          fVar26 = fVar27 * fVar27 + fVar29 * fVar29 + fVar26 * fVar26;
          fStack_21074 = SQRT(fVar26);
          if (NAN(fStack_21074)) {
            fStack_21074 = sqrtf(fVar26);
          }
          iStack_2107c = 2;
          uStack_21070 = uVar16;
        }
        pfVar25 = pfVar25 + 2;
        fVar26 = fStack_21098;
        if (fStack_21088 <= fStack_21098) {
          fVar26 = fStack_21088;
        }
        fStack_21088 = fVar26;
      } while (afStack_100c0 + (ulong)(iVar18 - 1) * 2 != pfVar25);
    }
  }
  else {
    fStack_21078 = fStack_21088;
    uStack_21070 = 0xffffffff;
    iStack_2107c = -1;
  }
LAB_00efd6c3:
  if (10.5 < fStack_21074) {
    iStack_2107c = -1;
    if (*(int *)(this_00 + 0x120) == -1) {
LAB_00efddc7:
      if ((((*(float *)(cur_mission + 0x1af3) - 0.5 < *(float *)(this_00 + 0x44)) &&
           (0.5 < *(float *)(this_00 + 0x9478))) ||
          ((*(float *)((long)cur_mission + 0xd79c) - 0.5 < *(float *)(this_00 + 0x48) &&
           (0.5 < *(float *)(this_00 + 0x947c))))) ||
         (((*(float *)(this_00 + 0x44) < *(float *)(cur_mission + 0x1af2) + 0.5 &&
           (*(float *)(this_00 + 0x9478) <= -0.5 && *(float *)(this_00 + 0x9478) != -0.5)) ||
          ((*(float *)(this_00 + 0x48) < *(float *)((long)cur_mission + 0xd794) + 0.5 &&
           (*(float *)(this_00 + 0x947c) <= -0.5 && *(float *)(this_00 + 0x947c) != -0.5)))))) {
        iStack_2107c = 8;
        uVar16 = 0;
      }
      else {
        iStack_2107c = -1;
        uVar16 = 0;
      }
    }
    else {
LAB_00efdcab:
      if ((-0.96590996 < *(float *)(this + 0x480) || *(float *)(this + 0x480) == -0.96590996) ||
         (0.0001 <= ABS(*(float *)(this_00 + 0x2f8)))) goto LAB_00efddbc;
      iStack_2107c = 3;
LAB_00efdcf2:
      uVar16 = 0;
    }
    goto LAB_00efd760;
  }
  if ((iStack_2107c == -1) || (iStack_2107c == 10)) {
    if (*(int *)(this_00 + 0x120) != -1) goto LAB_00efdcab;
LAB_00efddbc:
    if (iStack_2107c == -1) goto LAB_00efddc7;
  }
  if (iStack_2107c == 1) {
    if (*(char *)((long)cur_mission + 0xdbcc) == '\0') {
LAB_00efdd21:
      if (((((*(byte *)((long)(int)cur_mission[0x190b] * 0x208 + mission_templates + 0x130) & 2) !=
             0) || ((*(byte *)((long)cur_mission + 0xd77c) & 1) != 0)) &&
          (uVar16 = 0, cur_game[0x14484] == (Game)0x0)) ||
         (uVar16 = 0, cur_game[0x14485] != (Game)0x0)) goto LAB_00efd760;
    }
    else {
      cVar7 = Agent::is_enemy((Agent *)((ulong)(*(uint *)(cur_mission + 0x1a) & 0xf) * 0x94c0 +
                                       *(long *)(cur_mission[5] +
                                                (ulong)(*(uint *)(cur_mission + 0x1a) >> 4) * 8)),
                              (Agent *)((ulong)(uStack_21070 & 0xf) * 0x94c0 +
                                       *(long *)(cur_mission[5] + (ulong)(uStack_21070 >> 4) * 8)));
      if (cVar7 != '\0') goto LAB_00efdd21;
    }
    if (*(char *)((long)cur_mission + 0xdbcc) == '\0') {
      uVar16 = (uint)(fStack_21074 < 3.5);
    }
    else {
LAB_00efe406:
      uVar16 = (uint)(fStack_21074 < 5.0);
    }
  }
  else if (iStack_2107c == 2) {
    uVar16 = 0;
    if (*(int *)(this_00 + 0x120) == -1) {
      lVar12 = (ulong)(uStack_21070 & 0xf) * 0x94c0;
      iVar18 = Item::get_difficulty
                         ((Item *)(lVar12 + *(long *)(cur_mission[5] +
                                                     (ulong)(uStack_21070 >> 4) * 8) + 0x2d4));
      iStack_21038 = 0x18;
      iVar8 = Game::troop_get_skill_level(cur_game,(int *)(cur_game + 0x74c),&iStack_21038,true);
      if (iVar18 <= iVar8) {
        lVar12 = lVar12 + *(long *)(cur_mission[5] + (ulong)(uStack_21070 >> 4) * 8);
        fVar27 = *(float *)(lVar12 + 0x48) - *(float *)(this_00 + 0x48);
        fVar29 = *(float *)(lVar12 + 0x44) - *(float *)(this_00 + 0x44);
        fVar26 = *(float *)(lVar12 + 0x4c) - *(float *)(this_00 + 0x4c);
        uVar16 = (uint)(fVar26 * fVar26 + fVar27 * fVar27 + fVar29 * fVar29 < 1.6899998);
      }
    }
  }
  else {
    if (iStack_2107c != 4) {
      if (iStack_2107c != 5) {
        if ((iStack_2107c == 6) || (iStack_2107c == 7)) {
LAB_00efe41d:
          uVar16 = (uint)(fStack_21074 < 2.7);
        }
        else if (iStack_2107c == 9) {
          if ((basic_game._32304_4_ != 0) || (uVar16 = 0, module_ini_options._464_4_ != 0))
          goto LAB_00efe41d;
        }
        else {
          uVar16 = 0;
          if (((iStack_2107c == 10) && (-1 < (int)uStack_21070)) &&
             (((int)uStack_21070 < *(int *)((long)cur_mission + 0xd994) &&
              (lVar12 = (ulong)(uStack_21070 & 0xf) * 0x2b8 +
                        *(long *)(cur_mission[0x1b36] + (ulong)(uStack_21070 >> 4) * 8),
              *(int *)(lVar12 + 8) != 0)))) {
            if ((*(byte *)((long)*(int *)(lVar12 + 0x1b8) * 0x118 + mob_kinds + 0x99) & 0x80) == 0)
            goto LAB_00efdcf2;
            uVar16 = (uint)(fStack_21074 < 3.6);
          }
        }
        goto LAB_00efd760;
      }
      goto LAB_00efe406;
    }
    uVar16 = (uint)(fStack_21074 < 2.5);
  }
LAB_00efd760:
  rglString::rglString(arStack_20f28);
                    /* try { // try from 00efd775 to 00efd779 has its CatchHandler @ 00efee8c */
  rglString::rglString(arStack_20e88);
                    /* try { // try from 00efd786 to 00efd89c has its CatchHandler @ 00efef10 */
  rglWindow_manager::set_overlay_mesh((rglWindow_manager *)&rgl_window_manager,(rglMesh *)0x0,true);
  uStack_20168 = 0x3f000000;
  uStack_20164 = 0x3e6b851f;
  rglWindow_manager::set_overlay_mesh_position
            ((rglWindow_manager *)&rgl_window_manager,(rglVec2 *)&uStack_20168,1);
  if (iStack_2107c == 1) {
    if (*(char *)((long)cur_mission + 0xcd91) == '\0') {
      lVar12 = (ulong)(uStack_21070 & 0xf) * 0x94c0 +
               *(long *)(cur_mission[5] + (ulong)(uStack_21070 >> 4) * 8);
LAB_00efe084:
      pcVar19 = (char *)((long)*(int *)(lVar12 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8));
      prVar10 = (rglString *)(pcVar19 + 8);
      if (*pcVar19 == '\0') {
        prVar13 = (rglString *)
                  Language_Manager::get_data_text
                            ((Language_Manager *)&language_manager,(rglString *)(pcVar19 + 0x1d0));
        prVar10 = (rglString *)(pcVar19 + 8);
        if (prVar13 != (rglString *)0x0) {
          prVar10 = prVar13;
        }
      }
                    /* try { // try from 00efe0b6 to 00efe0e4 has its CatchHandler @ 00efef10 */
      rglString::operator=(arStack_20f28,prVar10);
    }
    else {
      lVar12 = (ulong)(uStack_21070 & 0xf) * 0x94c0 +
               *(long *)(cur_mission[5] + (ulong)(uStack_21070 >> 4) * 8);
      if (*(int *)(lVar12 + 0x3c) < 0) goto LAB_00efe084;
      rglString::operator=
                (arStack_20f28,
                 (rglString *)(&DAT_03127130 + (long)*(int *)(lVar12 + 0x3c) * 0x103c8));
    }
    if (uVar16 != 0) {
      if (*(char *)((long)cur_mission + 0xdbcc) == '\0') {
                    /* try { // try from 00efe8a6 to 00efe8aa has its CatchHandler @ 00efef10 */
        rglString::rglString(arStack_20d48,"ui_talk");
                    /* try { // try from 00efe8b8 to 00efe8cc has its CatchHandler @ 00efeee8 */
        prVar10 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,arStack_20d48);
        rglString::operator=(arStack_20e88,prVar10);
        rglString::~rglString(arStack_20d48);
      }
      else {
        rglString::rglString(arStack_20de8,"ui_duel");
                    /* try { // try from 00efe0f2 to 00efe106 has its CatchHandler @ 00eff08c */
        prVar10 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,arStack_20de8);
        rglString::operator=(arStack_20e88,prVar10);
        rglString::~rglString(arStack_20de8);
      }
    }
    lVar12 = (ulong)(uStack_21070 & 0xf) * 0x94c0;
                    /* try { // try from 00efe156 to 00efe30c has its CatchHandler @ 00efef10 */
    cVar7 = Agent::is_enemy((Agent *)((ulong)(*(uint *)(cur_mission + 0x1a) & 0xf) * 0x94c0 +
                                     *(long *)(cur_mission[5] +
                                              (ulong)(*(uint *)(cur_mission + 0x1a) >> 4) * 8)),
                            (Agent *)(lVar12 + *(long *)(cur_mission[5] +
                                                        (ulong)(uStack_21070 >> 4) * 8)));
    uVar14 = 0xffd06050;
    if (cVar7 == '\0') {
                    /* try { // try from 00efe9d0 to 00efea7c has its CatchHandler @ 00efef10 */
      cVar7 = Agent::is_friend((Agent *)((ulong)(*(uint *)(cur_mission + 0x1a) & 0xf) * 0x94c0 +
                                        *(long *)(cur_mission[5] +
                                                 (ulong)(*(uint *)(cur_mission + 0x1a) >> 4) * 8)),
                               (Agent *)(lVar12 + *(long *)(cur_mission[5] +
                                                           (ulong)(uStack_21070 >> 4) * 8)));
      uVar14 = -(uint)(cVar7 == '\0') | 0xff60d050;
    }
  }
  else {
    if (iStack_2107c == 2) {
      lVar12 = (ulong)(uStack_21070 & 0xf) * 0x94c0;
                    /* try { // try from 00efe7d2 to 00efe864 has its CatchHandler @ 00efef10 */
      Item::get_name((Item *)(lVar12 + *(long *)(cur_mission[5] + (ulong)(uStack_21070 >> 4) * 8) +
                             0x2d4),local_c8);
      rglString::operator=(arStack_20f28,local_c8);
      if (uVar16 == 0) {
        if (*(int *)(this_00 + 0x120) == -1) {
          iVar18 = Item::get_difficulty
                             ((Item *)(lVar12 + *(long *)(cur_mission[5] +
                                                         (ulong)(uStack_21070 >> 4) * 8) + 0x2d4));
          iStack_21038 = 0x18;
          iVar8 = Game::troop_get_skill_level(cur_game,(int *)(this_00 + 0x2d0),&iStack_21038,true);
          if (iVar8 < iVar18) {
            rglString::rglString(arStack_20c08,"ui_riding_skill_not_adequate_to_mount");
                    /* try { // try from 00efe872 to 00efe886 has its CatchHandler @ 00eff059 */
            prVar10 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,arStack_20c08);
            rglString::operator=(arStack_20e88,prVar10);
            rglString::~rglString(arStack_20c08);
          }
        }
      }
      else {
                    /* try { // try from 00efebe2 to 00efebe6 has its CatchHandler @ 00efef10 */
        rglString::rglString(arStack_20ca8,"ui_mount");
                    /* try { // try from 00efebf4 to 00efec08 has its CatchHandler @ 00eff0d1 */
        prVar10 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,arStack_20ca8);
        rglString::operator=(arStack_20e88,prVar10);
        rglString::~rglString(arStack_20ca8);
      }
      goto LAB_00efe66d;
    }
    if (iStack_2107c == 3) {
                    /* try { // try from 00efe8ec to 00efe8f0 has its CatchHandler @ 00efef10 */
      rglString::rglString(arStack_20b68,"ui_dismount");
                    /* try { // try from 00efe8fe to 00efe912 has its CatchHandler @ 00efeec0 */
      prVar10 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,arStack_20b68);
      rglString::operator=(arStack_20e88,prVar10);
      rglString::~rglString(arStack_20b68);
      uVar14 = 0xffffffff;
      goto LAB_00efe168;
    }
    if (iStack_2107c != 4) {
      if (iStack_2107c == 5) {
        if (*(char *)((long)cur_mission + 0xcd91) == '\0') {
          iVar18 = *(int *)((ulong)(uStack_21070 & 0xf) * 0x2b8 +
                            *(long *)(cur_mission[0x1b36] + (ulong)(uStack_21070 >> 4) * 8) + 600);
          if ((iVar18 < *(int *)((long)*(int *)((long)cur_mission + 0xc85c) * 0x8328 +
                                 *(long *)(cur_game + 0x14208) + 0x3c8)) && (-1 < iVar18)) {
                    /* try { // try from 00efe70e to 00efe712 has its CatchHandler @ 00efef10 */
            rglString::rglString(arStack_207a8,"ui_chest");
                    /* try { // try from 00efe720 to 00efe734 has its CatchHandler @ 00efef15 */
            prVar10 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,arStack_207a8);
            rglString::operator=(arStack_20f28,prVar10);
            rglString::~rglString(arStack_207a8);
            if (uVar16 == 0) goto LAB_00efe66d;
                    /* try { // try from 00efe757 to 00efe75b has its CatchHandler @ 00efef10 */
            rglString::rglString(arStack_20708,"ui_open");
                    /* try { // try from 00efe769 to 00efe77d has its CatchHandler @ 00efeeed */
            prVar10 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,arStack_20708);
            rglString::operator=(arStack_20e88,prVar10);
            rglString::~rglString(arStack_20708);
            uVar14 = 0xffffffff;
          }
          else {
                    /* try { // try from 00efed3f to 00efed43 has its CatchHandler @ 00efef10 */
            rglString::rglString(arStack_208e8,"ui_baggage");
                    /* try { // try from 00efed51 to 00efed65 has its CatchHandler @ 00efef1f */
            prVar10 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,arStack_208e8);
            rglString::operator=(arStack_20f28,prVar10);
            rglString::~rglString(arStack_208e8);
            if (uVar16 == 0) goto LAB_00efe66d;
                    /* try { // try from 00efed88 to 00efed8c has its CatchHandler @ 00efef10 */
            rglString::rglString(arStack_20848,"ui_access_inventory");
                    /* try { // try from 00efed9a to 00efedae has its CatchHandler @ 00efef1a */
            prVar10 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,arStack_20848);
            rglString::operator=(arStack_20e88,prVar10);
            rglString::~rglString(arStack_20848);
            uVar14 = 0xffffffff;
          }
          goto LAB_00efe168;
        }
      }
      else {
        if (iStack_2107c != 6) {
          if (iStack_2107c == 7) {
            lVar12 = (ulong)(uStack_21070 & 0xf) * 0x2b8 +
                     *(long *)(cur_mission[0x1b36] + (ulong)(uStack_21070 >> 4) * 8);
            iStack_21038 = *(int *)(lVar12 + 0x1b8);
            uStack_21034 = *(undefined4 *)(lVar12 + 600);
                    /* try { // try from 00efe5b7 to 00efe63d has its CatchHandler @ 00efef10 */
            cVar7 = Agent::can_equip((Agent *)((ulong)(*(uint *)(cur_mission + 0x1a) & 0xf) * 0x94c0
                                              + *(long *)(cur_mission[5] +
                                                         (ulong)(*(uint *)(cur_mission + 0x1a) >> 4)
                                                         * 8)),(Item *)&iStack_21038);
            if (cVar7 == '\0') goto LAB_00efe68b;
            lVar12 = (long)iStack_21038 * 0xd28 + item_kinds;
            if (((*(byte *)(lVar12 + 0xcb0) - 10 & 0xfffffff7) == 0) ||
               (*(byte *)(lVar12 + 0xcb0) - 5 < 2)) {
                    /* try { // try from 00efee27 to 00efee49 has its CatchHandler @ 00efef10 */
              prVar13 = (rglString *)
                        Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(lVar12 + 0x130));
              prVar10 = (rglString *)(lVar12 + 0x98);
              if (prVar13 != (rglString *)0x0) {
                prVar10 = prVar13;
              }
              rglString::operator=(arStack_20f28,prVar10);
            }
            else {
              Item::get_name((Item *)&iStack_21038,local_c8);
              rglString::operator=(arStack_20f28,local_c8);
            }
            rglString::replace_underscores_with_spaces(arStack_20f28);
            if (uVar16 != 0) {
              rglString::rglString(arStack_205c8,"ui_equip");
                    /* try { // try from 00efe64b to 00efe65f has its CatchHandler @ 00eff0d6 */
              prVar10 = (rglString *)
                        Language_Manager::get_text
                                  ((Language_Manager *)&language_manager,arStack_205c8);
              rglString::operator=(arStack_20e88,prVar10);
              rglString::~rglString(arStack_205c8);
            }
          }
          else {
            if (iStack_2107c == 8) {
              if (*(char *)((long)cur_mission + 0xcd91) == '\0') {
                rglString::operator=(arStack_20f28,"");
                if ((*(byte *)((long)(int)cur_mission[0x190b] * 0x208 + mission_templates + 0x130) &
                    2) == 0) {
                    /* try { // try from 00efeddd to 00efede1 has its CatchHandler @ 00efef10 */
                  rglString::rglString(arStack_20488,"ui_leave_area");
                    /* try { // try from 00efedef to 00efee03 has its CatchHandler @ 00eff0db */
                  prVar10 = (rglString *)
                            Language_Manager::get_text
                                      ((Language_Manager *)&language_manager,arStack_20488);
                  rglString::operator=(arStack_20e88,prVar10);
                  rglString::~rglString(arStack_20488);
                  uVar14 = 0xffffffff;
                }
                else {
                  rglString::rglString(arStack_20528,"ui_retreat_battle");
                    /* try { // try from 00efea8a to 00efea9e has its CatchHandler @ 00efee4f */
                  prVar10 = (rglString *)
                            Language_Manager::get_text
                                      ((Language_Manager *)&language_manager,arStack_20528);
                  rglString::operator=(arStack_20e88,prVar10);
                  rglString::~rglString(arStack_20528);
                  uVar14 = 0xffffffff;
                }
                goto LAB_00efe168;
              }
              goto LAB_00efe68b;
            }
            if (iStack_2107c == 9) {
                    /* try { // try from 00efec28 to 00efec46 has its CatchHandler @ 00efef10 */
              rglString::operator=(arStack_20f28,"");
              if (uVar16 != 0) {
                rglString::rglString(arStack_203e8,"ui_use");
                    /* try { // try from 00efec54 to 00efec65 has its CatchHandler @ 00eff030 */
                prVar10 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,arStack_203e8);
                rglString::operator=((rglString *)(basic_game + 0x2cc0),prVar10);
                rglString::~rglString(arStack_203e8);
                    /* try { // try from 00efec85 to 00efecb9 has its CatchHandler @ 00efef10 */
                Game::run_game_script(cur_game,0x2a,uStack_21070,0);
                rglString::operator=(arStack_20e88,(rglString *)(basic_game + 0x2cc0));
              }
            }
            else {
              if ((-1 < (int)uStack_21070) && (iStack_2107c == 10)) {
                if ((*(byte *)((long)*(int *)((ulong)(uStack_21070 & 0xf) * 0x2b8 +
                                              *(long *)(cur_mission[0x1b36] +
                                                       (ulong)(uStack_21070 >> 4) * 8) + 0x1b8) *
                               0x118 + mob_kinds + 0x99) & 0x80) != 0) {
                  rglString::operator=(arStack_20f28,"");
                  if (uVar16 != 0) {
                    rglString::rglString(arStack_20348,"ui_destructible_target");
                    /* try { // try from 00efd8aa to 00efd8be has its CatchHandler @ 00efeec5 */
                    prVar10 = (rglString *)
                              Language_Manager::get_text
                                        ((Language_Manager *)&language_manager,arStack_20348);
                    rglString::operator=(arStack_20e88,prVar10);
                    rglString::~rglString(arStack_20348);
                  }
                }
                uVar14 = 0xffffffff;
                iStack_2107c = 10;
                goto LAB_00efe168;
              }
              if (iStack_2107c == -1) goto LAB_00efe68b;
            }
          }
          goto LAB_00efe66d;
        }
        if (*(char *)((long)cur_mission + 0xcd91) == '\0') {
          lVar12 = (long)*(int *)((ulong)(uStack_21070 & 0xf) * 0x2b8 +
                                  *(long *)(cur_mission[0x1b36] + (ulong)(uStack_21070 >> 4) * 8) +
                                 0x25c) * 0x318 +
                   *(long *)(game_menus + (long)(int)cur_meta_mission._708_4_ * 0x288 + 0x280);
                    /* try { // try from 00efeb12 to 00efeb16 has its CatchHandler @ 00efef10 */
          rglString::rglString(arStack_20208,"_door");
                    /* try { // try from 00efeb2e to 00efeb32 has its CatchHandler @ 00eff007 */
          rglString::operator+((rglString *)&uStack_20168,(rglString *)(lVar12 + 0x130));
                    /* try { // try from 00efeb40 to 00efeb44 has its CatchHandler @ 00eff002 */
          prVar13 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)&uStack_20168);
          rglString::~rglString((rglString *)&uStack_20168);
          rglString::~rglString(arStack_20208);
          prVar10 = (rglString *)(lVar12 + 0x98);
          if (prVar13 != (rglString *)0x0) {
            prVar10 = prVar13;
          }
                    /* try { // try from 00efeb78 to 00efeb9b has its CatchHandler @ 00efef10 */
          rglString::operator=(arStack_20f28,prVar10);
          uVar14 = 0xffffffff;
          if (uVar16 != 0) {
            rglString::rglString(arStack_20668,"ui_go");
                    /* try { // try from 00efeba9 to 00efebbd has its CatchHandler @ 00efef5a */
            prVar10 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,arStack_20668);
            rglString::operator=(arStack_20e88,prVar10);
            rglString::~rglString(arStack_20668);
            uVar14 = 0xffffffff;
          }
          goto LAB_00efe168;
        }
      }
LAB_00efe68b:
      iStack_2107c = -1;
      goto LAB_00efe186;
    }
    if (*(char *)((long)cur_mission + 0xcd91) != '\0') goto LAB_00efe68b;
    lVar12 = (long)*(int *)((long)cur_mission + 0xc85c) * 0x8328 + (long)(int)uStack_21070 * 4 +
             *(long *)(cur_game + 0x14208);
    iVar18 = *(int *)(lVar12 + 0x344);
    if (*(int *)(cur_game + 0x14210) < iVar18) {
      rglString::rglString(arStack_20ac8,"ui_exit");
                    /* try { // try from 00efecc7 to 00efecdb has its CatchHandler @ 00eff05e */
      prVar10 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,arStack_20ac8);
      rglString::operator=(arStack_20e88,prVar10);
      rglString::~rglString(arStack_20ac8);
      uVar14 = 0xffffffff;
    }
    else {
      if (-1 < iVar18) {
        rglString::rglString(arStack_20a28,"ui_door_to");
                    /* try { // try from 00efe4a6 to 00efe4ba has its CatchHandler @ 00eff096 */
        prVar10 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,arStack_20a28);
        rglString::operator=(arStack_20f28,prVar10);
        rglString::~rglString(arStack_20a28);
                    /* try { // try from 00efe4f3 to 00efe51e has its CatchHandler @ 00efef10 */
        rglString::append(arStack_20f28,
                          (rglString *)
                          ((long)*(int *)(lVar12 + 0x344) * 0x8328 + *(long *)(cur_game + 0x14208) +
                          0xc0));
        rglString::replace_underscores_with_spaces(arStack_20f28);
        if (uVar16 != 0) {
          rglString::rglString(arStack_20988,"ui_open");
                    /* try { // try from 00efe52c to 00efe540 has its CatchHandler @ 00eff091 */
          prVar10 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,arStack_20988);
          rglString::operator=(arStack_20e88,prVar10);
          rglString::~rglString(arStack_20988);
          uVar14 = 0xffffffff;
          goto LAB_00efe168;
        }
      }
LAB_00efe66d:
      uVar14 = 0xffffffff;
    }
  }
LAB_00efe168:
  if (iStack_20f14 != 0) {
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,arStack_20f28,0.027,uVar14,true);
  }
  if (iStack_20e74 != 0) {
    rglString::rglString(arStack_202a8," ");
                    /* try { // try from 00efe32c to 00efe330 has its CatchHandler @ 00eff02b */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,arStack_202a8,0.01,0xffff9d10,true);
    rglString::~rglString(arStack_202a8);
                    /* try { // try from 00efe35d to 00efe498 has its CatchHandler @ 00efef10 */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,arStack_20e88,0.035,0xffff9d10,true);
  }
LAB_00efe186:
  *(uint *)(this + 0x4e4) = uVar16;
  *(int *)(this + 0x4d8) = iStack_2107c;
  *(uint *)(this + 0x4dc) = uStack_21070;
  rglString::~rglString(arStack_20e88);
  rglString::~rglString(arStack_20f28);
  lVar12 = *(long *)(this + 0x170);
  if (bVar3 || bVar4) {
    fStack_21088 = fStack_21088 / *(float *)(lVar12 + 0x4f4);
    uVar16 = 0;
    if (0.0 <= fStack_21088) {
      uVar16 = -(uint)(1.0 <= fStack_21088) & 0x3f800000 |
               ~-(uint)(1.0 <= fStack_21088) & (uint)fStack_21088;
    }
    *(uint *)(lVar12 + 0x394) = uVar16;
  }
  else {
    *(undefined4 *)(lVar12 + 0x394) = 0;
  }
  if ((!bVar5) && (lVar12 = *(long *)(this + 0x5f0), lVar12 != 0)) {
    if (fStack_21078 < 1000.45) {
      uVar1 = *(undefined8 *)(this_00 + 0x9478);
      uVar2 = *(undefined8 *)(this_00 + 0x9480);
      *(undefined1 *)(lVar12 + 0x170) = 1;
      fStack_21098 = (float)((ulong)uVar1 >> 0x20);
      *(float *)(lVar12 + 0xa0) = (float)uVar2 * fStack_21078 + (float)uStack_21020;
      *(float *)(lVar12 + 0x9c) = fStack_21098 * fStack_21078 + uStack_21028._4_4_;
      *(float *)(lVar12 + 0x98) = (float)uVar1 * fStack_21078 + (float)uStack_21028;
    }
    else {
      *(undefined1 *)(lVar12 + 0x170) = 0;
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

