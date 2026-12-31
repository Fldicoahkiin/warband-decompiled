// Agent::do_ai_movement()  Linux 0x10c09c0

/* Agent::do_ai_movement() */

void __thiscall Agent::do_ai_movement(Agent *this)

{
  float fVar1;
  float fVar2;
  Mission MVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  float *pfVar16;
  float *pfVar17;
  uint uVar18;
  uint uVar19;
  Mission *pMVar20;
  long lVar21;
  long lVar22;
  rglBody_part *prVar23;
  uint uVar24;
  long lVar25;
  undefined8 *puVar26;
  bool bVar27;
  Agent *pAVar28;
  long *plVar29;
  long lVar30;
  long in_FS_OFFSET;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar46 [12];
  float fStack_1026c;
  float fStack_10268;
  float fStack_10258;
  float fStack_10250;
  float fStack_1024c;
  float fStack_10224;
  float fStack_10220;
  float fStack_1021c;
  long *plStack_10218;
  float fStack_10210;
  uint uStack_101ec;
  float fStack_101e0;
  float fStack_101d0;
  float afStack_101cc [4];
  char cStack_101b9;
  int iStack_101b8;
  undefined4 uStack_101b4;
  float fStack_101b0;
  float fStack_101ac;
  undefined8 uStack_101a8;
  long *plStack_101a0;
  undefined8 uStack_10198;
  float fStack_10188;
  float fStack_10184;
  float fStack_10180;
  undefined8 uStack_10178;
  ulong uStack_10170;
  undefined8 uStack_10168;
  ulong uStack_10160;
  undefined8 uStack_10158;
  undefined8 uStack_10128;
  undefined8 uStack_10120;
  undefined8 uStack_10118;
  undefined8 uStack_10110;
  undefined8 uStack_10108;
  undefined8 uStack_10100;
  undefined8 uStack_100f8;
  undefined8 uStack_100f0;
  undefined8 uStack_100e8;
  float fStack_100e0;
  undefined4 uStack_100dc;
  undefined4 uStack_100d8;
  undefined4 uStack_100d4;
  undefined4 uStack_100d0;
  undefined4 uStack_100cc;
  undefined4 uStack_100c8;
  undefined8 uStack_100c0;
  undefined8 uStack_100b8;
  ulong uStack_100b0;
  undefined8 uStack_100a8;
  ulong uStack_100a0;
  undefined8 uStack_10098;
  ulong uStack_10090;
  undefined8 uStack_10088;
  ulong uStack_10080;
  undefined4 uStack_10058;
  undefined8 uStack_10048;
  ulong uStack_10040;
  
  lVar6 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(this + 0x370) == 0) goto LAB_010c14a6;
  if (*(int *)(this + 0x8b58) != 0) {
    if ((((((byte)this[0x8b6c] & 2) == 0) || (uVar18 = *(uint *)(this + 0xb48), (int)uVar18 < 0)) ||
        (*(int *)(cur_mission + 0xc) <= (int)uVar18)) ||
       (lVar21 = (ulong)(uVar18 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar18 >> 4) * 8),
       *(int *)(lVar21 + 8) == 0)) {
LAB_010c15f6:
      lVar21 = get_ai_face(this);
      if (lVar21 == 0) {
        lVar21 = (long)*(int *)(this + 0x8b5c);
        fVar34 = *(float *)(this + 0x48);
        fVar38 = *(float *)(this + 0x44);
      }
      else {
        plVar29 = (long *)(lVar21 + 0x50);
        fVar34 = *(float *)(this + 0x48);
        iVar11 = 0;
        fVar38 = *(float *)(this + 0x44);
        do {
          if (*(int *)(lVar21 + 0x70) <= iVar11) goto LAB_010c16a9;
          iVar11 = iVar11 + 1;
          lVar22 = *plVar29;
          plVar29 = plVar29 + 1;
          fVar35 = *(float *)(lVar22 + 0xc);
          fVar36 = *(float *)(lVar22 + 8);
          lVar22 = *(long *)(lVar21 + 0x50 + (long)(iVar11 % *(int *)(lVar21 + 0x70)) * 8);
        } while (0.0 <= (*(float *)(lVar22 + 8) - fVar36) * (fVar34 - fVar35) -
                        (*(float *)(lVar22 + 0xc) - fVar35) * (fVar38 - fVar36));
        if (lVar21 == *(long *)(this + 0xb58)) {
          *(undefined4 *)(this + 0x8b5c) = 0;
          lVar21 = 0;
        }
        else {
          *(undefined4 *)(this + 0xa78) = 1;
          *(undefined4 *)(this + 0x8b58) = 0;
LAB_010c16a9:
          lVar21 = (long)*(int *)(this + 0x8b5c);
        }
      }
      fVar35 = (*(float *)(this + lVar21 * 0x18 + 0x2b5c) - fVar34) *
               (*(float *)(this + lVar21 * 0x18 + 0x2b5c) - fVar34) +
               (*(float *)(this + lVar21 * 0x18 + 0x2b58) - fVar38) *
               (*(float *)(this + lVar21 * 0x18 + 0x2b58) - fVar38);
      fVar38 = SQRT(fVar35);
      fVar34 = fVar38;
      if (NAN(fVar38)) {
        fVar34 = sqrtf(fVar35);
      }
      auVar46 = ZEXT812(0x3f800000);
      if (auVar46._0_4_ <= *(float *)(this + 0xa7c)) {
        auVar46._4_8_ = auVar46._4_8_;
        auVar46._0_4_ = *(float *)(this + 0xa7c);
      }
      if (fVar34 < auVar46._0_4_) {
        fVar34 = *(float *)(this + (long)*(int *)(this + 0x8b5c) * 0x18 + 0x2b60);
        fVar36 = *(float *)(this + 0x4c);
        if (NAN(fVar38)) {
          fVar38 = sqrtf(fVar35);
        }
        if (fVar38 + 1.5 < fVar34 - fVar36) {
          *(undefined4 *)(this + 0xa78) = 1;
          *(undefined4 *)(this + 0x8b58) = 0;
        }
      }
    }
    else {
      fVar35 = *(float *)(lVar21 + 0x44) - *(float *)(this + 0x44);
      fVar34 = *(float *)(lVar21 + 0x48) - *(float *)(this + 0x48);
      fVar38 = *(float *)(lVar21 + 0x4c) - *(float *)(this + 0x4c);
      fVar36 = *(float *)(lVar21 + 0x4c) - *(float *)(this + 0xa4c);
      fVar37 = *(float *)(lVar21 + 0x48) - *(float *)(this + 0xa48);
      fVar44 = *(float *)(lVar21 + 0x44) - *(float *)(this + 0xa44);
      fVar38 = fVar35 * fVar35 + fVar34 * fVar34 + fVar38 * fVar38;
      fVar34 = SQRT(fVar38);
      if (NAN(fVar34)) {
        fVar34 = sqrtf(fVar38);
      }
      fVar35 = fVar36 * fVar36 + fVar44 * fVar44 + fVar37 * fVar37;
      fVar38 = SQRT(fVar35);
      if (NAN(fVar38)) {
        fVar38 = sqrtf(fVar35);
      }
      if ((fVar38 <= fVar34 * 0.1 + 3.0) ||
         (lVar21 = *(long *)(this + 0xa68),
         lVar22 = get_ai_face((Agent *)((ulong)(*(uint *)(this + 0xb48) & 0xf) * 0x94c0 +
                                       *(long *)(*(long *)(cur_mission + 0x28) +
                                                (ulong)(*(uint *)(this + 0xb48) >> 4) * 8))),
         lVar21 == lVar22)) {
        if (*(int *)(this + 0x8b58) != 0) goto LAB_010c15f6;
      }
      else {
        pAVar28 = (Agent *)((ulong)(*(uint *)(this + 0xb48) & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) +
                                    (ulong)(*(uint *)(this + 0xb48) >> 4) * 8));
        uVar15 = *(undefined8 *)(pAVar28 + 0x4c);
        *(undefined8 *)(this + 0xa44) = *(undefined8 *)(pAVar28 + 0x44);
        *(undefined8 *)(this + 0xa4c) = uVar15;
        uVar15 = get_ai_face(pAVar28);
        *(undefined8 *)(this + 0xa68) = uVar15;
        *(undefined4 *)(this + 0xa78) = 1;
        *(undefined4 *)(this + 0x8b58) = 0;
      }
    }
  }
  fStack_10224 = 0.1;
  fStack_1026c = 0.0;
  cStack_101b9 = '\0';
  iStack_101b8 = -1;
  uStack_101b4 = 0;
  if (*(long *)(*(long *)cur_mission + 0x98) != 0) {
    rglTerrain_map::get_height_at
              (*(rglTerrain_map **)(this + 0x44),*(long *)(*(long *)cur_mission + 0x98),
               &uStack_101b4,&iStack_101b8);
  }
  if ((*(long *)(this + 0x370) != 0) && (*(int *)(*(long *)(this + 0x370) + 8) != iStack_101b8)) {
    cStack_101b9 = '\x01';
  }
  if ((*(int *)(this + 0x8b58) == 0) ||
     ((((byte)this[0x8b6c] & 3) != 0 && (FUN_01091900(this), *(int *)(this + 0x8b58) == 0)))) {
    uVar18 = *(uint *)(this + 0x8b6c);
    fStack_10268 = *(float *)(this + 0x44);
    fStack_10258 = *(float *)(this + 0x48);
    fStack_10250 = *(float *)(this + 0x4c);
    if (uVar18 != 0) {
      if (((((uVar18 & 2) == 0) || (uVar5 = *(uint *)(this + 0xb48), (int)uVar5 < 0)) ||
          (*(int *)(cur_mission + 0xc) <= (int)uVar5)) ||
         (pAVar28 = (Agent *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8)),
         *(int *)(pAVar28 + 8) == 0)) {
        if ((uVar18 & 1) != 0) {
          fStack_10268 = *(float *)(this + 0xa44);
          fStack_10258 = *(float *)(this + 0xa48);
          fStack_10250 = *(float *)(this + 0xa4c);
        }
      }
      else {
        auVar46 = get_current_velocity_vec(pAVar28);
        pAVar28 = (Agent *)((ulong)(*(uint *)(this + 0xb48) & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) +
                                    (ulong)(*(uint *)(this + 0xb48) >> 4) * 8));
        fStack_10250 = auVar46._8_4_ * 0.8 + *(float *)(pAVar28 + 0x4c);
        fStack_10268 = auVar46._4_4_;
        fStack_10258 = fStack_10268 * 0.8 + *(float *)(pAVar28 + 0x48);
        fStack_10268 = auVar46._0_4_ * 0.8 + *(float *)(pAVar28 + 0x44);
        if (((byte)this[0x8b6c] & 0x80) != 0) {
          cVar8 = is_charging(this);
          fVar34 = 0.25;
          if (cVar8 == '\0') {
            fVar34 = 0.4;
          }
          fVar38 = -1.0;
          if ((*(int *)(this + 0x828) - 0x113U < 0xb) &&
             (fVar38 = 1.0, (0x423UL >> ((ulong)(*(int *)(this + 0x828) - 0x113U) & 0x3f) & 1) == 0)
             ) {
            fVar38 = -1.0;
          }
          fStack_10268 = *(float *)(this + 0x18) * fVar34 * fVar38 + fStack_10268;
          fStack_10258 = fStack_10258 - fVar34 * fVar38 * *(float *)(this + 0x14);
        }
        uVar15 = *(undefined8 *)(pAVar28 + 0x4c);
        *(undefined8 *)(this + 0xa44) = *(undefined8 *)(pAVar28 + 0x44);
        *(undefined8 *)(this + 0xa4c) = uVar15;
        uVar15 = get_ai_face(pAVar28);
        *(undefined8 *)(this + 0xa68) = uVar15;
      }
    }
    if ((*(int *)(this + 0xa78) != 0) &&
       (lVar21 = *(long *)(this + 0xa68), lVar22 = get_ai_face(this), lVar21 != lVar22)) {
      cVar8 = compute_path(this);
      if (cVar8 == '\0') {
        *(undefined4 *)(this + 0x8b58) = 0;
        *(undefined4 *)(this + 0xa78) = 0;
      }
      else {
        *(undefined4 *)(this + 0x8b58) = 1;
        *(undefined4 *)(this + 0xa78) = 0;
        if ((((byte)this[0x8b6c] & 3) == 0) || (FUN_01091900(this), *(int *)(this + 0x8b58) != 0)) {
          lVar21 = (long)*(int *)(this + 0x8b5c) * 0x18;
          fStack_10268 = *(float *)(this + lVar21 + 0x2b58);
          fStack_10258 = *(float *)(this + lVar21 + 0x2b5c);
          fStack_10250 = *(float *)(this + lVar21 + 0x2b60);
        }
      }
    }
  }
  else {
    lVar21 = (long)*(int *)(this + 0x8b5c) * 0x18;
    fStack_10268 = *(float *)(this + lVar21 + 0x2b58);
    fStack_10258 = *(float *)(this + lVar21 + 0x2b5c);
    fStack_10250 = *(float *)(this + lVar21 + 0x2b60);
  }
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  if ((*(int *)(this + 0x2c) == 0) && (*(int *)(this + 0x120) < 0)) {
    *(float *)(this + 0x8b98) =
         (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + 0.88) *
         *(float *)(this + 0x8b98);
  }
  else {
    *(float *)(this + 0x8b98) =
         (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + 0.85) *
         *(float *)(this + 0x8b98);
  }
  fStack_10180 = fStack_10250 - *(float *)(this + 0x4c);
  fStack_10184 = fStack_10258 - *(float *)(this + 0x48);
  fStack_10188 = fStack_10268 - *(float *)(this + 0x44);
  fVar34 = (float)rglVec3::normalize((rglVec3 *)&fStack_10188);
  if (((((byte)this[0x134] & 1) == 0) || (fVar34 <= 0.1)) || (cStack_101b9 != '\0')) {
    fVar38 = *(float *)(this + 0x8b98);
  }
  else {
    fStack_100e0 = -NAN;
    uStack_100dc = 8;
    uStack_100d8 = 0xffffffff;
    uStack_100d4 = 100000000;
    uStack_100d0 = 100000000;
    uStack_100cc = 0xfa0a1f00;
    uStack_100c8 = 0xfa0a1f00;
    uStack_100c0 = 0;
    uStack_100e8 = &PTR__rglCapsule_01419a20;
    fVar38 = 2.0;
    fVar35 = 0.5;
    if ((*(int *)(this + 0x2c) == 0) && (*(int *)(this + 0x120) == -1)) {
      fVar38 = 1.0;
      fVar35 = 0.3;
    }
    if (fVar38 < fVar34) {
      if (fVar34 <= 5.0) {
        fVar38 = fVar34;
      }
      else {
        fVar38 = 5.0;
      }
    }
    uStack_10058 = 0x3e800000;
    fVar41 = fStack_10184 * fVar35 + *(float *)(this + 0x48) + 0.0;
    fVar36 = fStack_10188 * fVar35 + *(float *)(this + 0x44) + 0.0;
    fVar37 = fVar38 * fStack_10184 + *(float *)(this + 0x48) + 0.0;
    fVar44 = fVar38 * fStack_10188 + *(float *)(this + 0x44) + 0.0;
    fVar43 = fVar38 * fStack_10180 + *(float *)(this + 0x4c) + 1.3;
    fVar35 = *(float *)(this + 0x4c) + fStack_10180 * fVar35 + 1.3;
    fVar38 = fVar41;
    if (fVar37 <= fVar41) {
      fVar38 = fVar37;
    }
    fVar42 = fVar36;
    if (fVar44 <= fVar36) {
      fVar42 = fVar44;
    }
    uStack_10080 = (ulong)(uint)fVar43;
    uStack_10088 = CONCAT44(fVar37,fVar44);
    fVar45 = fVar35;
    if (fVar43 <= fVar35) {
      fVar45 = fVar43;
    }
    fVar1 = fVar41;
    if (fVar41 <= fVar37) {
      fVar1 = fVar37;
    }
    uStack_10098 = CONCAT44(fVar41,fVar36);
    if (fVar36 <= fVar44) {
      fVar36 = fVar44;
    }
    fVar44 = fVar35;
    if (fVar35 <= fVar43) {
      fVar44 = fVar43;
    }
    uStack_100b8 = CONCAT44(fVar38 - 0.25,fVar42 - 0.25);
    uStack_10170 = (ulong)(uint)(fVar45 - 0.25);
    uStack_10090 = (ulong)(uint)fVar35;
    uStack_10178 = uStack_100b8;
    uStack_100a8 = CONCAT44(fVar1 + 0.25,fVar36 + 0.25);
    uStack_10160 = (ulong)(uint)(fVar44 + 0.25);
    uStack_10168 = uStack_100a8;
    lVar22 = 0;
    lVar21 = *(long *)cur_mission;
    do {
      fVar38 = (*(float *)((long)&uStack_10178 + lVar22) - *(float *)(lVar21 + 0x10 + lVar22)) /
               *(float *)(lVar21 + 0x20 + lVar22);
      if (fVar38 <= 0.0) {
        *(undefined4 *)((long)&uStack_10158 + lVar22) = 0;
      }
      else {
        iVar11 = *(int *)(lVar21 + 8 + lVar22) + -1;
        if (fVar38 < (float)iVar11) {
          iVar11 = (int)fVar38 + 1;
        }
        *(int *)((long)&uStack_10158 + lVar22) = iVar11;
      }
      lVar22 = lVar22 + 4;
    } while (lVar22 != 8);
    lVar22 = 0;
    do {
      fVar38 = (*(float *)((long)&uStack_10168 + lVar22) - *(float *)(lVar21 + 0x10 + lVar22)) /
               *(float *)(lVar21 + 0x20 + lVar22);
      if (fVar38 <= 0.0) {
        *(undefined4 *)((long)&uStack_10128 + lVar22) = 0;
      }
      else {
        iVar11 = *(int *)(lVar21 + 8 + lVar22) + -1;
        if (fVar38 < (float)iVar11) {
          iVar11 = (int)fVar38 + 1;
        }
        *(int *)((long)&uStack_10128 + lVar22) = iVar11;
      }
      lVar22 = lVar22 + 4;
    } while (lVar22 != 8);
    iVar11 = (int)(float)uStack_10128;
    fStack_101b0 = 0.0;
    uStack_100b0 = uStack_10170;
    uStack_100a0 = uStack_10160;
    if ((int)(float)uStack_10158 <= (int)(float)uStack_10128) {
      iVar9 = (int)uStack_10158._4_4_;
      lVar30 = (long)(int)uStack_10158._4_4_;
      iVar10 = (int)uStack_10128._4_4_;
      fStack_1024c = (float)uStack_10158;
      lVar25 = (long)(int)(float)uStack_10158 << 3;
      lVar22 = lVar30 * 0x50;
      iVar13 = iVar9;
      do {
        for (; iVar13 <= iVar10; iVar13 = iVar13 + 1) {
          uVar7 = (ulong)uStack_101a8 >> 0x20;
          uStack_101a8 = (long *)CONCAT44((int)uVar7,1);
          rglGrid_node::merge_intersecting_bodies
                    ((rglGrid_node *)(lVar22 + *(long *)(*(long *)(lVar21 + 0x28) + lVar25)),
                     (rglVec3 *)&uStack_10178,(rglVec3 *)&uStack_10168,(rglDimension *)&uStack_101a8
                     ,2,(rglBody_part **)&uStack_10048,(int *)&fStack_101b0);
          lVar22 = lVar22 + 0x50;
        }
        fStack_1024c = (float)((int)fStack_1024c + 1);
        lVar25 = lVar25 + 8;
        lVar22 = lVar30 * 0x50;
        iVar13 = iVar9;
      } while ((int)fStack_1024c <= iVar11);
      if (0 < (int)fStack_101b0) {
        puVar26 = &uStack_10048;
        iVar11 = 0;
        do {
          iVar13 = rgl_intersect_bodies
                             ((rglBody_part *)&uStack_100e8,(rglBody_part *)*puVar26,1,
                              (rglIntersection *)&uStack_10158);
          if (iVar13 != 0) {
            plStack_10218 = (long *)*puVar26;
            fStack_1021c = (float)uStack_10158;
            fStack_10220 = uStack_10158._4_4_;
          }
          iVar11 = iVar11 + 1;
          if ((int)fStack_101b0 <= iVar11) {
            if (iVar13 == 0) goto LAB_010c28a3;
            break;
          }
          puVar26 = puVar26 + 1;
        } while (iVar13 == 0);
        iVar11 = (**(code **)(*plStack_10218 + 0x10))();
        if (iVar11 == 2) {
          pfVar16 = (float *)(**(code **)(*plStack_10218 + 0x60))(plStack_10218);
          fVar38 = *pfVar16;
          pfVar16 = (float *)(**(code **)(*plStack_10218 + 0x58))(plStack_10218);
          fVar35 = *pfVar16;
          lVar21 = (**(code **)(*plStack_10218 + 0x60))(plStack_10218);
          fVar36 = *(float *)(lVar21 + 4);
          lVar21 = (**(code **)(*plStack_10218 + 0x58))(plStack_10218);
          fVar44 = 4.0;
          if (*(long *)(this + 0x93b8) == 0) {
            fVar44 = 8.0;
          }
          if ((fVar36 - *(float *)(lVar21 + 4)) + (fVar38 - fVar35) < fVar44) {
            pfVar16 = (float *)(**(code **)(*plStack_10218 + 0x60))(plStack_10218);
            pfVar17 = (float *)(**(code **)(*plStack_10218 + 0x58))(plStack_10218);
            fVar36 = (*pfVar17 + *pfVar16) * 0.5 - *(float *)(this + 0x44);
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            fVar35 = (pfVar17[1] + pfVar16[1]) * 0.5 - *(float *)(this + 0x48);
            fVar38 = *(float *)(this + 0x8b98);
            fVar44 = ABS(50.0 - (fVar35 * fVar35 + fVar36 * fVar36));
            if (fStack_10188 * fVar35 - fStack_10184 * fVar36 <= 0.0) {
              *(float *)(this + 0x8b98) =
                   (fVar44 * 1.5 * 0.02 - fVar38) *
                   (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 0.5) +
                   fVar38;
            }
            else {
              *(float *)(this + 0x8b98) =
                   (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 0.5) *
                   (fVar44 * -1.5 * 0.02 - fVar38) + fVar38;
            }
          }
        }
        else if (fStack_1021c * fStack_10184 - fStack_10220 * fStack_10188 <= 0.0) {
LAB_010c4660:
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          *(float *)(this + 0x8b98) =
               (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 0.5) *
               (0.7 - *(float *)(this + 0x8b98)) + *(float *)(this + 0x8b98);
        }
        else {
          if (*(long *)(this + 0x93b8) != 0) {
            pfVar16 = (float *)(**(code **)(*plStack_10218 + 0x60))(plStack_10218);
            fVar38 = *pfVar16;
            pfVar16 = (float *)(**(code **)(*plStack_10218 + 0x58))(plStack_10218);
            fVar35 = *pfVar16;
            lVar21 = (**(code **)(*plStack_10218 + 0x60))(plStack_10218);
            fVar36 = *(float *)(lVar21 + 4);
            lVar21 = (**(code **)(*plStack_10218 + 0x58))(plStack_10218);
            if (8.0 <= (fVar36 - *(float *)(lVar21 + 4)) + (fVar38 - fVar35)) goto LAB_010c4660;
          }
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          *(float *)(this + 0x8b98) =
               (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 0.5) *
               (-0.7 - *(float *)(this + 0x8b98)) + *(float *)(this + 0x8b98);
        }
      }
    }
LAB_010c28a3:
    if (-1 < *(int *)(this + 0x120)) {
      uStack_101a8 = (long *)0x0;
      plStack_101a0 = (long *)0x0;
      uStack_10198 = 0;
                    /* try { // try from 010c28f9 to 010c2995 has its CatchHandler @ 010c6013 */
      rglScene_map::get_entities_near_box
                (*(rglScene_map **)cur_mission,(rglVec3 *)&uStack_10178,(rglVec3 *)&uStack_10168,
                 (vector *)&uStack_101a8);
      plVar29 = uStack_101a8;
      if (uStack_101a8 < plStack_101a0) {
        do {
          lVar21 = *plVar29;
          if ((((*(rglBody_part **)(lVar21 + 0xa8) != (rglBody_part *)0x0) &&
               (*(int *)(lVar21 + 0x18) == 0xb)) &&
              ((uVar18 = *(uint *)(lVar21 + 0x14), uVar18 != *(uint *)(this + 0xc) &&
               (((uVar18 != *(uint *)(this + 0x120) && (uVar18 != *(uint *)(this + 0x124))) &&
                (lVar22 = (ulong)(uVar18 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar18 >> 4) * 8),
                *(int *)(lVar22 + 0x2c) == 1)))))) &&
             (iVar11 = rgl_intersect_bodies
                                 ((rglBody_part *)&uStack_100e8,*(rglBody_part **)(lVar21 + 0xa8),1,
                                  (rglIntersection *)&uStack_10158), iVar11 != 0)) {
            lVar21 = *(long *)(this + 0xa38);
            lVar30 = *(long *)(lVar22 + 0xa38);
            fVar38 = *(float *)(lVar21 + 0x78);
            fVar35 = *(float *)(lVar21 + 0x7c);
            fVar36 = *(float *)(lVar30 + 0x78);
            fVar44 = *(float *)(lVar30 + 0x7c);
            fVar37 = *(float *)(lVar21 + 0x80);
            fVar43 = *(float *)(lVar30 + 0x80);
            uStack_10128 = *(undefined8 *)(lVar21 + 0x68);
            uStack_10120 = *(undefined8 *)(lVar21 + 0x70);
            uStack_10118 = *(undefined8 *)(lVar21 + 0x78);
            uStack_10110 = *(undefined8 *)(lVar21 + 0x80);
            uStack_10108 = *(undefined8 *)(lVar21 + 0x88);
            uStack_10100 = *(undefined8 *)(lVar21 + 0x90);
            uStack_100f8 = *(undefined8 *)(lVar21 + 0x98);
            uStack_100f0 = *(undefined8 *)(lVar21 + 0xa0);
            fStack_101ac = 0.01;
            rglMat3::rotate_about_up((rglMat3 *)&uStack_10128,&fStack_101ac);
            lVar21 = *(long *)(lVar22 + 0xa38);
            uVar18 = -(uint)(ABS((float)uStack_10110 * *(float *)(lVar21 + 0x80) +
                                 *(float *)(lVar21 + 0x78) * (float)uStack_10118 +
                                 uStack_10118._4_4_ * *(float *)(lVar21 + 0x7c)) <
                            ABS(fVar38 * fVar36 + fVar35 * fVar44 + fVar37 * fVar43));
            *(float *)(this + 0x8b98) =
                 (float)(~uVar18 & 0x3dcccccd | uVar18 & 0xbdcccccd) + *(float *)(this + 0x8b98);
          }
          plVar29 = plVar29 + 1;
        } while (plVar29 < plStack_101a0);
      }
      if (uStack_101a8 != (long *)0x0) {
        ::operator_delete(uStack_101a8);
      }
    }
    fVar35 = *(float *)(this + 0x9228) * *(float *)(this + 0x9228) +
             *(float *)(this + 0x9224) * *(float *)(this + 0x9224) +
             *(float *)(this + 0x9220) * *(float *)(this + 0x9220);
    fVar38 = SQRT(fVar35);
    if (NAN(fVar38)) {
      fVar38 = sqrtf(fVar35);
    }
    pMVar20 = cur_mission;
    if (0.3 <= fVar38) {
LAB_010c3804:
      fStack_1024c = *(float *)(this + 0x9008) + 0.2;
      *(float *)(this + 0x9008) = fStack_1024c;
    }
    else {
      if (*(int *)(this + 0x120) < 0) {
        if ((*(int *)(this + 0x2c) != 0) || (((byte)this[0x8bc8] & 1) == 0)) goto LAB_010c3804;
        fStack_1024c = *(float *)(this + 0x9008);
      }
      else {
        if (*(float *)(this + 0x8b94) <= 0.9) goto LAB_010c3804;
        fStack_1024c = *(float *)(this + 0x9008);
        if (((fStack_1024c < -0.95) && (((byte)cur_mission[0xd77c] & 1) == 0)) &&
           ((*(long *)(*(long *)cur_mission + 0x98) != 0 &&
            ((((*(float *)(cur_mission + 0xd780) + 5.0 < *(float *)(this + 0x44) &&
               (*(float *)(this + 0x44) < *(float *)(cur_mission + 0xd788) - 5.0)) &&
              (*(float *)(cur_mission + 0xd784) + 5.0 < *(float *)(this + 0x48))) &&
             (*(float *)(this + 0x48) < *(float *)(cur_mission + 0xd78c) - 5.0)))))) {
          iVar11 = *(int *)(this + 0x988);
          if (iVar11 < 0) {
            iVar11 = FUN_0107d3a0(this);
          }
          uVar18 = *(uint *)(this + 0x984);
          lVar21 = (long)(int)uVar18;
          if (basic_game._32304_4_ == 0) {
            if (7 < uVar18) {
              lVar21 = 7;
            }
          }
          else if (0xfa < uVar18) {
            lVar21 = 0xfa;
          }
          if (*(int *)((long)iVar11 * 0x10c0 + *(long *)(pMVar20 + (lVar21 + 0x537) * 0x20 + 0x10) +
                      8) != 1) {
            *(undefined4 *)(this + 0xacc) = 3;
          }
        }
      }
      fStack_1024c = fStack_1024c - 0.03;
      *(float *)(this + 0x9008) = fStack_1024c;
    }
    if (fStack_1024c < -1.0) {
      *(undefined4 *)(this + 0x9008) = 0xbf800000;
      fStack_1024c = -1.0;
LAB_010c41fc:
      lVar21 = (&rgl_cur_msec)[*(int *)(this + 0x9330)];
      if ((float)(lVar21 - *(long *)(this + 0x9338)) / 100000.0 < 0.0) {
        fVar38 = *(float *)(this + 0x8b98);
        uVar18 = vc_rand_seed * 0x343fd + 0x269ec3;
        fVar35 = (float)((uVar18 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        if (fVar38 < 0.0) {
          fVar38 = fVar38 - (fVar35 + 0.5) * (0.3 - fStack_1024c);
          *(float *)(this + 0x8b98) = fVar38;
        }
        else {
          fVar38 = fVar38 + (fVar35 + 0.5) * (0.3 - fStack_1024c);
          *(float *)(this + 0x8b98) = fVar38;
        }
        vc_rand_seed = uVar18 * 0x343fd + 0x269ec3;
        if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.01) {
          fVar38 = -fVar38;
          *(float *)(this + 0x8b98) = fVar38;
        }
      }
      else {
        *(undefined4 *)(this + 0x8b58) = 0;
        *(undefined4 *)(this + 0xa78) = 1;
        *(undefined4 *)(this + 0x9008) = 0x3f800000;
        *(long *)(this + 0x9338) = lVar21 + 6000000;
        fVar38 = *(float *)(this + 0x8b98);
      }
    }
    else if (fStack_1024c <= 1.0) {
      if (fStack_1024c < -0.1) goto LAB_010c41fc;
      fVar38 = *(float *)(this + 0x8b98);
    }
    else {
      *(undefined4 *)(this + 0x9008) = 0x3f800000;
      fVar38 = *(float *)(this + 0x8b98);
    }
  }
  fStack_1024c = 1.0;
  if ((fVar38 < -0.03) || (0.03 < fVar38)) {
    sincosf(fVar38,afStack_101cc,&fStack_101d0);
    fVar38 = *(float *)(this + 0x48);
    fVar35 = fStack_10188 * afStack_101cc[0];
    fStack_10188 = fStack_101d0 * fStack_10188 - afStack_101cc[0] * fStack_10184;
    fStack_10220 = *(float *)(this + 0x4c);
    fStack_1021c = *(float *)(this + 0x44);
    fStack_10184 = fStack_10184 * fStack_101d0 + fVar35;
    fStack_10250 = fStack_10180 * fVar34 + fStack_10220;
    fStack_10258 = fStack_10184 * fVar34 + fVar38;
    fStack_10268 = fStack_10188 * fVar34 + fStack_1021c;
    if (*(int *)(this + 0x2c) == 0) goto LAB_010c0ddb;
LAB_010c1af9:
    fVar34 = *(float *)(this + 0x2c0) * 1.5;
  }
  else {
    fVar38 = *(float *)(this + 0x48);
    fStack_1021c = *(float *)(this + 0x44);
    fStack_10220 = *(float *)(this + 0x4c);
    if (*(int *)(this + 0x2c) != 0) goto LAB_010c1af9;
LAB_010c0ddb:
    fVar34 = (float)FUN_0107d460(this);
  }
  fVar34 = fVar34 + fStack_10220;
  fVar35 = (float)get_shoot_speed(this);
  uVar18 = *(uint *)(this + 0x8b70);
  if ((uVar18 & 1) == 0) {
    if ((((uVar18 & 2) == 0) || (uVar5 = *(uint *)(this + 0xb4c), (int)uVar5 < 0)) ||
       ((*(int *)(cur_mission + 0xc) <= (int)uVar5 ||
        (lVar21 = (ulong)(uVar5 & 0xf) * 0x94c0 +
                  *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8),
        *(int *)(lVar21 + 8) == 0)))) {
      fVar37 = fStack_10258 - *(float *)(this + 0x48);
      fVar36 = fStack_10268 - *(float *)(this + 0x44);
      fVar44 = fStack_10250 - *(float *)(this + 0x4c);
      *(float *)(this + 0xa88) = fVar37;
      *(float *)(this + 0xa84) = fVar36;
      *(float *)(this + 0xa8c) = fVar44;
      fVar44 = fVar44 * fVar44 + fVar37 * fVar37 + fVar36 * fVar36;
      fVar36 = SQRT(fVar44);
      if (NAN(fVar36)) {
        fVar36 = sqrtf(fVar44);
      }
      if (fVar36 < 0.001) {
        *(undefined8 *)(this + 0xa8c) = *(undefined8 *)(this + 0x1c);
        *(undefined8 *)(this + 0xa84) = *(undefined8 *)(this + 0x14);
        fStack_10210 = *(float *)(this + 0xa8c);
      }
      else {
        fStack_10210 = *(float *)(this + 0xa8c);
      }
    }
    else {
      fStack_10210 = *(float *)(lVar21 + 0x4c);
      fVar36 = *(float *)(lVar21 + 0x44);
      fVar44 = *(float *)(lVar21 + 0x48);
      if (*(int *)(lVar21 + 0x2c) == 0) {
        fVar37 = (float)FUN_0107d460(lVar21);
      }
      else {
        fVar37 = *(float *)(lVar21 + 0x2c0) * 1.5;
      }
      fStack_10210 = (fVar37 - 0.2) + fStack_10210;
      if ((*(int *)(lVar21 + 0x120) < 0) && (*(int *)(lVar21 + 0x90a0) == 0)) {
        if ((uVar18 & 0x20) != 0) goto LAB_010c21e4;
      }
      else if ((uVar18 & 0x20) != 0) {
        fStack_10210 = fStack_10210 - (float)(*(uint *)(this + 0x905c) & 1) * 0.8;
LAB_010c21e4:
        if (0.1 < fVar35) {
          fVar43 = (fStack_10210 - *(float *)(this + 0x4c)) *
                   (fStack_10210 - *(float *)(this + 0x4c)) +
                   (fVar44 - *(float *)(this + 0x48)) * (fVar44 - *(float *)(this + 0x48)) +
                   (fVar36 - *(float *)(this + 0x44)) * (fVar36 - *(float *)(this + 0x44));
          fVar37 = SQRT(fVar43);
          if (NAN(fVar37)) {
            fVar37 = sqrtf(fVar43);
          }
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          fVar41 = (float)*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                   *(long *)(cur_game + 0x141a8) + 0x2e8);
          fVar42 = 40.0 - fVar41;
          fVar43 = fStack_1026c;
          if (0.0 <= fVar42) {
            fVar43 = fVar42;
          }
          fVar41 = fVar41 * 0.02 + 0.6;
          if (1.0 <= fVar41) {
            fVar41 = fStack_1024c;
          }
          fVar41 = (fVar37 / fVar35) * fVar41;
          fVar37 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.01 *
                   fVar43 + 1.0;
          fVar36 = fVar36 + *(float *)(lVar21 + 0x9220) * fVar41 * fVar37;
          fVar44 = fVar44 + *(float *)(lVar21 + 0x9224) * fVar41 * fVar37;
          fStack_10210 = fStack_10210 + fVar41 * *(float *)(lVar21 + 0x9228) * fVar37;
        }
      }
      fStack_10210 = fStack_10210 - fVar34;
      *(float *)(this + 0xa84) = fVar36 - fStack_1021c;
      *(float *)(this + 0xa88) = fVar44 - fVar38;
      *(float *)(this + 0xa8c) = fStack_10210;
    }
  }
  else {
    fStack_10210 = *(float *)(this + 0x8b8c) - fVar34;
    *(float *)(this + 0xa84) = *(float *)(this + 0x8b84) - fStack_1021c;
    *(float *)(this + 0xa88) = *(float *)(this + 0x8b88) - fVar38;
    *(float *)(this + 0xa8c) = fStack_10210;
  }
  fVar36 = (float)rglVec3::normalize((rglVec3 *)(this + 0xa84));
  if ((((byte)this[0x8b70] & 0x20) != 0) && (0.1 < fVar35)) {
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    uVar18 = vc_rand_seed >> 0x10;
    fVar44 = 0.2 - (float)*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                   *(long *)(cur_game + 0x141a8) + 0x2e8) * 0.005;
    if (fVar44 <= 0.0) {
      fVar44 = fStack_1026c;
    }
    fVar37 = powf(fVar35,1.95);
    fVar37 = (fVar36 * 5.1) / fVar37;
    if (fStack_10210 <= 0.0) {
      fVar37 = fVar37 + (fStack_10210 / (fVar35 * fVar35)) * 0.2;
      if (0.0 <= fVar37) goto LAB_010c0f80;
      fVar35 = 0.0;
    }
    else {
      fVar37 = fVar37 + fStack_10210 / (fVar35 * fVar35);
LAB_010c0f80:
      fVar35 = fStack_1024c;
      if (fVar37 <= 1.0) {
        fVar35 = fVar37;
      }
    }
    *(float *)(this + 0xa8c) =
         fVar35 * (((float)((uVar18 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * fVar44 + 1.0) +
         *(float *)(this + 0xa8c);
    rglVec3::normalize((rglVec3 *)(this + 0xa84));
  }
  pMVar20 = cur_mission;
  fVar35 = *(float *)(this + 0x44);
  fVar36 = *(float *)(this + 0x48);
  bVar31 = false;
  fVar37 = fStack_10258 - fVar36;
  MVar3 = cur_mission[0xd7a8];
  fVar43 = fStack_10268 - fVar35;
  fVar44 = *(float *)(this + 0x4c);
  fStack_10250 = fStack_10250 - fVar44;
  uStack_100e8 = (undefined **)CONCAT44(fVar37,fVar43);
  *(undefined ***)(this + 0x8b9c) = uStack_100e8;
  fStack_100e0 = fStack_10250;
  if (MVar3 == (Mission)0x0) {
    if (*(int *)(this + 0x2c) == 0) {
      if ((((((byte)this[0x8b70] & 2) != 0) && (*(int *)(this + 0x904c) != 4)) &&
          (uVar18 = *(uint *)(this + 0xb4c), -1 < (int)uVar18)) &&
         ((((int)uVar18 < *(int *)(pMVar20 + 0xc) &&
           (pAVar28 = (Agent *)((ulong)(uVar18 & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(pMVar20 + 0x28) + (ulong)(uVar18 >> 4) * 8)),
           *(int *)(pAVar28 + 8) != 0)) && (cVar8 = is_enemy(this,pAVar28), cVar8 != '\0')))) {
        bVar31 = *(int *)(pAVar28 + 0x34) == 1;
      }
      if (*(int *)(this + 0x120) == -1) goto LAB_010c1bb8;
    }
  }
  else if ((*(int *)(this + 0x120) == -1) && (*(int *)(this + 0x2c) == 0)) {
LAB_010c1bb8:
    uStack_10158 = *(undefined8 *)(this + 0xa84);
    rglVec2::normalize((rglVec2 *)&uStack_10158);
    uStack_10128 = CONCAT44(uStack_100e8._4_4_ * uStack_10158._4_4_ +
                            (float)uStack_10158 * (float)uStack_100e8,
                            (float)uStack_100e8 * uStack_10158._4_4_ -
                            (float)uStack_10158 * uStack_100e8._4_4_);
    if (*(int *)(this + 0x8b58) == 0) {
      fVar35 = *(float *)(this + 0xa7c) * 0.9;
      fStack_10224 = *(float *)(this + 0xa7c) * 0.6;
    }
    else {
      fVar35 = 0.2;
    }
    fVar44 = (float)rglVec2::normalize((rglVec2 *)&uStack_10128);
    uVar18 = *(uint *)(this + 0x8bc8);
    uStack_10048 = (rglBody_part *)0x0;
    fVar36 = fStack_10224;
    if ((uVar18 & 1) == 0) {
      fVar36 = fVar35;
    }
    if (fVar44 <= fVar36) {
      uStack_101ec = *(uint *)(this + 0x8b6c);
      if ((((bVar31) && ((uStack_101ec & 2) != 0)) &&
          (*(int *)(this + 0xb48) == *(int *)(this + 0xb4c))) && (fVar44 < fStack_10224)) {
        lVar21 = (&rgl_cur_msec)[*(int *)(this + 0xb20)];
        fVar35 = (float)(lVar21 - *(long *)(this + 0xb28)) / 100000.0;
        if ((fVar35 < 3.0) || (20.0 < fVar35)) {
          fVar36 = *(float *)(this + 0x48);
          fVar44 = *(float *)(this + 0x44);
          fVar37 = *(float *)(cur_mission + 0x59d18);
          uVar18 = *(uint *)(cur_mission + 0x59d30);
          uVar5 = *(uint *)(cur_mission + 0x59d34);
          fVar43 = (fVar36 - 1.0) / fVar37;
          if (fVar43 <= 0.0) {
            fVar43 = fVar43 - 0.9999999;
          }
          fVar41 = (fVar44 - 1.0) / fVar37;
          uVar19 = (uint)fVar43;
          if (fVar41 <= 0.0) {
            fVar41 = fVar41 - 0.9999999;
          }
          fVar43 = (fVar36 + 1.0) / fVar37;
          uVar14 = (int)fVar41 & uVar18;
          if (fVar43 <= 0.0) {
            fVar43 = fVar43 - 0.9999999;
          }
          fVar37 = (fVar44 + 1.0) / fVar37;
          if (fVar37 <= 0.0) {
            fVar37 = fVar37 - 0.9999999;
          }
          lVar22 = *(long *)(cur_mission + 0x59d28);
          while( true ) {
            uVar19 = uVar19 & uVar5;
            lVar30 = (long)(int)uVar19;
            plVar29 = *(long **)(*(long *)(lVar22 + (long)(int)uVar14 * 8) + lVar30 * 8);
            uVar24 = uVar14;
            while( true ) {
              if (plVar29 != (long *)0x0) goto LAB_010c547c;
              if (uVar24 == ((int)fVar37 & uVar18)) break;
              uVar24 = uVar24 + 1 & uVar18;
              plVar29 = *(long **)(*(long *)(lVar22 + (long)(int)uVar24 * 8) + lVar30 * 8);
            }
            if (((int)fVar43 & uVar5) == uVar19) break;
            uVar19 = uVar19 + 1;
          }
          goto LAB_010c560f;
        }
      }
      *(undefined4 *)(this + 0x8bc8) = 0;
      fStack_10268 = 0.0;
      goto LAB_010c1d62;
    }
    if ((uVar18 & 2) == 0) {
      if (uStack_10128._4_4_ <= 0.45) goto LAB_010c452e;
LAB_010c1caa:
      *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) | 1;
      uVar18 = uVar18 | 2;
      *(uint *)(this + 0x8bc8) = uVar18;
      uStack_10048 = (rglBody_part *)0x3f80000000000000;
      *(undefined8 *)(this + 0xb28) = (&rgl_cur_msec)[*(int *)(this + 0xb20)];
    }
    else {
      if (0.35 < uStack_10128._4_4_) goto LAB_010c1caa;
LAB_010c452e:
      if ((uVar18 & 4) == 0) {
        if (uStack_10128._4_4_ < -0.45) goto LAB_010c4547;
LAB_010c4902:
        uVar18 = uVar18 & 0xfffffff9;
        *(uint *)(this + 0x8bc8) = uVar18;
      }
      else {
        if (-0.35 <= uStack_10128._4_4_) goto LAB_010c4902;
LAB_010c4547:
        uVar18 = uVar18 | 4;
        *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) | 2;
        uStack_10048 = (rglBody_part *)0xbf80000000000000;
        *(uint *)(this + 0x8bc8) = uVar18;
      }
    }
    if ((uVar18 & 8) == 0) {
      if ((float)uStack_10128 <= 0.45) goto LAB_010c4574;
LAB_010c1cf9:
      *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) | 4;
      uVar18 = uVar18 | 8;
      uStack_10048 = (rglBody_part *)CONCAT44(uStack_10048._4_4_,0x3f800000);
    }
    else {
      if (0.35 < (float)uStack_10128) goto LAB_010c1cf9;
LAB_010c4574:
      if ((uVar18 & 0x10) == 0) {
        if ((float)uStack_10128 < -0.45) goto LAB_010c458d;
LAB_010c48e9:
        uVar18 = uVar18 & 0xffffffe7;
      }
      else {
        if (-0.35 <= (float)uStack_10128) goto LAB_010c48e9;
LAB_010c458d:
        uVar18 = uVar18 | 0x10;
        *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) | 8;
        uStack_10048 = (rglBody_part *)CONCAT44(uStack_10048._4_4_,0xbf800000);
      }
    }
    *(uint *)(this + 0x8bc8) = uVar18 | 1;
    rglVec2::normalize((rglVec2 *)&uStack_10048);
    uStack_101ec = *(uint *)(this + 0x8b6c);
    fStack_10268 = (float)uStack_10128 * uStack_10048._4_4_ -
                   uStack_10128._4_4_ * (float)uStack_10048;
    goto LAB_010c1d62;
  }
  if (*(int *)(this + 0x8b58) != 0) {
    fStack_10250 = *(float *)(this + 0xa4c) - fVar44;
    fVar37 = *(float *)(this + 0xa48) - fVar36;
    fVar43 = *(float *)(this + 0xa44) - fVar35;
  }
  fVar35 = fVar37 * fVar37 + fVar43 * fVar43 + fStack_10250 * fStack_10250;
  fVar36 = SQRT(fVar35);
  if (NAN(fVar36)) {
    fVar36 = sqrtf(fVar35);
  }
  pMVar20 = cur_mission;
  if (*(int *)(this + 0x8b58) == 0) {
    fVar44 = *(float *)(this + 0xa7c) * 1.2;
    fVar35 = *(float *)(this + 0xa7c) * 0.8;
  }
  else {
    fVar35 = 2.0;
    fVar44 = 3.0;
  }
  if (*(int *)(this + 0x8bc8) == 0) {
    if (fVar44 < fVar36) goto LAB_010c1769;
LAB_010c116c:
    *(undefined4 *)(this + 0x8b94) = 0;
    *(undefined4 *)(this + 0x8bc8) = 0;
    fVar36 = 0.0;
    fVar44 = -0.2;
  }
  else {
    if (fVar36 <= fVar35) goto LAB_010c116c;
LAB_010c1769:
    *(undefined4 *)(this + 0x8bc8) = 1;
    rglVec3::normalize((rglVec3 *)&uStack_100e8);
    uStack_10128 = CONCAT44(fStack_10258 - *(float *)(this + 0x48),
                            fStack_10268 - *(float *)(this + 0x44));
    uStack_10048 = *(rglBody_part **)(this + 0x14);
    rglVec2::normalize((rglVec2 *)&uStack_10048);
    rglVec2::normalize((rglVec2 *)&uStack_10128);
    fVar44 = atan2f(-(uStack_10048._4_4_ * (float)uStack_10128 -
                     uStack_10128._4_4_ * (float)uStack_10048),
                    uStack_10048._4_4_ * uStack_10128._4_4_ +
                    (float)uStack_10048 * (float)uStack_10128);
    fVar36 = fVar36 * 0.68;
    fVar35 = fStack_1024c;
    if (1.0 <= fVar36) {
      uVar18 = -(uint)(*(float *)(this + 0x9060) <= fVar36);
      fVar35 = (float)((uint)*(float *)(this + 0x9060) & uVar18 | ~uVar18 & (uint)fVar36);
    }
    *(float *)(this + 0x8b94) = fVar35;
    fVar36 = *(float *)(this + 0xa5c) * *(float *)(this + 0xa5c) +
             *(float *)(this + 0xa58) * *(float *)(this + 0xa58) +
             *(float *)(this + 0xa54) * *(float *)(this + 0xa54);
    fVar35 = SQRT(fVar36);
    if (NAN(fVar35)) {
      fVar35 = sqrtf(fVar36);
    }
    if ((*(float *)(this + 0x8b94) < fVar35) &&
       (0.1 < fStack_10250 * *(float *)(this + 0xa5c) +
              fVar37 * *(float *)(this + 0xa58) + fVar43 * *(float *)(this + 0xa54))) {
      *(float *)(this + 0x8b94) = fVar35 + *(float *)(this + 0x8b94) * 0.5;
    }
    pMVar20 = cur_mission;
    uVar18 = *(uint *)(this + 0x120);
    fVar35 = *(float *)(this + 0x9258);
    if (uVar18 != 0xffffffff) {
      fVar35 = *(float *)((ulong)(uVar18 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar18 >> 4) * 8) +
                         0x9258);
    }
    if ((fVar44 - fVar35 <= 0.1) || (fVar44 <= 0.1)) {
      if ((fVar44 - fVar35 < -0.1) && (fVar44 < -0.1)) {
        *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) | 0x40;
      }
      if (*(int *)(this + 0x8bcc) == 0) goto LAB_010c1953;
      if (0.1 < fVar44) goto LAB_010c2ea0;
      if (-0.1 <= fVar44) goto LAB_010c196d;
