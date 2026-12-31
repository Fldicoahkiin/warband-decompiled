// hkcdWingedEdge::Triangle::calculateTriangleData()  Linux 0x13a2a40

/* hkcdWingedEdge::Triangle::calculateTriangleData() */

void __thiscall hkcdWingedEdge::Triangle::calculateTriangleData(Triangle *this)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  undefined1 in_XMM4 [16];
  undefined1 auVar15 [16];
  float fVar17;
  
  pfVar1 = *(float **)(this + 0x30);
  pfVar2 = *(float **)(this + 0x10);
  pfVar3 = *(float **)(this + 0x50);
  fVar5 = *pfVar2 - *pfVar1;
  fVar6 = pfVar2[1] - pfVar1[1];
  fVar7 = pfVar2[2] - pfVar1[2];
  fVar8 = pfVar2[3] - pfVar1[3];
  fVar9 = *pfVar1 - *pfVar3;
  fVar10 = pfVar1[1] - pfVar3[1];
  fVar12 = pfVar1[2] - pfVar3[2];
  fVar14 = pfVar1[3] - pfVar3[3];
  fVar4 = fVar10 * fVar5 - fVar6 * fVar9;
  fVar6 = fVar12 * fVar6 - fVar7 * fVar10;
  fVar5 = fVar9 * fVar7 - fVar5 * fVar12;
  fVar7 = fVar6 * fVar6;
  fVar9 = fVar5 * fVar5;
  fVar10 = fVar4 * fVar4;
  fVar12 = fVar10 + fVar9 + fVar7;
  fVar11 = fVar10 + fVar9 + fVar7;
  fVar13 = fVar10 + fVar9 + fVar7;
  fVar10 = fVar10 + fVar9 + fVar7;
  auVar15._4_4_ = fVar11;
  auVar15._0_4_ = fVar12;
  auVar15._8_4_ = fVar13;
  auVar15._12_4_ = fVar10;
  auVar15 = rsqrtps(in_XMM4,auVar15);
  fVar7 = auVar15._0_4_;
  fVar9 = auVar15._4_4_;
  fVar16 = auVar15._8_4_;
  fVar17 = auVar15._12_4_;
  fVar6 = (float)(~-(uint)(fVar12 <= 0.0) &
                 (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar7 * fVar7))) *
          fVar6;
  fVar5 = (float)(~-(uint)(fVar11 <= 0.0) &
                 (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar9 * fVar9))) *
          fVar5;
  fVar4 = (float)(~-(uint)(fVar13 <= 0.0) &
                 (uint)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar16 * fVar16))
                 ) * fVar4;
  *(float *)this = fVar6;
  *(float *)(this + 4) = fVar5;
  *(float *)(this + 8) = fVar4;
  *(float *)(this + 0xc) =
       (float)(~-(uint)(fVar10 <= 0.0) &
              (uint)(fVar17 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar17 * fVar17))) *
       (fVar14 * fVar8 - fVar8 * fVar14);
  *(float *)(this + 0x70) = pfVar2[2] * fVar4 + pfVar2[1] * fVar5 + *pfVar2 * fVar6;
  return;
}

