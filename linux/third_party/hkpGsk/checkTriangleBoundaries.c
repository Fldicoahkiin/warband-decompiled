// hkpGsk::checkTriangleBoundaries(hkVector4f const&, hkVector4f*, hkpGsk::SupportTypes)  Linux 0x12c1780

/* hkpGsk::checkTriangleBoundaries(hkVector4f const&, hkVector4f*, hkpGsk::SupportTypes) */

uint __thiscall
hkpGsk::checkTriangleBoundaries(hkpGsk *this,float *param_1,float *param_2,int param_4)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 in_EAX;
  uint uVar13;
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
  float fVar29;
  float fVar30;
  
  fVar20 = param_2[8];
  fVar21 = param_2[9];
  fVar3 = param_2[10];
  fVar4 = *param_2;
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  fVar19 = param_2[3];
  fVar7 = param_2[4];
  fVar8 = param_2[5];
  fVar9 = param_2[6];
  fVar26 = fVar20 - fVar7;
  fVar27 = fVar21 - fVar8;
  fVar28 = fVar3 - fVar9;
  fVar29 = param_2[0xb] - param_2[7];
  fVar14 = fVar4 - fVar20;
  fVar15 = fVar5 - fVar21;
  fVar17 = fVar6 - fVar3;
  fVar18 = fVar19 - param_2[0xb];
  fVar30 = param_2[7] - fVar19;
  fVar22 = fVar26 * fVar15 - fVar14 * fVar27;
  fVar23 = fVar27 * fVar17 - fVar15 * fVar28;
  fVar24 = fVar28 * fVar14 - fVar17 * fVar26;
  fVar25 = fVar29 * fVar18 - fVar18 * fVar29;
  fVar18 = *param_1;
  fVar29 = param_1[1];
  fVar10 = param_1[2];
  fVar16 = ((fVar7 - fVar4) * (fVar10 - fVar6) - (fVar18 - fVar4) * (fVar9 - fVar6)) * fVar24;
  fVar19 = (fVar30 * (param_1[3] - fVar19) - (param_1[3] - fVar19) * fVar30) * fVar25;
  fVar26 = (fVar26 * (fVar10 - fVar9) - (fVar18 - fVar7) * fVar28) * fVar24 +
           (fVar28 * (fVar29 - fVar8) - (fVar10 - fVar9) * fVar27) * fVar23 +
           (fVar27 * (fVar18 - fVar7) - (fVar29 - fVar8) * fVar26) * fVar22;
  fVar20 = (fVar14 * (fVar10 - fVar3) - (fVar18 - fVar20) * fVar17) * fVar24 +
           (fVar17 * (fVar29 - fVar21) - (fVar10 - fVar3) * fVar15) * fVar23 +
           (fVar15 * (fVar18 - fVar20) - (fVar29 - fVar21) * fVar14) * fVar22;
  fVar21 = fVar16 + ((fVar9 - fVar6) * (fVar29 - fVar5) - (fVar10 - fVar6) * (fVar8 - fVar5)) *
                    fVar23 +
           ((fVar8 - fVar5) * (fVar18 - fVar4) - (fVar29 - fVar5) * (fVar7 - fVar4)) * fVar22;
  fVar19 = fVar19 + fVar16 + fVar19;
  *(float *)(this + 0x180) = fVar26;
  *(float *)(this + 0x184) = fVar20;
  *(float *)(this + 0x188) = fVar21;
  *(float *)(this + 0x18c) = fVar19;
  auVar2._4_4_ = -(uint)(fVar20 < 0.0);
  auVar2._0_4_ = -(uint)(fVar26 < 0.0);
  auVar2._8_4_ = -(uint)(fVar21 < 0.0);
  auVar2._12_4_ = -(uint)(fVar19 < 0.0);
  uVar13 = movmskps(in_EAX,auVar2);
  if (param_4 != 0) {
    *(float *)(this + 0x120) = fVar23;
    *(float *)(this + 0x124) = fVar24;
    *(float *)(this + 0x128) = fVar22;
    *(float *)(this + 300) = fVar25;
    if (((uVar13 & 7) == 7) &&
       ((*(float *)(this + 0x28) - *(float *)(this + 0xa8)) * fVar22 +
        (*(float *)(this + 0x24) - *(float *)(this + 0xa4)) * fVar24 +
        (*(float *)(this + 0x20) - *(float *)(this + 0xa0)) * fVar23 < 0.0)) {
      *(float *)(this + 0x120) = -fVar23;
      *(float *)(this + 0x124) = -fVar24;
      *(float *)(this + 0x128) = -fVar22;
      *(float *)(this + 300) = -fVar25;
      uVar11 = *(undefined8 *)(param_2 + 4);
      uVar12 = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(param_2 + 4) = *(undefined8 *)param_2;
      *(undefined8 *)(param_2 + 6) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)param_2 = uVar11;
      *(undefined8 *)(param_2 + 2) = uVar12;
      uVar11 = *(undefined8 *)(param_2 + 0x14);
      uVar12 = *(undefined8 *)(param_2 + 0x16);
      *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 0x16) = *(undefined8 *)(param_2 + 0x12);
      *(undefined8 *)(param_2 + 0x10) = uVar11;
      *(undefined8 *)(param_2 + 0x12) = uVar12;
      *(undefined4 *)(this + 0x14) = 1;
      uVar1 = *(undefined4 *)(this + 0x184);
      *(undefined4 *)(this + 0x184) = *(undefined4 *)(this + 0x180);
      *(undefined4 *)(this + 0x180) = uVar1;
      return 7;
    }
  }
  return uVar13 & 7;
}