LAB_010c19df:
      *(undefined4 *)(this + 0x8bcc) = 1;
      fVar36 = fVar44 * 0.6 + 0.9;
      fVar35 = fStack_1026c;
      if (0.0 <= fVar36) {
        fVar35 = fVar36;
      }
      fVar35 = fVar35 * *(float *)(this + 0x8b94);
      *(float *)(this + 0x8b94) = fVar35;
    }
    else {
      *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) | 0x80;
      if (*(int *)(this + 0x8bcc) == 0) {
LAB_010c1953:
        if (fVar44 <= 0.2) {
          if (fVar44 < -0.2) goto LAB_010c19df;
LAB_010c196d:
          *(undefined4 *)(this + 0x8bcc) = 0;
          fVar35 = *(float *)(this + 0x8b94);
          goto joined_r0x010c198a;
        }
      }
LAB_010c2ea0:
      *(undefined4 *)(this + 0x8bcc) = 1;
      fVar36 = 0.9 - fVar44 * 0.6;
      fVar35 = fStack_1026c;
      if (0.0 <= fVar36) {
        fVar35 = fVar36;
      }
      fVar35 = fVar35 * *(float *)(this + 0x8b94);
      *(float *)(this + 0x8b94) = fVar35;
    }
joined_r0x010c198a:
    if (fVar35 < 1.2) {
      *(undefined4 *)(this + 0x8b94) = 0x3f99999a;
      fVar36 = 1.2;
      fVar44 = fStack_1024c;
    }
    else {
      fVar36 = *(float *)(this + 0x9060);
      if (fVar36 < fVar35) {
        *(float *)(this + 0x8b94) = fVar36;
        fVar44 = fVar36 - 0.2;
      }
      else {
        fVar44 = fVar35 - 0.2;
        fVar36 = fVar35;
      }
    }
  }
  uVar18 = *(uint *)(this + 0xc);
  if (*(int *)(this + 0x2c) == 0) {
    uVar18 = *(uint *)(this + 0x120);
  }
  fVar35 = *(float *)((ulong)(uVar18 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(pMVar20 + 0x28) + (ulong)(uVar18 >> 4) * 8) + 0x2f8);
  if (fVar35 < fVar44) {
    *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) | 0x10;
    fStack_10268 = 0.0;
    goto LAB_010c11e8;
  }
  if ((fVar35 <= fVar36 + 0.2) || (((byte)this[0x8b6d] & 2) != 0)) {
    fStack_10268 = 0.0;
    goto LAB_010c11e8;
  }
  *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) | 0x20;
  fStack_10268 = 0.0;
  if (bVar31) goto LAB_010c1de8;
