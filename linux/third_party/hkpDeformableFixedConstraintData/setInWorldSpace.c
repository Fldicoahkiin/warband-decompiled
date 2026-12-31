// hkpDeformableFixedConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkTransformf const&, hkTransformf const&)  Linux 0x1242450

/* hkpDeformableFixedConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&,
   hkTransformf const&, hkTransformf const&) */

void __thiscall
hkpDeformableFixedConstraintData::setInWorldSpace
          (hkpDeformableFixedConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkTransformf *param_3,hkTransformf *param_4)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar27;
  float fVar28;
  undefined1 auVar26 [16];
  float fVar29;
  int local_58 [4];
  float local_48 [4];
  float local_38 [4];
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0x20);
  fVar6 = *(float *)(param_1 + 0x24);
  fVar7 = *(float *)(param_1 + 0x28);
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar16 = *(float *)(param_3 + 0x30);
  fVar17 = *(float *)(param_3 + 0x34);
  fVar18 = *(float *)(param_3 + 0x38);
  *(float *)(this + 0x60) =
       fVar16 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar17 +
       *(float *)(param_1 + 8) * fVar18;
  *(float *)(this + 100) = fVar16 * fVar2 + fVar3 * fVar17 + fVar4 * fVar18;
  *(float *)(this + 0x68) = fVar16 * fVar5 + fVar6 * fVar17 + fVar7 * fVar18;
  *(float *)(this + 0x6c) = fVar16 * fVar6 + fVar8 * fVar17 + fVar8 * fVar18;
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0x20);
  fVar6 = *(float *)(param_1 + 0x24);
  fVar7 = *(float *)(param_1 + 0x28);
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar16 = *(float *)(param_3 + 0x20);
  fVar17 = *(float *)(param_3 + 0x24);
  fVar18 = *(float *)(param_3 + 0x28);
  *(float *)(this + 0x50) =
       fVar16 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar17 +
       *(float *)(param_1 + 8) * fVar18;
  *(float *)(this + 0x54) = fVar16 * fVar2 + fVar3 * fVar17 + fVar4 * fVar18;
  *(float *)(this + 0x58) = fVar16 * fVar5 + fVar6 * fVar17 + fVar7 * fVar18;
  *(float *)(this + 0x5c) = fVar16 * fVar6 + fVar8 * fVar17 + fVar8 * fVar18;
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0x20);
  fVar6 = *(float *)(param_1 + 0x24);
  fVar7 = *(float *)(param_1 + 0x28);
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar16 = *(float *)(param_3 + 0x10);
  fVar17 = *(float *)(param_3 + 0x14);
  fVar18 = *(float *)(param_3 + 0x18);
  *(float *)(this + 0x40) =
       fVar16 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar17 +
       *(float *)(param_1 + 8) * fVar18;
  *(float *)(this + 0x44) = fVar16 * fVar2 + fVar3 * fVar17 + fVar4 * fVar18;
  *(float *)(this + 0x48) = fVar16 * fVar5 + fVar6 * fVar17 + fVar7 * fVar18;
  *(float *)(this + 0x4c) = fVar16 * fVar6 + fVar8 * fVar17 + fVar8 * fVar18;
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0x20);
  fVar6 = *(float *)(param_1 + 0x24);
  fVar7 = *(float *)(param_1 + 0x28);
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar16 = *(float *)param_3;
  fVar17 = *(float *)(param_3 + 4);
  fVar18 = *(float *)(param_3 + 8);
  *(float *)(this + 0x30) =
       fVar16 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar17 +
       *(float *)(param_1 + 8) * fVar18;
  *(float *)(this + 0x34) = fVar16 * fVar2 + fVar3 * fVar17 + fVar4 * fVar18;
  *(float *)(this + 0x38) = fVar16 * fVar5 + fVar6 * fVar17 + fVar7 * fVar18;
  *(float *)(this + 0x3c) = fVar16 * fVar6 + fVar8 * fVar17 + fVar8 * fVar18;
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0x20);
  fVar6 = *(float *)(param_1 + 0x24);
  fVar7 = *(float *)(param_1 + 0x28);
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar16 = *(float *)(param_3 + 0x30) - *(float *)(param_1 + 0x30);
  fVar17 = *(float *)(param_3 + 0x34) - *(float *)(param_1 + 0x34);
  fVar18 = *(float *)(param_3 + 0x38) - *(float *)(param_1 + 0x38);
  *(float *)(this + 0x60) =
       fVar16 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar17 +
       *(float *)(param_1 + 8) * fVar18;
  *(float *)(this + 100) = fVar16 * fVar2 + fVar3 * fVar17 + fVar4 * fVar18;
  *(float *)(this + 0x68) = fVar16 * fVar5 + fVar6 * fVar17 + fVar7 * fVar18;
  *(float *)(this + 0x6c) = fVar16 * fVar6 + fVar8 * fVar17 + fVar8 * fVar18;
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_2 + 0x14);
  fVar4 = *(float *)(param_2 + 0x18);
  fVar5 = *(float *)(param_2 + 0x20);
  fVar6 = *(float *)(param_2 + 0x24);
  fVar7 = *(float *)(param_2 + 0x28);
  fVar8 = *(float *)(param_2 + 0x2c);
  fVar16 = *(float *)(param_4 + 0x30);
  fVar17 = *(float *)(param_4 + 0x34);
  fVar18 = *(float *)(param_4 + 0x38);
  *(float *)(this + 0xa0) =
       fVar16 * *(float *)param_2 + *(float *)(param_2 + 4) * fVar17 +
       *(float *)(param_2 + 8) * fVar18;
  *(float *)(this + 0xa4) = fVar16 * fVar2 + fVar3 * fVar17 + fVar4 * fVar18;
  *(float *)(this + 0xa8) = fVar16 * fVar5 + fVar6 * fVar17 + fVar7 * fVar18;
  *(float *)(this + 0xac) = fVar16 * fVar6 + fVar8 * fVar17 + fVar8 * fVar18;
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_2 + 0x14);
  fVar4 = *(float *)(param_2 + 0x18);
  fVar5 = *(float *)(param_2 + 0x20);
  fVar6 = *(float *)(param_2 + 0x24);
  fVar7 = *(float *)(param_2 + 0x28);
  fVar8 = *(float *)(param_2 + 0x2c);
  fVar16 = *(float *)(param_4 + 0x20);
  fVar17 = *(float *)(param_4 + 0x24);
  fVar18 = *(float *)(param_4 + 0x28);
  *(float *)(this + 0x90) =
       fVar16 * *(float *)param_2 + *(float *)(param_2 + 4) * fVar17 +
       *(float *)(param_2 + 8) * fVar18;
  *(float *)(this + 0x94) = fVar16 * fVar2 + fVar3 * fVar17 + fVar4 * fVar18;
  *(float *)(this + 0x98) = fVar16 * fVar5 + fVar6 * fVar17 + fVar7 * fVar18;
  *(float *)(this + 0x9c) = fVar16 * fVar6 + fVar8 * fVar17 + fVar8 * fVar18;
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_2 + 0x14);
  fVar4 = *(float *)(param_2 + 0x18);
  fVar5 = *(float *)(param_2 + 0x20);
  fVar6 = *(float *)(param_2 + 0x24);
  fVar7 = *(float *)(param_2 + 0x28);
  fVar8 = *(float *)(param_2 + 0x2c);
  fVar16 = *(float *)(param_4 + 0x10);
  fVar17 = *(float *)(param_4 + 0x14);
  fVar18 = *(float *)(param_4 + 0x18);
  *(float *)(this + 0x80) =
       fVar16 * *(float *)param_2 + *(float *)(param_2 + 4) * fVar17 +
       *(float *)(param_2 + 8) * fVar18;
  *(float *)(this + 0x84) = fVar16 * fVar2 + fVar3 * fVar17 + fVar4 * fVar18;
  *(float *)(this + 0x88) = fVar16 * fVar5 + fVar6 * fVar17 + fVar7 * fVar18;
  *(float *)(this + 0x8c) = fVar16 * fVar6 + fVar8 * fVar17 + fVar8 * fVar18;
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_2 + 0x14);
  fVar4 = *(float *)(param_2 + 0x18);
  fVar5 = *(float *)(param_2 + 0x20);
  fVar6 = *(float *)(param_2 + 0x24);
  fVar7 = *(float *)(param_2 + 0x28);
  fVar8 = *(float *)(param_2 + 0x2c);
  fVar16 = *(float *)param_4;
  fVar17 = *(float *)(param_4 + 4);
  fVar18 = *(float *)(param_4 + 8);
  *(float *)(this + 0x70) =
       fVar16 * *(float *)param_2 + *(float *)(param_2 + 4) * fVar17 +
       *(float *)(param_2 + 8) * fVar18;
  *(float *)(this + 0x74) = fVar16 * fVar2 + fVar3 * fVar17 + fVar4 * fVar18;
  *(float *)(this + 0x78) = fVar16 * fVar5 + fVar6 * fVar17 + fVar7 * fVar18;
  *(float *)(this + 0x7c) = fVar16 * fVar6 + fVar8 * fVar17 + fVar8 * fVar18;
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_2 + 0x14);
  fVar4 = *(float *)(param_2 + 0x18);
  fVar5 = *(float *)(param_2 + 0x20);
  fVar6 = *(float *)(param_2 + 0x24);
  fVar7 = *(float *)(param_2 + 0x28);
  fVar8 = *(float *)(param_2 + 0x2c);
  fVar16 = *(float *)(param_4 + 0x30) - *(float *)(param_2 + 0x30);
  fVar17 = *(float *)(param_4 + 0x34) - *(float *)(param_2 + 0x34);
  fVar18 = *(float *)(param_4 + 0x38) - *(float *)(param_2 + 0x38);
  *(float *)(this + 0xa0) =
       fVar16 * *(float *)param_2 + *(float *)(param_2 + 4) * fVar17 +
       *(float *)(param_2 + 8) * fVar18;
  *(float *)(this + 0xa4) = fVar16 * fVar2 + fVar3 * fVar17 + fVar4 * fVar18;
  *(float *)(this + 0xa8) = fVar16 * fVar5 + fVar6 * fVar17 + fVar7 * fVar18;
  *(float *)(this + 0xac) = fVar16 * fVar6 + fVar8 * fVar17 + fVar8 * fVar18;
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar5 = *(float *)(param_1 + 0x10);
  fVar6 = *(float *)(param_1 + 0x14);
  fVar7 = *(float *)(param_1 + 0x18);
  fVar8 = *(float *)(param_1 + 0x20);
  fVar16 = *(float *)(param_1 + 0x24);
  fVar17 = *(float *)(param_1 + 0x28);
  fVar18 = *(float *)(param_4 + 0x30) - *(float *)(param_3 + 0x30);
  fVar20 = *(float *)(param_4 + 0x34) - *(float *)(param_3 + 0x34);
  fVar22 = *(float *)(param_4 + 0x38) - *(float *)(param_3 + 0x38);
  hkMatrix3f::setMulInverseMul((hkMatrix3f *)local_38,(hkRotationf *)param_3,(hkMatrix3f *)param_4);
  auVar26 = ZEXT416((uint)local_24);
  fVar19 = local_24 + local_38[0] + local_10;
  if (fVar19 <= 0.0) {
    local_58[0] = 1;
    local_58[1] = 2;
    local_58[2] = 0;
    uVar11 = (ulong)(local_38[0] < local_24);
    uVar9 = (ulong)(local_38[0] < local_24);
    lVar12 = uVar11 * 0x10;
    if (local_38[uVar9 + uVar11 * 4] <= local_10 && local_10 != local_38[uVar9 + uVar11 * 4]) {
      lVar14 = 0x10;
      lVar12 = 0x20;
      uVar9 = 2;
      pfVar15 = local_38;
      lVar13 = 0;
      lVar10 = 1;
    }
    else {
      lVar13 = (long)local_58[uVar9];
      lVar10 = (long)local_58[lVar13];
      pfVar15 = local_38 + lVar13 * 4;
      local_38[0] = pfVar15[lVar13];
      lVar14 = lVar10 << 4;
    }
    lVar12 = lVar12 + -0x38;
    lVar14 = lVar14 + -0x38;
    fVar19 = SQRT(((*(float *)((long)local_38 + uVar9 * 4 + lVar12 + 0x38) - local_38[0]) + 1.0) -
                  *(float *)((long)local_38 + lVar10 * 4 + lVar14 + 0x38));
    fVar21 = 0.5 / fVar19;
    local_48[uVar9] = fVar19 * 0.5;
    local_48[3] = (pfVar15[lVar10] - *(float *)((long)local_38 + lVar13 * 4 + lVar14 + 0x38)) *
                  fVar21;
    local_48[lVar13] =
         (pfVar15[uVar9] + *(float *)((long)local_38 + lVar13 * 4 + lVar12 + 0x38)) * fVar21;
    local_48[lVar10] =
         (*(float *)((long)local_38 + uVar9 * 4 + lVar14 + 0x38) +
         *(float *)((long)local_38 + lVar10 * 4 + lVar12 + 0x38)) * fVar21;
  }
  else {
    auVar26._0_12_ = ZEXT812(0x3f000000);
    auVar26._12_4_ = 0;
    local_48[3] = SQRT(fVar19 + 1.0);
    local_48[2] = auVar26._0_4_ / local_48[3];
    local_48[3] = local_48[3] * auVar26._0_4_;
    local_48[0] = (local_20 - local_14) * local_48[2];
    local_48[1] = (local_18 - local_38[2]) * local_48[2];
    local_48[2] = (local_38[1] - local_28) * local_48[2];
  }
  fVar19 = local_48[2] * local_48[2] + local_48[0] * local_48[0];
  fVar21 = local_48[3] * local_48[3] + local_48[1] * local_48[1];
  fVar23 = local_48[0] * local_48[0] + local_48[2] * local_48[2];
  fVar24 = local_48[1] * local_48[1] + local_48[3] * local_48[3];
  fVar25 = fVar21 + fVar19;
  fVar19 = fVar19 + fVar21;
  fVar21 = fVar24 + fVar23;
  fVar23 = fVar23 + fVar24;
  auVar1._4_4_ = fVar19;
  auVar1._0_4_ = fVar25;
  auVar1._8_4_ = fVar21;
  auVar1._12_4_ = fVar23;
  auVar26 = rsqrtps(auVar26,auVar1);
  fVar24 = auVar26._0_4_;
  fVar27 = auVar26._4_4_;
  fVar28 = auVar26._8_4_;
  fVar29 = auVar26._12_4_;
  *(float *)(this + 0xc0) = fVar18 * fVar2 + fVar3 * fVar20 + fVar4 * fVar22;
  *(float *)(this + 0xc4) = fVar18 * fVar5 + fVar6 * fVar20 + fVar7 * fVar22;
  *(float *)(this + 200) = fVar18 * fVar8 + fVar16 * fVar20 + fVar17 * fVar22;
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(this + 0xcc);
  *(float *)(this + 0x120) =
       fVar24 * (float)0x3f000000 * ((float)0x40400000 - fVar25 * fVar24 * fVar24) * local_48[0];
  *(float *)(this + 0x124) =
       fVar27 * (float)0x3f000000 * ((float)0x40400000 - fVar19 * fVar27 * fVar27) * local_48[1];
  *(float *)(this + 0x128) =
       fVar28 * (float)0x3f000000 * ((float)0x40400000 - fVar21 * fVar28 * fVar28) * local_48[2];
  *(float *)(this + 300) =
       fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar23 * fVar29 * fVar29) * local_48[3];
  return;
}

