// world_raycast_closest(rglVec3 const&, rglVec3 const&, rglBody_part**, rglEntity**)  Linux 0x1083990

/* world_raycast_closest(rglVec3 const&, rglVec3 const&, rglBody_part**, rglEntity**) */

float world_raycast_closest
                (rglVec3 *param_1,rglVec3 *param_2,rglBody_part **param_3,rglEntity **param_4)

{
  float fVar1;
  float fVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  rglBody_part *prVar8;
  rglEntity *prVar9;
  ulong uVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  float *pfVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  ulong uVar24;
  long lVar25;
  int *piVar26;
  long in_FS_OFFSET;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float __x;
  float fVar31;
  float fStack_30164;
  int aiStack_30118 [4];
  undefined8 auStack_30108 [2];
  float afStack_300f8 [4];
  undefined **ppuStack_300e8;
  undefined4 uStack_300e0;
  undefined4 uStack_300dc;
  undefined4 uStack_300d8;
  undefined4 uStack_300d4;
  undefined4 uStack_300d0;
  undefined4 uStack_300cc;
  undefined4 uStack_300c8;
  undefined8 uStack_300c0;
  undefined4 uStack_300b8;
  undefined4 uStack_300b4;
  undefined4 uStack_300b0;
  undefined4 uStack_300a8;
  undefined4 uStack_300a4;
  undefined4 uStack_300a0;
  undefined8 uStack_30098;
  ulong uStack_30090;
  undefined8 uStack_30088;
  ulong uStack_30080;
  undefined8 uStack_30078;
  undefined8 uStack_30070;
  undefined8 uStack_30068;
  undefined8 uStack_30060;
  undefined4 uStack_30058;
  float afStack_30048 [16384];
  undefined8 uStack_20048;
  int aiStack_20040 [2];
  float fStack_20038;
  float fStack_20034;
  float fStack_20030;
  float fStack_10048;
  float afStack_10044 [16389];
  
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  uVar4 = *(undefined8 *)param_1;
  uStack_300b8 = 0;
  uStack_30070 = *(undefined8 *)(param_1 + 8);
  uStack_300b4 = 0;
  uStack_300e0 = 0xffffffff;
  uStack_300b0 = 0;
  uStack_300a8 = 0;
  uVar5 = *(undefined8 *)param_2;
  uStack_300a4 = 0;
  uStack_300a0 = 0;
  uStack_30060 = *(undefined8 *)(param_2 + 8);
  uStack_300dc = 8;
  uStack_300d8 = 0xffffffff;
  uStack_300d4 = 100000000;
  uStack_300d0 = 100000000;
  uStack_300cc = 0xfa0a1f00;
  uStack_300c8 = 0xfa0a1f00;
  uStack_300c0 = 0;
  ppuStack_300e8 = &PTR__rglCapsule_01419a20;
  uStack_30058 = 0x38d1b717;
  uStack_30078._0_4_ = (float)uVar4;
  uStack_30078._4_4_ = (float)((ulong)uVar4 >> 0x20);
  uStack_30068._4_4_ = (float)((ulong)uVar5 >> 0x20);
  uStack_30068._0_4_ = (float)uVar5;
  uStack_30098 = CONCAT44((float)uStack_30070 * 0.0 + uStack_30078._4_4_ + (float)uStack_30078 * 0.0
                          + 0.0,(float)uStack_30078 + uStack_30078._4_4_ * 0.0 +
                                (float)uStack_30070 * 0.0 + 0.0);
  uStack_30090 = (ulong)(uint)((float)uStack_30070 +
                               uStack_30078._4_4_ * 0.0 + (float)uStack_30078 * 0.0 + 0.0);
  uStack_30088 = CONCAT44((float)uStack_30060 * 0.0 + uStack_30068._4_4_ + (float)uStack_30068 * 0.0
                          + 0.0,(float)uStack_30068 + uStack_30068._4_4_ * 0.0 +
                                (float)uStack_30060 * 0.0 + 0.0);
  uStack_30080 = (ulong)(uint)((float)uStack_30060 +
                               uStack_30068._4_4_ * 0.0 + (float)uStack_30068 * 0.0 + 0.0);
  fVar30 = *(float *)param_2 - *(float *)param_1;
  lVar6 = *cur_mission;
  __x = fVar30 * fVar30 +
        (*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) *
        (*(float *)(param_2 + 4) - *(float *)(param_1 + 4));
  fVar31 = SQRT(__x);
  uStack_30078 = uVar4;
  uStack_30068 = uVar5;
  if (NAN(fVar31)) {
    fStack_10048 = fVar30;
    fVar28 = sqrtf(__x);
  }
  else {
    fVar28 = fVar31;
  }
  fVar29 = 0.0;
  if (fVar28 <= 0.0) {
    fStack_10048 = fVar29;
  }
  else {
    fStack_10048 = fVar30 / fVar28;
  }
  lVar18 = 0;
  lVar25 = lVar6;
  fVar30 = fStack_10048;
  if (fStack_10048 <= 0.0) goto LAB_01083e14;
LAB_01083c22:
  *(undefined4 *)((long)aiStack_30118 + lVar18) = 1;
  iVar20 = 1;
  lVar17 = lVar18;
LAB_01083c30:
  fVar28 = *(float *)(lVar25 + 0x20);
  fVar1 = *(float *)(param_1 + lVar17);
  fVar2 = *(float *)(lVar25 + 0x10);
  *(float *)((long)afStack_300f8 + lVar17) = ABS(fVar28 / fVar30);
  fVar27 = floorf((fVar1 - fVar2) / fVar28);
  iVar12 = (int)fVar27 + 1;
  *(int *)((long)auStack_30108 + lVar17) = iVar12;
  if (iVar12 < 0) {
    *(undefined4 *)((long)auStack_30108 + lVar17) = 0;
  }
  else if (*(int *)(lVar25 + 8) <= iVar12) {
    *(int *)((long)auStack_30108 + lVar17) = *(int *)(lVar25 + 8) + -1;
  }
  if (fVar2 <= fVar1) {
    if (fVar1 <= *(float *)(lVar25 + 0x18)) {
      fVar28 = fmodf(fVar1 - fVar2,fVar28);
      if (iVar20 == 1) {
        *(float *)((long)afStack_30048 + lVar17) =
             ABS((*(float *)(lVar25 + 0x20) - fVar28) / fVar30);
      }
      else {
        *(float *)((long)afStack_30048 + lVar17) = ABS(fVar28 / fVar30);
      }
    }
    else {
      if (iVar20 == 1) goto LAB_01083e41;
      *(float *)((long)afStack_30048 + lVar17) = ABS((fVar1 - *(float *)(lVar25 + 0x18)) / fVar30);
    }
  }
  else if (iVar20 == -1) {
LAB_01083e41:
    *(undefined4 *)((long)afStack_30048 + lVar17) = 0x501502f9;
  }
  else {
    *(float *)((long)afStack_30048 + lVar17) = ABS((fVar2 - fVar1) / fVar30);
  }
  lVar18 = lVar17 + 4;
  lVar25 = lVar25 + 4;
  if (lVar18 != 8) {
    fVar30 = *(float *)((long)afStack_10044 + lVar17);
    if (0.0 < fVar30) goto LAB_01083c22;
LAB_01083e14:
    *(undefined4 *)((long)aiStack_30118 + lVar18) = 0xffffffff;
    iVar20 = -1;
    lVar17 = lVar18;
    goto LAB_01083c30;
  }
  uStack_20048 = auStack_30108[0];
  if (NAN(fVar31)) {
    fVar31 = sqrtf(__x);
  }
  piVar26 = (int *)&uStack_20048;
  iVar20 = 1;
  piVar23 = piVar26;
  while ((afStack_30048[0] + fVar29 < fVar31 || (fVar29 + afStack_30048[1] < fVar31))) {
    uVar15 = (ulong)(afStack_30048[1] <= afStack_30048[0]);
    iVar20 = iVar20 + 1;
    bVar11 = afStack_30048[1] > afStack_30048[0];
    iVar12 = *(int *)((long)auStack_30108 + uVar15 * 4) + aiStack_30118[uVar15];
    *(int *)((long)auStack_30108 + uVar15 * 4) = iVar12;
    *(undefined8 *)(piVar23 + 2) = auStack_30108[0];
    afStack_30048[bVar11] = afStack_30048[bVar11] - afStack_30048[uVar15];
    fVar29 = fVar29 + afStack_30048[uVar15];
    if ((iVar12 == 0) || (iVar12 == *(int *)(lVar6 + 8 + uVar15 * 4) + -1)) {
      afStack_30048[uVar15] = 1e+10;
    }
    else {
      afStack_30048[uVar15] = afStack_300f8[uVar15];
    }
    piVar23 = piVar23 + 2;
  }
  lVar6 = *(long *)(lVar6 + 0x28);
  iVar12 = 0;
LAB_01083e70:
  do {
    iVar21 = 0;
    iVar22 = 0;
    plVar14 = (long *)((long)piVar26[1] * 0x50 + *(long *)(lVar6 + (long)*piVar26 * 8));
    uVar15 = 0;
    lVar25 = *plVar14;
    iVar13 = 0;
    uVar24 = plVar14[1] - lVar25 >> 3;
    while (uVar15 < uVar24) {
      while( true ) {
        if (0x1fff - iVar12 <= iVar13) goto LAB_01083ecf;
        uVar7 = *(ulong *)(lVar25 + uVar15 * 8);
        if ((*(uint *)(uVar7 + 0xc) & 0x1208110) == 0) break;
        iVar22 = iVar22 + 1;
        uVar15 = (ulong)iVar22;
        if (uVar24 <= uVar15) goto LAB_01083ecf;
      }
      if (iVar21 < iVar12) {
        uVar10 = *(ulong *)(afStack_30048 + (long)iVar21 * 2);
        if (uVar7 < uVar10) goto LAB_010841b8;
        if (uVar7 == uVar10) {
          lVar18 = (long)iVar13;
          iVar22 = iVar22 + 1;
          iVar13 = iVar13 + 1;
          *(ulong *)(afStack_10044 + lVar18 * 2 + -1) = uVar7;
          iVar21 = iVar21 + 1;
          uVar15 = (ulong)iVar22;
        }
        else {
          lVar18 = (long)iVar13;
          iVar21 = iVar21 + 1;
          iVar13 = iVar13 + 1;
          *(ulong *)(afStack_10044 + lVar18 * 2 + -1) = uVar10;
        }
      }
      else {
LAB_010841b8:
        lVar18 = (long)iVar13;
        iVar22 = iVar22 + 1;
        iVar13 = iVar13 + 1;
        *(ulong *)(afStack_10044 + lVar18 * 2 + -1) = uVar7;
        uVar15 = (ulong)iVar22;
      }
    }
LAB_01083ecf:
    if (iVar12 <= iVar21) {
      iVar12 = iVar13;
      if (iVar13 != 0) goto LAB_01083f0a;
      piVar26 = piVar26 + 2;
      iVar12 = 0;
      if (piVar26 == aiStack_20040 + (ulong)(iVar20 - 1) * 2) break;
      goto LAB_01083e70;
    }
    pfVar16 = afStack_30048 + (long)iVar21 * 2;
    iVar12 = (iVar13 + iVar12) - iVar21;
    do {
      uVar4 = *(undefined8 *)pfVar16;
      lVar25 = (long)iVar13;
      iVar13 = iVar13 + 1;
      pfVar16 = pfVar16 + 2;
      *(undefined8 *)(afStack_10044 + lVar25 * 2 + -1) = uVar4;
    } while (iVar13 != iVar12);
LAB_01083f0a:
    lVar25 = 0;
    do {
      lVar18 = lVar25 + 8;
      *(undefined8 *)((long)afStack_30048 + lVar25) =
           *(undefined8 *)((long)afStack_10044 + lVar25 + -4);
      lVar25 = lVar18;
    } while (lVar18 != (ulong)(iVar12 - 1) * 8 + 8);
    piVar26 = piVar26 + 2;
  } while (piVar26 != aiStack_20040 + (ulong)(iVar20 - 1) * 2);
  if (iVar12 == 0) {
    fStack_30164 = 1e+09;
  }
  else {
    pfVar16 = afStack_30048;
    fStack_30164 = 1e+09;
    do {
      while( true ) {
        prVar8 = *(rglBody_part **)pfVar16;
        iVar20 = (**(code **)(*(long *)prVar8 + 0x10))(prVar8);
        if (((iVar20 != 2) ||
            (iVar20 = rgl_intersect_bodies
                                (prVar8,(rglBody_part *)&ppuStack_300e8,1,
                                 (rglIntersection *)&uStack_20048), iVar20 == 0)) ||
           (fVar31 = (fStack_20034 - *(float *)(param_1 + 4)) *
                     (fStack_20034 - *(float *)(param_1 + 4)) +
                     (fStack_20038 - *(float *)param_1) * (fStack_20038 - *(float *)param_1) +
                     (fStack_20030 - *(float *)(param_1 + 8)) *
                     (fStack_20030 - *(float *)(param_1 + 8)), fStack_30164 <= fVar31)) break;
        pfVar16 = pfVar16 + 2;
        *param_3 = prVar8;
        fStack_30164 = fVar31;
        if (pfVar16 == afStack_30048 + (ulong)(iVar12 - 1) * 2 + 2) goto LAB_01084016;
      }
      pfVar16 = pfVar16 + 2;
    } while (pfVar16 != afStack_30048 + (ulong)(iVar12 - 1) * 2 + 2);
LAB_01084016:
    fStack_30164 = fStack_30164 + 0.25;
  }
  iVar20 = 0;
  lVar6 = *cur_mission;
  puVar19 = *(undefined8 **)(lVar6 + 0xe0);
  if (*(undefined8 **)(lVar6 + 0xe8) <= puVar19) goto LAB_01084156;
  do {
    uVar15 = (**(code **)(*(long *)*puVar19 + 0x10))();
    if ((int)uVar15 == 9) {
LAB_01084208:
      lVar25 = (long)iVar20;
      iVar20 = iVar20 + 1;
      *(undefined8 *)(afStack_10044 + lVar25 * 2 + -1) = *puVar19;
    }
    else if ((uVar15 & 1) != 0) {
      uVar24 = 9;
      do {
        uVar15 = uVar15 >> 1 & 0x7fffffff;
        uVar24 = uVar24 >> 1;
      } while ((((uint)uVar15 ^ (uint)uVar24) & 1) == 0);
      if ((uint)uVar24 == 0) goto LAB_01084208;
    }
    puVar19 = puVar19 + 1;
    if (*(undefined8 **)(lVar6 + 0xe8) <= puVar19) {
      if (iVar20 != 0) {
        pfVar16 = &fStack_10048;
        do {
          prVar9 = *(rglEntity **)pfVar16;
          if (((*(int *)(prVar9 + 0x18) == 0xc) &&
              (*(rglBody_part **)(prVar9 + 0xa8) != (rglBody_part *)0x0)) &&
             ((iVar12 = rgl_intersect_bodies
                                  (*(rglBody_part **)(prVar9 + 0xa8),(rglBody_part *)&ppuStack_300e8
                                   ,1,(rglIntersection *)&uStack_20048), iVar12 != 0 &&
              (fVar31 = (fStack_20034 - *(float *)(param_1 + 4)) *
                        (fStack_20034 - *(float *)(param_1 + 4)) +
                        (fStack_20038 - *(float *)param_1) * (fStack_20038 - *(float *)param_1) +
                        (fStack_20030 - *(float *)(param_1 + 8)) *
                        (fStack_20030 - *(float *)(param_1 + 8)), fVar31 <= fStack_30164)))) {
            *param_3 = (rglBody_part *)0x0;
            *param_4 = prVar9;
            fStack_30164 = fVar31;
          }
          pfVar16 = pfVar16 + 2;
        } while (afStack_10044 + (ulong)(iVar20 - 1) * 2 + 1 != pfVar16);
      }
LAB_01084156:
      if (lVar3 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return fStack_30164;
    }
  } while( true );
}

