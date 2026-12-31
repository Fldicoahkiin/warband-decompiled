// hkcdTriangleUtil::calcBarycentricCoordinates(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&)  macOS 0x1007a5b40

void FUN_1007a5b40(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  undefined *puVar12;
  float *pfVar13;
  float fVar14;
  float *pfVar15;
  float fVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float local_38 [6];
  float local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  long local_8;
  
  puVar12 = PTR____stack_chk_guard_100c10798;
  local_8 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar14 = *param_3;
  fVar1 = param_3[1];
  fVar16 = *param_2;
  fVar2 = param_2[1];
  fVar21 = fVar14 - fVar16;
  fVar24 = fVar1 - fVar2;
  fVar3 = param_3[2];
  fVar4 = param_2[2];
  fVar19 = fVar3 - fVar4;
  fVar5 = *param_4;
  fVar6 = param_4[1];
  fVar7 = param_4[2];
  fVar31 = (fVar6 - fVar2) * fVar21 - (fVar5 - fVar16) * fVar24;
  fVar8 = param_1[1];
  fVar25 = fVar1 - fVar8;
  fVar26 = fVar19 * (fVar5 - fVar16) - (fVar7 - fVar4) * fVar21;
  fVar9 = param_1[2];
  fVar29 = fVar3 - fVar9;
  fVar30 = fVar24 * (fVar7 - fVar4) - fVar19 * (fVar6 - fVar2);
  fVar10 = *param_1;
  fVar22 = fVar16 - fVar10;
  fVar23 = fVar7 - fVar9;
  fVar18 = fVar14 - fVar10;
  fVar32 = fVar6 - fVar8;
  fVar20 = fVar5 - fVar10;
  fVar28 = fVar2 - fVar8;
  fVar27 = fVar4 - fVar9;
  fVar33 = (fVar20 * fVar26 - fVar32 * fVar30) * fVar29 +
           (fVar23 * fVar30 - fVar31 * fVar20) * fVar25 +
           (fVar31 * fVar32 - fVar26 * fVar23) * fVar18;
  fVar23 = (fVar30 * fVar27 - fVar31 * fVar22) * fVar32 +
           (fVar31 * fVar28 - fVar26 * fVar27) * fVar20 +
           (fVar22 * fVar26 - fVar28 * fVar30) * fVar23;
  fVar20 = (fVar18 * fVar26 - fVar25 * fVar30) * fVar27 +
           (fVar30 * fVar29 - fVar31 * fVar18) * fVar28 +
           (fVar31 * fVar25 - fVar26 * fVar29) * fVar22;
  fVar18 = fVar33 + fVar23 + fVar20;
  if ((fVar18 != 0.0) || (NAN(fVar18))) {
    fVar14 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                    0x7f000000U - (int)fVar18);
    fVar14 = (2.0 - fVar18 * fVar14) * fVar14;
    fVar14 = (2.0 - fVar18 * fVar14) * fVar14;
    fVar14 = (2.0 - fVar18 * fVar14) * fVar14;
    *param_5 = fVar14 * fVar33;
    param_5[1] = fVar14 * fVar23;
    param_5[2] = fVar14 * fVar20;
    param_5[3] = fVar14 * 0.0;
  }
  else {
    fVar26 = fVar5 - fVar14;
    fVar29 = fVar6 - fVar1;
    fVar25 = fVar7 - fVar3;
    fVar27 = fVar16 - fVar5;
    fVar30 = fVar2 - fVar6;
    fVar28 = fVar4 - fVar7;
    fVar20 = fVar19 * fVar19 + fVar24 * fVar24 + fVar21 * fVar21;
    fVar23 = fVar25 * fVar25 + fVar29 * fVar29 + fVar26 * fVar26;
    fVar22 = fVar28 * fVar28 + fVar30 * fVar30 + fVar27 * fVar27;
    fVar18 = fVar20;
    if (fVar20 <= fVar23) {
      fVar18 = fVar23;
    }
    if (fVar18 <= fVar22) {
      fVar18 = fVar22;
    }
    lVar17 = 0;
    if ((fVar18 != fVar20) || (NAN(fVar18) || NAN(fVar20))) {
      lVar17 = 1;
      if (((fVar18 != fVar23) || (NAN(fVar18) || NAN(fVar23))) && (lVar17 = -1, fVar18 == fVar22)) {
        lVar17 = 2;
      }
    }
    if (fVar20 <= 1.1920929e-07) {
      fVar20 = 1.1920929e-07;
    }
    if (fVar23 <= 1.1920929e-07) {
      fVar23 = 1.1920929e-07;
    }
    fVar31 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                    0x7f000000U - (int)fVar20);
    fVar31 = (2.0 - fVar20 * fVar31) * fVar31;
    fVar31 = (2.0 - fVar20 * fVar31) * fVar31;
    local_38[1] = (2.0 - fVar20 * fVar31) * fVar31 *
                  (fVar19 * (fVar9 - fVar4) + fVar24 * (fVar8 - fVar2) + fVar21 * (fVar10 - fVar16))
    ;
    fVar16 = (float)((int)((int)fVar23 + 0x7f800000U ^ (uint)fVar23) >> 0x1f &
                    0x7f000000U - (int)fVar23);
    fVar16 = (2.0 - fVar23 * fVar16) * fVar16;
    if (fVar22 <= 1.1920929e-07) {
      fVar22 = 1.1920929e-07;
    }
    fVar16 = (2.0 - fVar23 * fVar16) * fVar16;
    local_20 = (2.0 - fVar23 * fVar16) * fVar16 *
               (fVar25 * (fVar9 - fVar3) + fVar29 * (fVar8 - fVar1) + fVar26 * (fVar10 - fVar14));
    fVar14 = (float)((int)((int)fVar22 + 0x7f800000U ^ (uint)fVar22) >> 0x1f &
                    0x7f000000U - (int)fVar22);
    fVar14 = (2.0 - fVar22 * fVar14) * fVar14;
    fVar14 = (2.0 - fVar22 * fVar14) * fVar14;
    local_18 = (2.0 - fVar22 * fVar14) * fVar14 *
               (fVar28 * (fVar9 - fVar7) + fVar30 * (fVar8 - fVar6) + fVar27 * (fVar10 - fVar5));
    local_38[0] = 1.0 - local_38[1];
    local_38[2] = 0.0;
    local_38[3] = 1.0;
    local_38[4] = 0.0;
    local_38[5] = 1.0 - local_20;
    local_1c = 0;
    local_14 = 0;
    local_10 = 1.0 - local_18;
    local_c = 0;
    param_5[2] = 0.0;
    param_5[3] = 0.0;
    param_5[0] = 0.0;
    param_5[1] = 0.0;
    bVar11 = fVar18 <= 0.0;
    pfVar13 = local_38 + lVar17 * 4;
    pfVar15 = pfVar13;
    if (bVar11) {
      pfVar15 = param_5;
    }
    *param_5 = *pfVar15;
    pfVar15 = pfVar13;
    if (bVar11) {
      pfVar15 = param_5;
    }
    param_5[1] = pfVar15[1];
    pfVar15 = pfVar13;
    if (bVar11) {
      pfVar15 = param_5;
    }
    param_5[2] = pfVar15[2];
    if (bVar11) {
      pfVar13 = param_5;
    }
    param_5[3] = pfVar13[3];
  }
  if (*(long *)puVar12 != local_8) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