LAB_010c11f1:
  if (((DAT_044df108 & 0x1e00) != 0) && ((DAT_044df108 & 0x3e000) == 0)) {
LAB_010c2358:
    *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x20000;
  }
LAB_010c1207:
  *(undefined4 *)(this + 0x8bd0) = 0;
  goto LAB_010c1211;
LAB_010c547c:
  if (plVar29 != (long *)0x0) {
    pAVar28 = (Agent *)plVar29[1];
    if (((this != pAVar28) && (*(int *)(pAVar28 + 0x2c) == 0)) &&
       ((cVar8 = is_friend(this,pAVar28), cVar8 != '\0' && (*(int *)(pAVar28 + 0x120) == -1)))) {
      fVar41 = *(float *)(pAVar28 + 0x48) - fVar36;
      fVar42 = *(float *)(pAVar28 + 0x44) - fVar44;
      if (((*(float *)(pAVar28 + 0x4c) - *(float *)(this + 0x4c)) *
           (*(float *)(pAVar28 + 0x4c) - *(float *)(this + 0x4c)) +
           fVar41 * fVar41 + fVar42 * fVar42 <= 1.0) &&
         (fVar41 * *(float *)(this + 0x18) + fVar42 * *(float *)(this + 0x14) < -0.2))
      goto LAB_010c55cf;
    }
    plVar29 = (long *)*plVar29;
    if (plVar29 == (long *)0x0) {
      do {
        if (uVar24 == ((int)fVar37 & uVar18)) {
          if (((int)fVar43 & uVar5) == uVar19) goto LAB_010c560f;
          uVar19 = uVar19 + 1 & uVar5;
          lVar30 = (long)(int)uVar19;
          uVar24 = uVar14;
        }
        else {
          uVar24 = uVar24 + 1 & uVar18;
        }
        plVar29 = *(long **)(*(long *)(lVar22 + (long)(int)uVar24 * 8) + lVar30 * 8);
      } while (plVar29 == (long *)0x0);
    }
    goto LAB_010c547c;
  }
