// int hkcdGskBase::process_point_edge<-1>(hkVector4f*, hkVector4f*, int, hkVector4f*)  Linux 0x13ec000

/* int hkcdGskBase::process_point_edge<-1>(hkVector4f*, hkVector4f*, int, hkVector4f*) */

int hkcdGskBase::process_point_edge<_1>
              (hkVector4f *param_1,hkVector4f *param_2,int param_3,hkVector4f *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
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
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar30;
  float fVar31;
  undefined1 auVar29 [16];
  
  fVar12 = *(float *)(param_2 + 0x10);
  fVar24 = *(float *)(param_2 + 0x14);
  fVar27 = *(float *)(param_2 + 0x18);
  fVar28 = *(float *)(param_2 + 0x1c);
  fVar21 = *(float *)param_1;
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)param_2;
  fVar5 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(param_2 + 8);
  fVar7 = *(float *)(param_2 + 0xc);
  fVar15 = fVar12 - fVar4;
  fVar16 = fVar24 - fVar5;
  fVar17 = fVar27 - fVar6;
  fVar18 = fVar28 - fVar7;
  fVar19 = (fVar12 - fVar21) * fVar15;
  fVar22 = (fVar24 - fVar1) * fVar16;
  fVar25 = (fVar27 - fVar2) * fVar17;
  fVar11 = (fVar4 - fVar21) * fVar15;
  fVar13 = (fVar5 - fVar1) * fVar16;
  fVar14 = (fVar6 - fVar2) * fVar17;
  fVar20 = fVar25 + fVar22 + fVar19;
  fVar23 = fVar25 + fVar22 + fVar19;
  fVar26 = fVar25 + fVar22 + fVar19;
  fVar25 = fVar25 + fVar22 + fVar19;
  fVar19 = fVar14 + fVar13 + fVar11;
  if (fVar20 * fVar19 < 0.0) {
    fVar22 = fVar15 * fVar15;
    fVar30 = fVar16 * fVar16;
    fVar31 = fVar17 * fVar17;
    fVar21 = fVar20 * (fVar4 - fVar21) - fVar19 * (fVar12 - fVar21);
    fVar24 = fVar23 * (fVar5 - fVar1) - (fVar14 + fVar13 + fVar11) * (fVar24 - fVar1);
    fVar27 = fVar26 * (fVar6 - fVar2) - (fVar14 + fVar13 + fVar11) * (fVar27 - fVar2);
    fVar28 = fVar25 * (fVar7 - fVar3) - (fVar14 + fVar13 + fVar11) * (fVar28 - fVar3);
    auVar29._0_4_ = fVar31 + fVar30 + fVar22;
    auVar29._4_4_ = fVar31 + fVar30 + fVar22;
    auVar29._8_4_ = fVar31 + fVar30 + fVar22;
    auVar29._12_4_ = fVar31 + fVar30 + fVar22;
    auVar29 = rcpps(auVar29,auVar29);
    fVar12 = fVar24 * fVar15 - fVar21 * fVar16;
    fVar24 = fVar27 * fVar16 - fVar24 * fVar17;
    fVar27 = fVar21 * fVar17 - fVar27 * fVar15;
    fVar28 = fVar28 * fVar18 - fVar28 * fVar18;
    *(float *)param_4 = auVar29._0_4_ * (fVar27 * fVar17 - fVar12 * fVar16);
    *(float *)(param_4 + 4) = auVar29._4_4_ * (fVar12 * fVar15 - fVar24 * fVar17);
    *(float *)(param_4 + 8) = auVar29._8_4_ * (fVar24 * fVar16 - fVar27 * fVar15);
    *(float *)(param_4 + 0xc) = auVar29._12_4_ * (fVar28 * fVar18 - fVar28 * fVar18);
    return 2;
  }
  uVar8 = -(uint)(fVar23 <= 0.0);
  uVar9 = -(uint)(fVar26 <= 0.0);
  uVar10 = -(uint)(fVar25 <= 0.0);
  fVar12 = (float)((uint)fVar12 & -(uint)(fVar20 <= 0.0) | ~-(uint)(fVar20 <= 0.0) & (uint)fVar4);
  fVar24 = (float)((uint)fVar24 & uVar8 | ~uVar8 & (uint)fVar5);
  fVar27 = (float)((uint)fVar27 & uVar9 | ~uVar9 & (uint)fVar6);
  fVar28 = (float)((uint)fVar28 & uVar10 | ~uVar10 & (uint)fVar7);
  *(float *)param_2 = fVar12;
  *(float *)(param_2 + 4) = fVar24;
  *(float *)(param_2 + 8) = fVar27;
  *(float *)(param_2 + 0xc) = fVar28;
  *(float *)param_4 = fVar12 - fVar21;
  *(float *)(param_4 + 4) = fVar24 - fVar1;
  *(float *)(param_4 + 8) = fVar27 - fVar2;
  *(float *)(param_4 + 0xc) = fVar28 - fVar3;
  return 1;
}

