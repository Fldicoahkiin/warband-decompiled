// rglScene_map::get_body_parts_near_ray(rglVec2 const&, rglVec2 const&, int, rglBody_part**, int&)  Linux 0xed9960

/* rglScene_map::get_body_parts_near_ray(rglVec2 const&, rglVec2 const&, int, rglBody_part**, int&)
    */

void __thiscall
rglScene_map::get_body_parts_near_ray
          (rglScene_map *this,rglVec2 *param_1,rglVec2 *param_2,int param_3,rglBody_part **param_4,
          int *param_5)

{
  float fVar1;
  float fVar2;
  long lVar3;
  rglBody_part *prVar4;
  rglBody_part *prVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  int iVar9;
  int iVar10;
  rglScene_map *prVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  rglBody_part **pprVar16;
  int iVar17;
  ulong *puVar18;
  long lVar19;
  ulong *puVar20;
  long in_FS_OFFSET;
  float fVar21;
  float fVar22;
  float fVar23;
  float __x;
  float fVar24;
  int aiStack_20088 [4];
  ulong auStack_20078 [2];
  float afStack_20068 [4];
  float afStack_20058 [4];
  undefined8 uStack_20048;
  ulong auStack_20040 [8191];
  float fStack_10048;
  float afStack_10044 [16389];
  
  fVar23 = *(float *)param_2 - *(float *)param_1;
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  __x = fVar23 * fVar23 +
        (*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) *
        (*(float *)(param_2 + 4) - *(float *)(param_1 + 4));
  fVar24 = SQRT(__x);
  if (NAN(fVar24)) {
    fStack_10048 = fVar23;
    fStack_10048 = sqrtf(__x);
  }
  else {
    fStack_10048 = fVar24;
  }
  if (fStack_10048 <= 0.0) {
    fStack_10048 = 0.0;
  }
  else {
    fStack_10048 = fVar23 / fStack_10048;
  }
  lVar13 = 0;
  prVar11 = this;
  fVar23 = fStack_10048;
  if (fStack_10048 <= 0.0) goto LAB_00ed9c22;
LAB_00ed9a2f:
  *(undefined4 *)((long)aiStack_20088 + lVar13) = 1;
  iVar14 = 1;
  lVar12 = lVar13;
LAB_00ed9a3d:
  fVar22 = *(float *)(prVar11 + 0x20);
  fVar1 = *(float *)(param_1 + lVar12);
  fVar2 = *(float *)(prVar11 + 0x10);
  *(float *)((long)afStack_20068 + lVar12) = ABS(fVar22 / fVar23);
  fVar21 = floorf((fVar1 - fVar2) / fVar22);
  iVar10 = (int)fVar21 + 1;
  *(int *)((long)auStack_20078 + lVar12) = iVar10;
  if (iVar10 < 0) {
    *(undefined4 *)((long)auStack_20078 + lVar12) = 0;
  }
  else if (*(int *)(prVar11 + 8) <= iVar10) {
    *(int *)((long)auStack_20078 + lVar12) = *(int *)(prVar11 + 8) + -1;
  }
  if (fVar2 <= fVar1) {
    if (fVar1 <= *(float *)(prVar11 + 0x18)) {
      fVar22 = fmodf(fVar1 - fVar2,fVar22);
      if (iVar14 == 1) {
        *(float *)((long)afStack_20058 + lVar12) =
             ABS((*(float *)(prVar11 + 0x20) - fVar22) / fVar23);
      }
      else {
        *(float *)((long)afStack_20058 + lVar12) = ABS(fVar22 / fVar23);
      }
    }
    else {
      if (iVar14 == 1) goto LAB_00ed9c4d;
      *(float *)((long)afStack_20058 + lVar12) = ABS((fVar1 - *(float *)(prVar11 + 0x18)) / fVar23);
    }
  }
  else if (iVar14 == -1) {
LAB_00ed9c4d:
    *(undefined4 *)((long)afStack_20058 + lVar12) = 0x501502f9;
  }
  else {
    *(float *)((long)afStack_20058 + lVar12) = ABS((fVar2 - fVar1) / fVar23);
  }
  lVar13 = lVar12 + 4;
  prVar11 = prVar11 + 4;
  if (lVar13 != 8) {
    fVar23 = *(float *)((long)afStack_10044 + lVar12);
    if (0.0 < fVar23) goto LAB_00ed9a2f;
LAB_00ed9c22:
    *(undefined4 *)((long)aiStack_20088 + lVar13) = 0xffffffff;
    iVar14 = -1;
    lVar12 = lVar13;
    goto LAB_00ed9a3d;
  }
  uStack_20048 = auStack_20078[0];
  if (NAN(fVar24)) {
    fVar24 = sqrtf(__x);
  }
  puVar20 = &uStack_20048;
  iVar14 = 1;
  fVar23 = 0.0;
  puVar18 = puVar20;
  while ((afStack_20058[0] + fVar23 < fVar24 || (fVar23 + afStack_20058[1] < fVar24))) {
    uVar15 = (ulong)(afStack_20058[1] <= afStack_20058[0]);
    iVar14 = iVar14 + 1;
    bVar6 = afStack_20058[1] > afStack_20058[0];
    iVar10 = *(int *)((long)auStack_20078 + uVar15 * 4) + aiStack_20088[uVar15];
    *(int *)((long)auStack_20078 + uVar15 * 4) = iVar10;
    puVar18[1] = auStack_20078[0];
    afStack_20058[bVar6] = afStack_20058[bVar6] - afStack_20058[uVar15];
    fVar23 = fVar23 + afStack_20058[uVar15];
    if ((iVar10 == 0) || (iVar10 == *(int *)(this + uVar15 * 4 + 8) + -1)) {
      afStack_20058[uVar15] = 1e+10;
    }
    else {
      afStack_20058[uVar15] = afStack_20068[uVar15];
    }
    puVar18 = puVar18 + 1;
  }
  *param_5 = 0;
  iVar10 = 0;
  do {
    iVar17 = 0;
    plVar8 = (long *)((long)*(int *)((long)puVar20 + 4) * 0x50 +
                     *(long *)(*(long *)(this + 0x28) + (long)(int)*puVar20 * 8));
    iVar9 = 0;
    uVar15 = 0;
    lVar13 = *plVar8;
    lVar12 = plVar8[1];
    iVar7 = 0;
    while (iVar7 < 0x1fff - iVar10) {
      while( true ) {
        if ((ulong)(lVar12 - lVar13 >> 3) <= uVar15) goto LAB_00ed9cd3;
        prVar4 = *(rglBody_part **)(lVar13 + uVar15 * 8);
        if ((*(uint *)(prVar4 + 0xc) & param_3) == 0) break;
        iVar17 = iVar17 + 1;
        uVar15 = (ulong)iVar17;
        if (0x1fff - iVar10 <= iVar7) goto LAB_00ed9cd3;
      }
      if (iVar9 < iVar10) {
        prVar5 = param_4[iVar9];
        if (prVar4 < prVar5) goto LAB_00ed9da0;
        if (prVar4 == prVar5) {
          lVar19 = (long)iVar7;
          iVar17 = iVar17 + 1;
          iVar7 = iVar7 + 1;
          auStack_20040[lVar19 + 0x1fff] = (ulong)prVar4;
          iVar9 = iVar9 + 1;
          uVar15 = (ulong)iVar17;
        }
        else {
          lVar19 = (long)iVar7;
          iVar9 = iVar9 + 1;
          iVar7 = iVar7 + 1;
          auStack_20040[lVar19 + 0x1fff] = (ulong)prVar5;
        }
      }
      else {
LAB_00ed9da0:
        lVar19 = (long)iVar7;
        iVar17 = iVar17 + 1;
        iVar7 = iVar7 + 1;
        auStack_20040[lVar19 + 0x1fff] = (ulong)prVar4;
        uVar15 = (ulong)iVar17;
      }
    }
LAB_00ed9cd3:
    if (iVar9 < iVar10) {
      iVar10 = (iVar10 + iVar7) - iVar9;
      pprVar16 = param_4 + iVar9;
      do {
        prVar4 = *pprVar16;
        lVar13 = (long)iVar7;
        iVar7 = iVar7 + 1;
        pprVar16 = pprVar16 + 1;
        auStack_20040[lVar13 + 0x1fff] = (ulong)prVar4;
      } while (iVar7 != iVar10);
      *param_5 = iVar7;
      iVar7 = iVar10;
LAB_00ed9d0c:
      lVar13 = 0;
      do {
        *(undefined8 *)((long)param_4 + lVar13) =
             *(undefined8 *)((long)auStack_20040 + lVar13 + 0xfff8);
        lVar13 = lVar13 + 8;
        iVar10 = iVar7;
      } while ((ulong)(iVar7 - 1) * 8 + 8 != lVar13);
    }
    else {
      *param_5 = iVar7;
      if (iVar7 != 0) goto LAB_00ed9d0c;
      iVar10 = 0;
    }
    puVar20 = puVar20 + 1;
    if (puVar20 == auStack_20040 + (iVar14 - 1)) {
      if (lVar3 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

