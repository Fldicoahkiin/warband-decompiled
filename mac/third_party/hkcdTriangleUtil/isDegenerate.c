// hkcdTriangleUtil::isDegenerate(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&)  macOS 0x1007a58e0

byte FUN_1007a58e0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  int iVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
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
  
  fVar9 = *param_4;
  bVar5 = 0;
  if (0.0 <= fVar9) {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar16 = *param_1;
    fVar3 = param_1[1];
    fVar14 = fVar3 - fVar2;
    fVar13 = param_1[2];
    fVar4 = param_2[2];
    fVar18 = fVar13 - fVar4;
    fVar20 = param_3[1];
    fVar19 = param_3[2];
    fVar8 = (fVar2 - fVar3) * (fVar4 - fVar19) - (fVar4 - fVar13) * (fVar2 - fVar20);
    fVar10 = fVar14 * (fVar13 - fVar19) - fVar18 * (fVar3 - fVar20);
    fVar11 = *param_3;
    fVar17 = fVar16 - fVar1;
    fVar12 = (fVar4 - fVar13) * (fVar1 - fVar11) - (fVar4 - fVar19) * (fVar1 - fVar16);
    fVar13 = fVar18 * (fVar16 - fVar11) - (fVar13 - fVar19) * fVar17;
    fVar15 = (fVar1 - fVar16) * (fVar2 - fVar20) - (fVar1 - fVar11) * (fVar2 - fVar3);
    fVar16 = fVar17 * (fVar3 - fVar20) - (fVar16 - fVar11) * fVar14;
    iVar6 = -(uint)(fVar15 * fVar15 + fVar12 * fVar12 + fVar8 * fVar8 < fVar9);
    auVar7._0_8_ = CONCAT44(iVar6,iVar6);
    auVar7._8_4_ = -(uint)(fVar16 * fVar16 + fVar13 * fVar13 + fVar10 * fVar10 < fVar9);
    auVar7._12_4_ = iVar6;
    bVar5 = 1;
    if (((uint)((auVar7._8_8_ << 0x3f) >> 0x3f) & 0xf | (uint)((auVar7._0_8_ << 0x3f) >> 0x3f) & 0xf
        ) != 0xf) {
      fVar11 = fVar11 - fVar1;
      fVar20 = fVar20 - fVar2;
      fVar19 = fVar19 - fVar4;
      fVar9 = fVar18 * fVar19 + fVar14 * fVar20 + fVar17 * fVar11;
      bVar5 = -((fVar19 * fVar19 + fVar20 * fVar20 + fVar11 * fVar11) *
                (fVar18 * fVar18 + fVar14 * fVar14 + fVar17 * fVar17) - fVar9 * fVar9 == 0.0) & 1;
    }
  }
  return bVar5;
}