LAB_010c560f:
  *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) | 2;
  if (20.0 < fVar35) {
    *(long *)(this + 0xb28) = lVar21;
  }
LAB_010c55cf:
  *(undefined4 *)(this + 0x8bc8) = 0;
  fStack_10268 = 0.0;
LAB_010c1d62:
  if (((uStack_101ec & 0x20) == 0) || (*(float *)(this + 0x9060) <= 2.6)) {
    *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) | 0x100;
  }
LAB_010c11e8:
  if (!bVar31) goto LAB_010c11f1;
LAB_010c1de8:
  bVar31 = false;
  pAVar28 = (Agent *)((ulong)(*(uint *)(this + 0xb4c) & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) +
                              (ulong)(*(uint *)(this + 0xb4c) >> 4) * 8));
  uStack_10128 = CONCAT44(*(float *)(pAVar28 + 0x48) - *(float *)(this + 0x48),
                          *(float *)(pAVar28 + 0x44) - *(float *)(this + 0x44));
  fVar39 = (float)rglVec2::normalize((rglVec2 *)&uStack_10128);
  uStack_10048 = (rglBody_part *)
                 CONCAT44(*(float *)(pAVar28 + 0x48) - *(float *)(this + 0x48),
                          *(float *)(pAVar28 + 0x44) - *(float *)(this + 0x44));
  uStack_10040 = CONCAT44(uStack_10040._4_4_,*(float *)(pAVar28 + 0x4c) - *(float *)(this + 0x4c));
  fVar40 = (float)rglVec3::normalize((rglVec3 *)&uStack_10048);
  iVar9 = get_weapon_item(pAVar28,0);
  iVar11 = *(int *)(pAVar28 + 0x120);
  fVar35 = *(float *)(pAVar28 + 0x4c);
  fVar36 = *(float *)(this + 0x4c);
  iVar13 = *(int *)(pAVar28 + 0x909c);
  fVar44 = *(float *)(pAVar28 + 0x9220);
  fVar37 = *(float *)(pAVar28 + 0x9224);
  fVar43 = *(float *)(pAVar28 + 0x9228);
  fVar41 = *(float *)(pAVar28 + 0x44);
  fVar42 = *(float *)(pAVar28 + 0x48);
  fVar45 = *(float *)(pAVar28 + 0x9210);
  fVar1 = *(float *)(pAVar28 + 0x9214);
  fVar2 = *(float *)(pAVar28 + 0x9218);
  uStack_101a8 = (long *)get_weapon_item(this,0);
  iVar10 = get_weapon_item(this,1);
  if (-1 < iVar10) {
    bVar31 = *(char *)((long)iVar10 * 0xd28 + item_kinds + 0xcb0) == '\a';
  }
  if ((int)uStack_101a8 != -1) {
    lVar21 = (long)(int)uStack_101a8 * 0xd28 + item_kinds;
    bVar4 = *(byte *)(lVar21 + 0xcb0);
    uVar18 = bVar4 - 8;
    bVar32 = bVar4 - 0x10 < 2;
    if ((2 < uVar18) && (!bVar32)) goto LAB_010c2af2;
    fVar41 = (float)get_missile_max_range((Item *)&uStack_101a8,this);
    iVar13 = *(int *)(this + 0x988);
    fVar35 = (fVar35 - fVar36) * 0.7 + fVar39;
    if (fVar35 <= 1.0) {
      fVar35 = fStack_1024c;
    }
    if (iVar13 < 0) {
      iVar13 = FUN_0107d3a0(this);
    }
    pMVar20 = cur_mission;
    uVar5 = *(uint *)(this + 0x984);
    lVar22 = (long)(int)uVar5;
    if (basic_game._32304_4_ == 0) {
      lVar30 = 7;
      if (uVar5 < 8) {
        lVar30 = lVar22;
      }
    }
    else {
      lVar30 = 0xfa;
      if (uVar5 < 0xfb) {
        lVar30 = lVar22;
      }
    }
    lVar30 = (long)iVar13 * 0x10c0 + *(long *)(cur_mission + (lVar30 + 0x537) * 0x20 + 0x10);
    iVar13 = *(int *)(lVar30 + 0xb4);
    while (-1 < iVar13) {
      if (basic_game._32304_4_ == 0) {
        lVar30 = 7;
        if (uVar5 < 8) {
          lVar30 = lVar22;
        }
      }
      else {
        lVar30 = 0xfa;
        if (uVar5 < 0xfb) {
          lVar30 = lVar22;
        }
      }
      lVar30 = (long)iVar13 * 0x10c0 + *(long *)(cur_mission + (lVar30 + 0x537) * 0x20 + 0x10);
      iVar13 = *(int *)(lVar30 + 0xb4);
    }
    iVar13 = *(int *)(this + 0x8bd0);
    if (iVar13 == 0) {
      if ((bVar4 == 9) || (bVar32)) {
        uVar18 = Item::max_ammo((Item *)&uStack_101a8);
        if (uVar18 == uStack_101a8._4_1_) {
          *(undefined4 *)(this + 0x8bd0) = 4;
          *(undefined8 *)(this + 0x8bb0) = (&rgl_cur_msec)[*(int *)(this + 0x8ba8)];
          goto LAB_010c1211;
        }
      }
      if (fVar35 < fVar41) {
        if ((fVar35 < fVar41) &&
           (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
           (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <
           (float)*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                          0x2e8) * 0.2 + 0.2)) {
          if (*(int *)(lVar30 + 0x10) == 0) {
            fVar38 = *(float *)(this + 0x2f4) * *(float *)(this + 0x2f4) +
                     *(float *)(this + 0x2f8) * *(float *)(this + 0x2f8);
            fVar34 = SQRT(fVar38);
            if (NAN(fVar34)) {
              fVar34 = sqrtf(fVar38);
            }
            if (0.1 <= fVar34) goto LAB_010c1211;
          }
          iVar11 = ai_target_clear(this,*(int *)(this + 0xb4c),(int *)&fStack_101ac);
          *(int *)(this + 0x8bd8) = iVar11;
          if (iVar11 == 1) {
            *(undefined4 *)(this + 0x8bd0) = 1;
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            fVar38 = (fVar39 + 70.0) / 100.0;
            fVar34 = 0.7;
            if (0.7 <= fVar38) {
              fVar34 = (float)(~-(uint)(1.2 <= fVar38) & (uint)fVar38 |
                              -(uint)(1.2 <= fVar38) & 0x3f99999a);
            }
            fVar34 = (fVar34 * ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 2.5) *
                     35.0) / (float)(*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                              *(long *)(cur_game + 0x141a8) + 0x2e8) + 0x23);
            if (bVar4 == 10) {
              fVar34 = fVar34 * 0.5;
            }
            *(long *)(this + 0x8bb0) =
                 (&rgl_cur_msec)[*(int *)(this + 0x8ba8)] - (long)(int)(-fVar34 * 100000.0);
          }
          else if (iVar11 == 0) {
            iVar11 = select_ranged_target(this);
            if (iVar11 < 0) goto LAB_010c44b1;
            *(int *)(this + 0xb4c) = iVar11;
          }
          else if (iVar11 == 3) {
            *(undefined4 *)(this + 0x8bd0) = 8;
          }
          else {
            *(undefined4 *)(this + 0xae4) = 2;
          }
        }
        goto LAB_010c1211;
      }
