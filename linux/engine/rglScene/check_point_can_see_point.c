// rglScene::check_point_can_see_point(rglVec3 const&, rglVec3 const&, float, rglBody_part**)  Linux 0xe334c0

/* rglScene::check_point_can_see_point(rglVec3 const&, rglVec3 const&, float, rglBody_part**) */

bool __thiscall
rglScene::check_point_can_see_point
          (rglScene *this,rglVec3 *param_1,rglVec3 *param_2,float param_3,rglBody_part **param_4)

{
  long lVar1;
  ulong uVar2;
  rglBody_part *prVar3;
  ulong uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  float *pfVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  ulong *puVar17;
  long lVar18;
  ulong *puVar19;
  float *pfVar20;
  rglScene *prVar21;
  long in_FS_OFFSET;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int aiStack_30118 [4];
  ulong auStack_30108 [2];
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
  undefined8 uStack_30090;
  undefined8 uStack_30088;
  ulong uStack_30080;
  undefined8 uStack_30078;
  undefined8 uStack_30070;
  undefined8 uStack_30068;
  ulong uStack_30060;
  undefined4 uStack_30058;
  float afStack_30048 [16384];
  undefined8 uStack_20048;
  ulong auStack_20040 [8191];
  float fStack_10048;
  float afStack_10044 [16389];
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_4 != (rglBody_part **)0x0) {
    *param_4 = (rglBody_part *)0x0;
  }
  if ((*(rglTerrain_map **)(this + 0x98) == (rglTerrain_map *)0x0) ||
     (cVar5 = rglTerrain_map::check_point_can_see_point
                        (*(rglTerrain_map **)(this + 0x98),param_1,param_2), cVar5 != '\0')) {
    fVar25 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
    fVar26 = *(float *)param_2 - *(float *)param_1;
    fVar29 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
    fVar23 = fVar29 * fVar29 + fVar26 * fVar26 + fVar25 * fVar25;
    fVar28 = SQRT(fVar23);
    if (NAN(fVar28)) {
      fVar28 = sqrtf(fVar23);
    }
    if (1e-10 < fVar28) {
      fVar23 = 1.0 / fVar28;
      fVar26 = fVar26 * fVar23;
      fVar25 = fVar25 * fVar23;
      fVar29 = fVar29 * fVar23;
    }
    else {
      fVar25 = 1.0;
      fVar29 = 0.0;
      fVar26 = 0.0;
    }
    uStack_30098 = *(undefined8 *)param_1;
    uStack_30090 = *(undefined8 *)(param_1 + 8);
    uStack_300e0 = 0xffffffff;
    uStack_300dc = 8;
    uStack_300d8 = 0xffffffff;
    uStack_300d4 = 100000000;
    uStack_300d0 = 100000000;
    uStack_300cc = 0xfa0a1f00;
    uStack_300c8 = 0xfa0a1f00;
    uStack_300b8 = 0;
    uStack_300b4 = 0;
    uStack_300b0 = 0;
    uStack_300a8 = 0;
    fVar23 = (float)(~-(uint)(fVar28 <= param_3) & (uint)param_3 |
                    (uint)fVar28 & -(uint)(fVar28 <= param_3));
    uStack_300a4 = 0;
    uStack_300a0 = 0;
    uStack_300c0 = 0;
    ppuStack_300e8 = &PTR__rglCapsule_01419a20;
    uStack_30058 = 0x3c75c28f;
    fVar28 = fVar25 * fVar23 + *(float *)(param_1 + 4);
    fVar26 = fVar26 * fVar23 + *(float *)param_1;
    fVar25 = fVar28 - *(float *)(param_1 + 4);
    fVar27 = fVar26 - *(float *)param_1;
    uStack_30088 = CONCAT44(fVar28,fVar26);
    uStack_30080 = (ulong)(uint)(fVar29 * fVar23 + *(float *)(param_1 + 8));
    fVar28 = fVar27 * fVar27 + fVar25 * fVar25;
    fVar23 = SQRT(fVar28);
    fStack_10048 = fVar23;
    uStack_30078 = uStack_30098;
    uStack_30070 = uStack_30090;
    uStack_30068 = uStack_30088;
    uStack_30060 = uStack_30080;
    if (NAN(fVar23)) {
      fStack_10048 = fVar27;
      fStack_10048 = sqrtf(fVar28);
    }
    if (fStack_10048 <= 0.0) {
      fStack_10048 = 0.0;
    }
    else {
      fStack_10048 = fVar27 / fStack_10048;
    }
    lVar14 = 0;
    prVar21 = this;
    fVar25 = fStack_10048;
    if (fStack_10048 <= 0.0) goto LAB_00e3397f;
LAB_00e33795:
    *(undefined4 *)((long)aiStack_30118 + lVar14) = 1;
    iVar15 = 1;
    lVar11 = lVar14;
LAB_00e337a3:
    fVar26 = *(float *)(prVar21 + 0x20);
    fVar29 = *(float *)(param_1 + lVar11);
    fVar27 = *(float *)(prVar21 + 0x10);
    *(float *)((long)afStack_300f8 + lVar11) = ABS(fVar26 / fVar25);
    fVar24 = floorf((fVar29 - fVar27) / fVar26);
    iVar6 = (int)fVar24 + 1;
    *(int *)((long)auStack_30108 + lVar11) = iVar6;
    if (iVar6 < 0) {
      *(undefined4 *)((long)auStack_30108 + lVar11) = 0;
    }
    else if (*(int *)(prVar21 + 8) <= iVar6) {
      *(int *)((long)auStack_30108 + lVar11) = *(int *)(prVar21 + 8) + -1;
    }
    if (fVar27 <= fVar29) {
      if (fVar29 <= *(float *)(prVar21 + 0x18)) {
        fVar26 = fmodf(fVar29 - fVar27,fVar26);
        if (iVar15 == 1) {
          *(float *)((long)afStack_30048 + lVar11) =
               ABS((*(float *)(prVar21 + 0x20) - fVar26) / fVar25);
        }
        else {
          *(float *)((long)afStack_30048 + lVar11) = ABS(fVar26 / fVar25);
        }
      }
      else {
        if (iVar15 == 1) goto LAB_00e339ab;
        *(float *)((long)afStack_30048 + lVar11) =
             ABS((fVar29 - *(float *)(prVar21 + 0x18)) / fVar25);
      }
    }
    else if (iVar15 == -1) {
LAB_00e339ab:
      *(undefined4 *)((long)afStack_30048 + lVar11) = 0x501502f9;
    }
    else {
      *(float *)((long)afStack_30048 + lVar11) = ABS((fVar27 - fVar29) / fVar25);
    }
    lVar14 = lVar11 + 4;
    prVar21 = prVar21 + 4;
    if (lVar14 != 8) {
      fVar25 = *(float *)((long)afStack_10044 + lVar11);
      if (0.0 < fVar25) goto LAB_00e33795;
LAB_00e3397f:
      *(undefined4 *)((long)aiStack_30118 + lVar14) = 0xffffffff;
      iVar15 = -1;
      lVar11 = lVar14;
      goto LAB_00e337a3;
    }
    uStack_20048 = auStack_30108[0];
    if (NAN(fVar23)) {
      fVar23 = sqrtf(fVar28);
    }
    puVar19 = &uStack_20048;
    iVar15 = 1;
    fVar28 = 0.0;
    puVar17 = puVar19;
    while ((afStack_30048[0] + fVar28 < fVar23 || (fVar28 + afStack_30048[1] < fVar23))) {
      uVar12 = (ulong)(afStack_30048[1] <= afStack_30048[0]);
      iVar15 = iVar15 + 1;
      bVar22 = afStack_30048[1] > afStack_30048[0];
      iVar6 = *(int *)((long)auStack_30108 + uVar12 * 4) + aiStack_30118[uVar12];
      *(int *)((long)auStack_30108 + uVar12 * 4) = iVar6;
      puVar17[1] = auStack_30108[0];
      afStack_30048[bVar22] = afStack_30048[bVar22] - afStack_30048[uVar12];
      fVar28 = fVar28 + afStack_30048[uVar12];
      if ((iVar6 == 0) || (iVar6 == *(int *)(this + uVar12 * 4 + 8) + -1)) {
        afStack_30048[uVar12] = 1e+10;
      }
      else {
        afStack_30048[uVar12] = afStack_300f8[uVar12];
      }
      puVar17 = puVar17 + 1;
    }
    lVar14 = *(long *)(this + 0x28);
    iVar6 = 0;
LAB_00e339d8:
    do {
      iVar10 = 0;
      iVar16 = 0;
      plVar8 = (long *)((long)*(int *)((long)puVar19 + 4) * 0x50 +
                       *(long *)(lVar14 + (long)(int)*puVar19 * 8));
      uVar12 = 0;
      lVar11 = *plVar8;
      lVar9 = plVar8[1];
      iVar7 = 0;
      while (iVar7 < 0x1fff - iVar6) {
        while( true ) {
          if ((ulong)(lVar9 - lVar11 >> 3) <= uVar12) goto LAB_00e33a37;
          uVar2 = *(ulong *)(lVar11 + uVar12 * 8);
          if ((*(uint *)(uVar2 + 0xc) & 0x1200114) == 0) break;
          iVar16 = iVar16 + 1;
          uVar12 = (ulong)iVar16;
          if (0x1fff - iVar6 <= iVar7) goto LAB_00e33a37;
        }
        if (iVar10 < iVar6) {
          uVar4 = *(ulong *)(afStack_30048 + (long)iVar10 * 2);
          if (uVar2 < uVar4) goto LAB_00e33b28;
          if (uVar2 == uVar4) {
            lVar18 = (long)iVar7;
            iVar16 = iVar16 + 1;
            iVar7 = iVar7 + 1;
            auStack_20040[lVar18 + 0x1fff] = uVar2;
            iVar10 = iVar10 + 1;
            uVar12 = (ulong)iVar16;
          }
          else {
            lVar18 = (long)iVar7;
            iVar10 = iVar10 + 1;
            iVar7 = iVar7 + 1;
            auStack_20040[lVar18 + 0x1fff] = uVar4;
          }
        }
        else {
LAB_00e33b28:
          lVar18 = (long)iVar7;
          iVar16 = iVar16 + 1;
          iVar7 = iVar7 + 1;
          auStack_20040[lVar18 + 0x1fff] = uVar2;
          uVar12 = (ulong)iVar16;
        }
      }
LAB_00e33a37:
      if (iVar6 <= iVar10) {
        if (iVar7 != 0) {
          iVar6 = iVar7;
          goto LAB_00e33a71;
        }
        puVar19 = puVar19 + 1;
        iVar6 = 0;
        if (puVar19 == auStack_20040 + (iVar15 - 1)) break;
        goto LAB_00e339d8;
      }
      pfVar13 = afStack_30048 + (long)iVar10 * 2;
      iVar6 = (iVar7 + iVar6) - iVar10;
      do {
        uVar12 = *(ulong *)pfVar13;
        lVar11 = (long)iVar7;
        iVar7 = iVar7 + 1;
        pfVar13 = pfVar13 + 2;
        auStack_20040[lVar11 + 0x1fff] = uVar12;
      } while (iVar7 != iVar6);
LAB_00e33a71:
      lVar11 = 0;
      do {
        lVar9 = lVar11 + 8;
        *(undefined8 *)((long)afStack_30048 + lVar11) =
             *(undefined8 *)((long)auStack_20040 + lVar11 + 0xfff8);
        lVar11 = lVar9;
      } while (lVar9 != (ulong)(iVar6 - 1) * 8 + 8);
      puVar19 = puVar19 + 1;
    } while (puVar19 != auStack_20040 + (iVar15 - 1));
    if (iVar6 == 0) {
      bVar22 = true;
      goto LAB_00e3351f;
    }
    pfVar20 = afStack_30048;
    pfVar13 = pfVar20 + (ulong)(iVar6 - 1) * 2;
    do {
      prVar3 = *(rglBody_part **)pfVar20;
      iVar15 = rgl_intersect_bodies(prVar3,(rglBody_part *)&ppuStack_300e8,0,(rglIntersection *)0x0)
      ;
      if (pfVar13 == pfVar20) {
        bVar22 = iVar15 == 0;
        goto LAB_00e33b95;
      }
      pfVar20 = pfVar20 + 2;
    } while (iVar15 == 0);
    bVar22 = false;
LAB_00e33b95:
    if (bVar22 < (param_4 != (rglBody_part **)0x0)) {
      *param_4 = prVar3;
    }
  }
  else {
    bVar22 = false;
  }
LAB_00e3351f:
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar22;
}