LAB_010c44b1:
      *(undefined4 *)(this + 0x8bd0) = 7;
      goto LAB_010c1211;
    }
    fVar36 = fVar43 * fVar43 + fVar37 * fVar37 + fVar44 * fVar44;
    if (iVar13 != 1) {
      if (iVar13 != 3) {
        if (iVar13 == 4) {
          if ((float)((&rgl_cur_msec)[*(int *)(this + 0x8ba8)] - *(long *)(this + 0x8bb0)) /
              100000.0 < 1.0) {
            *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x1000;
          }
          uVar18 = *(uint *)(this + 0x120);
          if (uVar18 == 0xffffffff) {
            if ((((iVar11 == -1) || (fVar36 < 2.25)) && (*(long *)(this + 0xa38) != 0)) &&
               (*(long *)(*(long *)(this + 0xa38) + 0x338) != 0)) {
              uStack_10048 = *(rglBody_part **)
                              ((ulong)(*(uint *)(this + 0xb4c) & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(pMVar20 + 0x28) +
                                        (ulong)(*(uint *)(this + 0xb4c) >> 4) * 8) + 0x9220);
              rglVec2::normalize((rglVec2 *)&uStack_10048);
              fVar34 = -((float)uStack_10128 * (float)uStack_10048 +
                        uStack_10128._4_4_ * uStack_10048._4_4_);
              if ((0.5 < fVar34) &&
                 (lVar22 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70),
                 ((fVar40 * fVar40) / (fVar36 + 0.01)) / fVar34 - 0.5 <
                 (1.0 - *(float *)(lVar22 + 0x100)) * *(float *)(lVar22 + 0x18c))) {
                *(undefined4 *)(this + 0xac0) = 0;
                *(undefined4 *)(this + 0x8bd0) = 0;
                this[0xac4] = (Agent)0x1;
              }
              uVar18 = *(uint *)(this + 0x120);
              if (-1 < (int)uVar18) goto LAB_010c4b6b;
              if (uVar18 != 0xffffffff) goto LAB_010c4bb9;
            }
            if (((*(ulong *)(lVar21 + 0xcb0) & 0x400000000000) != 0) ||
               ((module_ini_options._396_4_ == 0 && ((char)*(ulong *)(lVar21 + 0xcb0) == '\t')))) {
              *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) & 0xfffffff0;
            }
          }
          else if (-1 < (int)uVar18) {
LAB_010c4b6b:
            if ((*(byte *)(lVar21 + 0xcb6) & 0x10) != 0) {
              uVar5 = *(uint *)(this + 0x8bfc);
              lVar21 = *(long *)(cur_mission + 0x28);
              *(uint *)(this + 0x8bfc) = uVar5 & 0xffffffef;
              if (0.0 < *(float *)((ulong)(uVar18 & 0xf) * 0x94c0 +
                                   *(long *)(lVar21 + (ulong)(uVar18 >> 4) * 8) + 0x2f8)) {
                *(uint *)(this + 0x8bfc) = uVar5 & 0xffffffef | 0x20;
              }
            }
          }
LAB_010c4bb9:
          uVar18 = Item::max_ammo((Item *)&uStack_101a8);
          if (uVar18 != uStack_101a8._4_1_) {
            *(undefined4 *)(this + 0x8bd0) = 0;
          }
          if ((*(int *)(this + 0x828) == -1) &&
             (1.0 < (float)((&rgl_cur_msec)[*(int *)(this + 0x8ba8)] - *(long *)(this + 0x8bb0)) /
                    100000.0)) goto LAB_010c4888;
          goto LAB_010c4892;
        }
        if (iVar13 == 7) {
          if (((((iVar9 != -1) && (bVar31 != false)) &&
               ((bVar4 = *(byte *)((long)iVar9 * 0xd28 + item_kinds + 0xcb0), bVar4 - 8 < 3 ||
                (bVar4 - 0x10 < 2)))) &&
              (((*(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x20000,
                (*(uint *)(this + 0x8b70) & 0x22) == 0x22 &&
                (uVar18 = *(uint *)(this + 0xb4c), -1 < (int)uVar18)) &&
               ((int)uVar18 < *(int *)(pMVar20 + 0xc))))) &&
             (lVar21 = (ulong)(uVar18 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(pMVar20 + 0x28) + (ulong)(uVar18 >> 4) * 8),
             *(int *)(lVar21 + 8) != 0)) {
            *(uint *)(this + 0x8b70) = *(uint *)(this + 0x8b70) & 0xffffffdf;
            fVar36 = *(float *)(lVar21 + 0x44);
            fVar44 = *(float *)(lVar21 + 0x48);
            fVar37 = *(float *)(lVar21 + 0x4c);
            if (*(int *)(lVar21 + 0x2c) == 0) {
              fVar43 = (float)FUN_0107d460();
            }
            else {
              fVar43 = *(float *)(lVar21 + 0x2c0) * 1.5;
            }
            *(float *)(this + 0xa84) = fVar36 - fStack_1021c;
            *(float *)(this + 0xa88) = fVar44 - fVar38;
            *(float *)(this + 0xa8c) = ((fVar43 - 0.2) + fVar37) - fVar34;
          }
          if (fVar35 < fVar41) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.03) {
              iVar11 = select_ranged_target(this);
              if (-1 < iVar11) {
                *(int *)(this + 0xb4c) = iVar11;
                *(undefined4 *)(this + 0x8bd0) = 0;
              }
            }
            else {
              iVar11 = *(int *)(this + 0xb4c);
              if (*(int *)(this + 0x9000) < 1) {
LAB_010c500c:
                prVar23 = (rglBody_part *)0x0;
              }
              else {
                iVar13 = 0;
                pAVar28 = this + 0x8ccc;
                if (iVar11 == *(int *)(this + 0x8c94)) {
                  iVar13 = 0;
                }
                else {
                  do {
                    iVar13 = iVar13 + 1;
                    if (iVar13 == *(int *)(this + 0x9000)) goto LAB_010c500c;
                    iVar9 = *(int *)pAVar28;
                    pAVar28 = pAVar28 + 0x38;
                  } while (iVar11 != iVar9);
                  if (iVar13 == -1) goto LAB_010c500c;
                }
                prVar23 = *(rglBody_part **)(this + (long)iVar13 * 0x38 + 0x8cb0);
              }
              cVar8 = agent_is_visible(this,iVar11,prVar23);
              if (cVar8 != '\0') goto LAB_010c1207;
            }
          }
          goto LAB_010c1211;
        }
        if (iVar13 != 8) goto LAB_010c1211;
        lVar21 = (ulong)(*(uint *)(this + 0xb4c) & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(*(uint *)(this + 0xb4c) >> 4) * 8
                          );
        uStack_10048 = (rglBody_part *)
                       CONCAT44(*(float *)(lVar21 + 0x48) - *(float *)(this + 0x48),
                                *(float *)(lVar21 + 0x44) - *(float *)(this + 0x44));
        rglVec2::normalize((rglVec2 *)&uStack_10048);
        uVar18 = *(uint *)(this + 0x120);
        if ((uVar18 != 0xffffffff) &&
           (*(float *)((ulong)(uVar18 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar18 >> 4) * 8) + 0x2f8)
            <= 0.5)) {
          fVar34 = *(float *)(*(long *)(this + 0xa38) + 0x78);
          fVar38 = *(float *)(*(long *)(this + 0xa38) + 0x7c);
          if (uStack_10048._4_4_ * fVar38 + fVar34 * (float)uStack_10048 <= 0.0) {
            *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) | 0x80;
          }
          else {
            *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) | 0x40;
          }
          if (uStack_10048._4_4_ * fVar34 - fVar38 * (float)uStack_10048 <= 0.3) goto LAB_010c1211;
        }
        goto LAB_010c1207;
      }
      if (*(int *)(this + 0x120) == -1) {
        if ((fVar39 < 2.5) && ((iVar11 == -1 || (fVar36 < 1.0)))) {
          *(undefined4 *)(this + 0xac0) = 0;
          *(undefined4 *)(this + 0x8bd0) = 0;
        }
        if (uVar18 < 2) {
          *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) & 0xfffffff0;
        }
      }
      if (0.0 <= (float)((&rgl_cur_msec)[*(int *)(this + 0x8ba8)] - *(long *)(this + 0x8bb0)) /
                 100000.0) {
LAB_010c4888:
        *(undefined4 *)(this + 0x8bd0) = 0;
      }
LAB_010c4892:
      if (((module_ini_options._392_4_ != 0) && (bVar4 == 9)) && (fVar35 < fVar41)) {
        FUN_0107d5f0(this,&uStack_101a8);
      }
      goto LAB_010c1211;
    }
    iVar13 = *(int *)(lVar30 + 0x10);
    *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x1000;
    if (iVar13 == 0) {
      fVar38 = *(float *)(this + 0x2f4) * *(float *)(this + 0x2f4) +
               *(float *)(this + 0x2f8) * *(float *)(this + 0x2f8);
      fVar34 = SQRT(fVar38);
      if (NAN(fVar34)) {
        fVar34 = sqrtf(fVar38);
      }
      bVar31 = true;
      if (fVar34 < 0.1) goto LAB_010c22ce;
    }
    else {
LAB_010c22ce:
      bVar31 = false;
    }
    if (*(int *)(this + 0x120) == -1) {
      if ((2.0 <= fVar39) || ((iVar11 != -1 && (2.25 <= fVar36)))) {
        if (1 < uVar18) goto LAB_010c22de;
        fVar34 = (float)((&rgl_cur_msec)[*(int *)(this + 0x8ba8)] - *(long *)(this + 0x8bb0)) /
                 100000.0;
        if (-0.7 < fVar34) goto LAB_010c4d61;
        goto LAB_010c2303;
      }
      *(undefined4 *)(this + 0xac0) = 0;
      *(undefined4 *)(this + 0x8bd0) = 3;
      *(undefined8 *)(this + 0x8bb0) = (&rgl_cur_msec)[*(int *)(this + 0x8ba8)];
      if (uVar18 < 2) {
        fVar34 = 0.0;
LAB_010c4d61:
        *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) & 0xfffffff0;
        goto LAB_010c2303;
      }
LAB_010c234b:
      if (!bVar31) goto LAB_010c1211;
    }
    else {
LAB_010c22de:
      fVar34 = (float)((&rgl_cur_msec)[*(int *)(this + 0x8ba8)] - *(long *)(this + 0x8bb0)) /
               100000.0;
LAB_010c2303:
      if (fVar34 <= 0.0) goto LAB_010c234b;
      iVar11 = ai_target_clear(this,*(int *)(this + 0xb4c),(int *)&fStack_101ac);
      if (iVar11 == 1) {
        *(undefined4 *)(this + 0x8bd0) = 3;
        *(long *)(this + 0x8bb0) = (&rgl_cur_msec)[*(int *)(this + 0x8ba8)] + 30000;
        goto LAB_010c234b;
      }
    }
    goto LAB_010c2358;
  }
LAB_010c2af2:
  uVar18 = vc_rand_seed * 0x343fd + 0x269ec3;
  vc_rand_seed = uVar18 * 0x343fd + 0x269ec3;
  fVar36 = (float)(rgl_config._72_4_ + 1) * 0.15 *
           ((float)((uVar18 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) + 0.9;
  fVar38 = *(float *)(this + 0x14) * (float)uStack_10128 +
           *(float *)(this + 0x18) * uStack_10128._4_4_;
  fVar34 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 1.0;
  fVar44 = (fVar2 * fVar34 + fVar35) -
           (*(float *)(this + 0x9218) * fVar34 + *(float *)(this + 0x4c));
  fVar37 = (fVar1 * fVar34 + fVar42) -
           (*(float *)(this + 0x9214) * fVar34 + *(float *)(this + 0x48));
  fVar34 = (fVar45 * fVar34 + fVar41) -
           (fVar34 * *(float *)(this + 0x9210) + *(float *)(this + 0x44));
  fVar34 = fVar37 * fVar37 + fVar34 * fVar34 + fVar44 * fVar44;
  fStack_101e0 = SQRT(fVar34);
  if (NAN(fStack_101e0)) {
    fStack_101e0 = sqrtf(fVar34);
  }
  if ((int)uStack_101a8 < 0) {
    plStack_10218._0_4_ = 50.0;
    lVar21 = item_kinds;
  }
  else {
    plStack_10218._0_4_ = 50.0;
    lVar21 = (long)(int)uStack_101a8 * 0xd28 + item_kinds;
    if ((int)uStack_101a8 != 0) {
      uVar18 = get_weapon_item(this,1);
      uVar18 = FUN_0107cf00((ulong)uStack_101a8 & 0xffffffff,~uVar18 >> 0x1f);
      if (uVar18 < 7) {
        plStack_10218._0_4_ =
             *(float *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                        0x2b8 + (long)(int)uVar18 * 4);
      }
      iVar10 = Item::speed_rating((Item *)&uStack_101a8);
      fVar36 = fVar36 * (100.0 / (float)iVar10);
    }
  }
  if ((*(int *)(this + 0x8bd0) == 3) && (*(int *)(this + 0x909c) == 1)) {
    fVar36 = fVar36 * 0.5;
  }
  fVar42 = fVar1 * fVar36 + fVar42;
  fVar41 = fVar45 * fVar36 + fVar41;
  fVar35 = fVar2 * fVar36 + fVar35;
  fVar37 = fVar42 - *(float *)(this + 0x48);
  fVar34 = fVar41 - *(float *)(this + 0x44);
  fVar44 = fVar35 - *(float *)(this + 0x4c);
  fVar44 = fVar37 * fVar37 + fVar34 * fVar34 + fVar44 * fVar44;
  fVar34 = SQRT(fVar44);
  if (NAN(fVar34)) {
    fVar34 = sqrtf(fVar44);
  }
  fVar37 = *(float *)(this + 0x9218) * *(float *)(this + 0x9218) +
           *(float *)(this + 0x9214) * *(float *)(this + 0x9214) +
           *(float *)(this + 0x9210) * *(float *)(this + 0x9210);
  fVar44 = SQRT(fVar37);
  if (NAN(fVar44)) {
    fVar44 = sqrtf(fVar37);
  }
  iVar10 = *(int *)(this + 0x120);
  fVar44 = fVar44 * fVar36;
  if (iVar10 < 0) {
    fStack_1021c = fVar34 - fVar44;
    if ((int)uStack_101a8 != -1) goto LAB_010c34b3;
    fStack_10258 = 2.5;
  }
  else {
    fVar35 = fVar35 - (*(float *)(this + 0x9218) * fVar36 + *(float *)(this + 0x4c));
    fVar42 = fVar42 - (*(float *)(this + 0x9214) * fVar36 + *(float *)(this + 0x48));
    fVar41 = fVar41 - (fVar36 * *(float *)(this + 0x9210) + *(float *)(this + 0x44));
    fVar36 = fVar35 * fVar35 + fVar42 * fVar42 + fVar41 * fVar41;
    fVar35 = SQRT(fVar36);
    if (NAN(fVar35)) {
      fVar35 = sqrtf(fVar36);
      iVar10 = *(int *)(this + 0x120);
    }
    if (fVar35 < fVar34 - fVar44 * 0.5) {
      fStack_1021c = fVar34 - fVar44;
    }
    else {
      fStack_1021c = fVar39 + 0.2;
    }
    if ((int)uStack_101a8 == -1) {
      fStack_10258 = 2.5;
    }
    else {
LAB_010c34b3:
      fStack_10258 = (float)*(int *)((long)(int)uStack_101a8 * 0xd28 + item_kinds + 0xcf0) * 0.01 +
                     1.1;
    }
    if (-1 < iVar10) {
      fStack_10258 = fStack_10258 - 0.3;
    }
  }
  if (iVar11 != -1) {
    fStack_10258 = fStack_10258 + 0.7;
  }
  fStack_10250 = 3.25;
  if (iVar9 != -1) {
    fStack_10250 = ((float)*(int *)((long)iVar9 * 0xd28 + item_kinds + 0xcf0) * 0.01 + 1.9) * 1.3;
  }
  pAVar28 = (Agent *)((ulong)(*(uint *)(this + 0xb4c) & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) +
                              (ulong)(*(uint *)(this + 0xb4c) >> 4) * 8));
  iVar10 = *(int *)(pAVar28 + 0x90a0);
  fVar34 = -uStack_10128._4_4_ * *(float *)(pAVar28 + 0x18) -
           (float)uStack_10128 * *(float *)(pAVar28 + 0x14);
  iVar12 = get_weapon_item(pAVar28,1);
  bVar32 = false;
  if (-1 < iVar12) {
    bVar32 = *(char *)((long)iVar12 * 0xd28 + item_kinds + 0xcb0) == '\a';
  }
  uVar7 = *(ulong *)(lVar21 + 0xcb0);
  bVar33 = false;
  if (((((((uVar7 & 0x80000000) != 0) && (0.2 < fVar38)) &&
        (uVar18 = *(uint *)(this + 0x120), -1 < (int)uVar18)) &&
       (((int)uVar18 < *(int *)(cur_mission + 0xc) &&
        (lVar21 = (ulong)(uVar18 & 0xf) * 0x94c0 +
                  *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar18 >> 4) * 8),
        *(int *)(lVar21 + 8) != 0)))) && (*(int *)(lVar21 + 0x7f8) == 0x22d)) &&
     (fStack_101e0 < 25.0)) {
    bVar33 = *(int *)(this + 0x368) == 1;
  }
  cVar8 = is_charging(this);
  bVar27 = false;
  if ((cVar8 != '\0') && (0.4 < fVar38)) {
    bVar27 = (bool)(iVar11 != -1 | (byte)~(byte)((uint)*(undefined4 *)(this + 0x120) >> 0x18) >> 7);
  }
  iVar11 = *(int *)(this + 0x8bd0);
  if (1 < iVar11) {
    if (iVar11 == 2) {
      *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x20000;
      if (0.0 < (float)((&rgl_cur_msec)[*(int *)(this + 0x8bb8)] - *(long *)(this + 0x8bc0)) /
                100000.0) {
        *(undefined4 *)(this + 0x8bd0) = 0;
      }
      if ((iVar13 == 0) &&
         (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
         (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.9)) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        if (0.4 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) goto LAB_010c1207;
LAB_010c3798:
        *(undefined4 *)(this + 0x8bd0) = 3;
        *(long *)(this + 0x8bb0) = (&rgl_cur_msec)[*(int *)(this + 0x8ba8)] + 20000;
      }
      goto LAB_010c1211;
    }
    if (iVar11 == 3) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      if ((((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.02) &&
          (*(int *)(this + 0x120) == -1)) && (((byte)cur_mission[0xd77c] & 1) == 0)) {
        fStack_101ac = 5.60519e-45;
        fStack_101b0 = (float)CONCAT31(fStack_101b0._1_3_,1);
        make_voice(this,(bool *)&fStack_101b0,(int *)&fStack_101ac);
      }
      if ((DAT_044df108 & 0x1e00) == 0) {
        iVar11 = get_attack_dir(this,0);
        if (iVar11 == 1) {
          *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x400;
        }
        else if (iVar11 < 2) {
          if (iVar11 == 0) {
            *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x1000;
          }
        }
        else if (iVar11 == 2) {
          *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x200;
        }
        else if (iVar11 == 3) {
          *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x800;
        }
      }
      else {
        *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | DAT_044df108 & 0x1e00;
      }
      iVar11 = *(int *)(this + 0x909c);
      if (((iVar11 != 4) && (iVar11 != 7)) &&
         ((fVar34 = (float)((&rgl_cur_msec)[*(int *)(this + 0x8ba8)] - *(long *)(this + 0x8bb0)) /
                    100000.0, 0.0 < fVar34 && (iVar11 == 1)))) {
        if (fStack_1021c < fStack_10258) {
          iVar13 = Item::speed_rating((Item *)&uStack_101a8);
          iVar11 = *(int *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                           0x2e8);
          *(undefined4 *)(this + 0x8bd0) = 4;
          *(long *)(this + 0x8bb0) =
               (&rgl_cur_msec)[*(int *)(this + 0x8ba8)] -
               (long)(int)(-(100.0 / (float)iVar13) *
                           (4.9 / (float)(iVar11 + 0x28) +
                           (float)(int)rgl_config._72_4_ * 0.25 + 0.6) * 100000.0);
        }
        else if ((8.0 < fVar34) || (fStack_10258 * 4.0 < fStack_1021c)) {
          *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x20000;
          goto LAB_010c47f1;
        }
      }
      goto LAB_010c3bec;
    }
    if (iVar11 == 4) {
      if ((0.0 < (float)((&rgl_cur_msec)[*(int *)(this + 0x8ba8)] - *(long *)(this + 0x8bb0)) /
                 100000.0) ||
         (iVar11 = is_attack_parried_action(this,(int *)(this + 0x828)), iVar11 != 0)) {
LAB_010c47f1:
        *(undefined4 *)(this + 0x8bd0) = 0;
      }
      else if ((iVar10 == 0) || ((!bVar32 || (fVar34 <= 0.0)))) {
        if ((-1 < iVar9) &&
           (((*(byte *)((long)iVar9 * 0xd28 + item_kinds + 0xcb0) - 2 < 3 && (!bVar32)) &&
            (0.0 < fVar34)))) {
          uStack_10048 = (rglBody_part *)0x0;
          uStack_10040 = uStack_10040 & 0xffffffff00000000;
          iVar11 = Mission::check_parry
                             (cur_mission,(int *)(this + 0xc),(int *)(this + 0xb4c),(Missile *)0x0,
                              (rglVec3 *)&uStack_10048,(rglVec3 *)&uStack_10048,
                              (Attack_rec *)(this + 0x1d0),&fStack_101ac,&fStack_101b0);
          if (iVar11 == 0) {
            if (100.0 < plStack_10218._0_4_) {
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            }
          }
          else {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <
                (4.0 - (float)(int)rgl_config._72_4_) * plStack_10218._0_4_ * 0.0005)
            goto LAB_010c47f1;
          }
        }
      }
      else {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.03) goto LAB_010c47f1;
      }
LAB_010c3bec:
      cVar8 = received_hit(this);
      if (cVar8 == '\0') goto LAB_010c1211;
    }
    else if (iVar11 == 7) {
      *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x20000;
      if (((iVar9 == -1) || (*(byte *)((long)iVar9 * 0xd28 + item_kinds + 0xcb0) - 2 < 3)) &&
         (iVar13 == 0)) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        uVar18 = vc_rand_seed >> 0x10;
        *(undefined8 *)(this + 0x8bc0) = (&rgl_cur_msec)[*(int *)(this + 0x8bb8)];
        if ((float)((uVar18 & 0x7fff) % 0x3dc9) / 15817.0 < 0.4) goto LAB_010c3798;
      }
      else if ((float)((&rgl_cur_msec)[*(int *)(this + 0x8bb8)] - *(long *)(this + 0x8bc0)) /
               100000.0 <= 0.0) goto LAB_010c1211;
    }
    goto LAB_010c1207;
  }
  bVar32 = (bool)(bVar31 & iVar9 != -1);
  if (((bVar32 != false) &&
      (((((uVar7 & 0x80000000) == 0 ||
         (bVar4 = *(byte *)((long)iVar9 * 0xd28 + item_kinds + 0xcb0), bVar4 - 8 < 3)) ||
        (bVar4 - 0x10 < 2)) && (bVar27 < (bVar33 ^ 1U))))) ||
     (((fStack_101e0 < 2.8 &&
       (0x13 < *(int *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                       0x2e8))) &&
      (((bVar31 != false || ((int)uStack_101a8 == -1)) && (bVar33 < (bVar27 ^ 1U))))))) {
    *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x20000;
  }
  if (((((*(uint *)(this + 0x80c) & 0xfff) < 0x50) || (*(int *)(this + 0x7f8) < 0)) ||
      ((*(byte *)(**(long **)(this + 0x858) + (long)*(int *)(this + 0x7f8) * 0x148 + 0xa5) & 4) == 0
      )) && ((*(uint *)(this + 0x83c) & 0xfff) < 0x50)) {
    if (((fStack_1021c < fStack_10258) <= bVar27) ||
       ((vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
        plStack_10218._0_4_ * 0.004 + 0.5 <=
        (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 && (*(int *)(this + 0x120) < 0))
       )) {
      if ((bVar32 <= bVar27) ||
         ((2 < *(byte *)((long)iVar9 * 0xd28 + item_kinds + 0xcb0) - 2 ||
          (lVar21 = (&rgl_cur_msec)[*(int *)(this + 0x8bb8)],
          (float)(lVar21 - *(long *)(this + 0x8bc0)) / 100000.0 <= 0.0)))) {
LAB_010c4980:
        if ((iVar9 == -1) &&
           ((((int)uStack_101a8 == -1 &&
             (lVar21 = (&rgl_cur_msec)[*(int *)(this + 0x8bb8)],
             0.0 < (float)(lVar21 - *(long *)(this + 0x8bc0)) / 100000.0)) && (0.0 < fVar34)))) {
          if (iVar13 == 1) {
            fVar38 = (float)*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                     *(long *)(cur_game + 0x141a8) + 0x2e8) * 0.01;
          }
          else {
            if (iVar13 != 2) goto LAB_010c498a;
            fVar38 = (float)*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                     *(long *)(cur_game + 0x141a8) + 0x2e8) * 0.05;
          }
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          if (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < fVar38 + 0.5) &&
             (fStack_101e0 < fStack_10250)) goto LAB_010c5ba8;
        }
LAB_010c498a:
        if (((((bVar27 ^ 1U) <= bVar31) ||
             ((2 < ((uint)uVar7 & 0xff) - 2 || ((uVar7 & 0x4000) != 0)))) ||
            (lVar21 = (&rgl_cur_msec)[*(int *)(this + 0x8bb8)],
            (float)(lVar21 - *(long *)(this + 0x8bc0)) / 100000.0 <= 0.0)) ||
           ((((iVar9 == -1 || (2 < *(byte *)((long)iVar9 * 0xd28 + item_kinds + 0xcb0) - 2)) ||
             (iVar13 == 0)) ||
            ((fVar34 <= 0.0 || fStack_10250 <= fStack_1021c ||
             (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
             plStack_10218._0_4_ * 0.01 + 0.1 <=
             (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)))))) {
          if (((fVar39 < 15.0) &&
              ((vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
               (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.005 &&
               (*(int *)(this + 0x120) == -1)))) &&
             ((((byte)cur_mission[0xd77c] & 1) == 0 &&
              ((vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
               0.2 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 &&
               (*(int *)(this + 0x30) != 1)))))) {
            fStack_101ac = 5.60519e-45;
            fStack_101b0 = (float)CONCAT31(fStack_101b0._1_3_,1);
            make_voice(this,(bool *)&fStack_101b0,(int *)&fStack_101ac);
          }
        }
        else {
          *(undefined4 *)(this + 0x8bd0) = 2;
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          *(long *)(this + 0x8bc0) =
               lVar21 - (int)(-(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5
                               + 0.6) * 100000.0);
        }
      }
      else {
        if (iVar13 == 1) {
          fVar38 = 0.3 - (float)*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                         *(long *)(cur_game + 0x141a8) + 0x2e8) * 0.01;
        }
        else {
          if (iVar13 != 2) goto LAB_010c4980;
          fVar38 = (float)*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                   *(long *)(cur_game + 0x141a8) + 0x2e8) * 0.05 + 0.5;
        }
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        if ((fVar38 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) ||
           (fVar34 <= 0.0 || fStack_10250 <= fStack_1021c)) goto LAB_010c4980;
LAB_010c5ba8:
        *(undefined4 *)(this + 0x8bd0) = 7;
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        fVar34 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        *(long *)(this + 0x8bc0) = lVar21 - (int)(-(fVar34 + fVar34 + 1.3) * 100000.0);
      }
    }
    else {
      *(undefined4 *)(this + 0x8bd0) = 3;
      *(undefined8 *)(this + 0x8bb0) = (&rgl_cur_msec)[*(int *)(this + 0x8ba8)];
    }
  }
  else {
    if ((*(int *)(this + 0x2c) == 0) && (*(int *)(this + 0x120) == -1)) {
      *(uint *)(this + 0x8bfc) = *(uint *)(this + 0x8bfc) & 0xfffffffe | 2;
    }
    if (bVar31 != false) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      fVar34 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      *(long *)(this + 0x8bc0) =
           (&rgl_cur_msec)[*(int *)(this + 0x8bb8)] -
           (long)(int)(-(fVar34 + fVar34 + 1.3) * 100000.0);
      goto LAB_010c44b1;
    }
  }
LAB_010c1211:
  if ((module_ini_options._384_4_ != 0) && (this[0xb40] != (Agent)0x0)) {
    iVar11 = *(int *)(this + 0x988);
    if (iVar11 < 0) {
      iVar11 = FUN_0107d3a0(this);
    }
    uVar18 = *(uint *)(this + 0x984);
    lVar21 = (long)(int)uVar18;
    if (basic_game._32304_4_ == 0) {
      if (7 < uVar18) {
        lVar21 = 7;
      }
    }
    else if (0xfa < uVar18) {
      lVar21 = 0xfa;
    }
    lVar21 = *(long *)(cur_mission + (lVar21 + 0x537) * 0x20 + 0x10);
    get_formation_pos(this,(rglVec3 *)&uStack_10048);
    if ((((*(int *)(this + 0x120) == -1) && (*(long *)(this + 0x370) != 0)) &&
        (*(int *)(*(long *)(this + 0x370) + 8) == iStack_101b8)) &&
       (*(float *)(this + 0x8b78) == 0.0)) {
      lVar21 = (long)iVar11 * 0x10c0 + lVar21;
      iVar11 = *(int *)(lVar21 + 4);
      if (iVar11 == 2) {
        if (*(int *)(this + 0xc) != *(int *)(lVar21 + 0x5c)) goto LAB_010c33be;
        goto LAB_010c1293;
      }
      if (iVar11 != 1) goto LAB_010c1293;
LAB_010c33be:
      if (((byte)this[0x8bfc] & 0xf) != 0) goto LAB_010c1293;
      if ((10.0 <= (uStack_10048._4_4_ - *(float *)(this + 0x48)) *
                   (uStack_10048._4_4_ - *(float *)(this + 0x48)) +
                   ((float)uStack_10048 - *(float *)(this + 0x44)) *
                   ((float)uStack_10048 - *(float *)(this + 0x44))) ||
         ((1 < *(uint *)(this + 0xacc) && (*(uint *)(this + 0xacc) != 9)))) goto LAB_010c1293;
      iVar11 = get_weapon_item(this,0);
      lVar21 = item_kinds;
      if (iVar11 < 0) goto LAB_010c1293;
      iVar11 = get_weapon_item(this,0);
      lVar22 = item_kinds;
      if ((*(byte *)(lVar21 + 0xcb6 + (long)iVar11 * 0xd28) & 2) == 0) {
        iVar11 = get_weapon_item(this,0);
        bVar4 = *(byte *)(lVar22 + 0xcb0 + (long)iVar11 * 0xd28);
        if ((1 < bVar4 - 0x10) && (bVar4 != 9)) goto LAB_010c1293;
      }
      if ((this[0x138] != (Agent)0x0) ||
         (lVar21 = (&rgl_cur_msec)[*(int *)(this + 0xb30)],
         (float)(lVar21 - *(long *)(this + 0xb38)) / 100000.0 < 0.0)) goto LAB_010c12f0;
LAB_010c12d8:
      DAT_044df10c = DAT_044df10c | 0x20000000;
      *(long *)(this + 0xb38) = lVar21 + 200000;
    }
    else {
LAB_010c1293:
      if (this[0x138] == (Agent)0x0) {
        *(long *)(this + 0xb38) = (&rgl_cur_msec)[*(int *)(this + 0xb30)] + 200000;
      }
      else {
        lVar21 = (&rgl_cur_msec)[*(int *)(this + 0xb30)];
        if ((0.0 <= (float)(lVar21 - *(long *)(this + 0xb38)) / 100000.0) &&
           (((byte)this[0x8bfc] & 0xf) == 0)) goto LAB_010c12d8;
      }
    }
  }
LAB_010c12f0:
  uStack_10048 = *(rglBody_part **)(this + 0xa84);
  uStack_10040 = *(ulong *)(this + 0xa8c);
  if ((((-0.001 <= fStack_10268) || (0.001 <= fStack_10268)) && (((byte)this[0x8bfc] & 0xf) != 0))
     && ((((*(uint *)(this + 0x8c04) | DAT_044df108) & 0x1e00) == 0 &&
         (*(int *)(this + 0x8bd0) != 4)))) {
    fVar34 = asinf(fStack_10268);
    sincosf(-fVar34,afStack_101cc,&fStack_101d0);
    uStack_10048 = (rglBody_part *)
                   CONCAT44(afStack_101cc[0] * (float)uStack_10048 +
                            fStack_101d0 * uStack_10048._4_4_,
                            (float)uStack_10048 * fStack_101d0 -
                            uStack_10048._4_4_ * afStack_101cc[0]);
  }
  rglVec3::normalize((rglVec3 *)&uStack_10048);
  *(rglBody_part **)(this + 0x8be0) = uStack_10048;
  *(ulong *)(this + 0x8be8) = uStack_10040;
  fVar38 = atan2f(-*(float *)(this + 0x8be0),*(float *)(this + 0x8be4));
  fVar35 = (float)DAT_040ff1b0;
  fVar34 = *(float *)(this + 0x8bf4);
  *(float *)(this + 0x8bf4) = fVar35 / 100000.0;
  fVar35 = 0.5 - (fVar35 / 100000.0 - fVar34);
  fVar34 = *(float *)(this + 0x8bdc);
  *(float *)(this + 0x8bdc) = fVar38;
  fVar35 = fVar35 + fVar35;
  if (0.0 <= fVar35) {
    fStack_1026c = fVar35;
  }
  fVar34 = ABS(fVar34 - fVar38) * DAT_019dcd18 + fStack_1026c * *(float *)(this + 0x8bf0);
  if (fVar34 <= 1.0) {
    fStack_1024c = fVar34;
  }
  *(float *)(this + 0x8bf0) = fStack_1024c;
LAB_010c14a6:
  if (lVar6 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

