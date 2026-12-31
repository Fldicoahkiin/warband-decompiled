// InternalInertiaTensorComputer::compFaceIntegrals(hkVector4f const*, hkVector4f const&)  Linux 0x13ad5f0

/* InternalInertiaTensorComputer::compFaceIntegrals(hkVector4f const*, hkVector4f const&) */

void __thiscall
InternalInertiaTensorComputer::compFaceIntegrals
          (InternalInertiaTensorComputer *this,hkVector4f *param_1,hkVector4f *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  float fVar11;
  undefined1 auVar9 [16];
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
  
  compProjectionIntegrals(this,param_1);
  fVar1 = *(float *)param_2;
  fVar8 = *(float *)(param_2 + 4);
  fVar10 = *(float *)(param_2 + 8);
  fVar2 = *(float *)param_1 * fVar1;
  fVar3 = *(float *)(param_1 + 4) * fVar8;
  fVar4 = *(float *)(param_1 + 8) * fVar10;
  fVar5 = 0.0 - (fVar4 + fVar3 + fVar2);
  fVar6 = 0.0 - (fVar4 + fVar3 + fVar2);
  fVar7 = 0.0 - (fVar4 + fVar3 + fVar2);
  fVar2 = 0.0 - (fVar4 + fVar3 + fVar2);
  if (*(int *)this == 0) {
    fVar3 = fVar8;
    fVar4 = fVar10;
    fVar10 = fVar1;
  }
  else {
    fVar3 = fVar1;
    fVar4 = fVar8;
    if (*(int *)this == 1) {
      fVar3 = fVar10;
      fVar4 = fVar1;
      fVar10 = fVar8;
    }
  }
  fVar18 = *(float *)(this + 0x54) * fVar3;
  fVar19 = *(float *)(this + 0x58) * fVar3;
  fVar16 = *(float *)(this + 0x10) * fVar5;
  auVar9._4_4_ = fVar10;
  auVar9._0_4_ = fVar10;
  auVar9._8_4_ = fVar10;
  auVar9._12_4_ = fVar10;
  auVar9 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar9);
  fVar8 = auVar9._0_4_;
  fVar10 = auVar9._4_4_;
  fVar11 = auVar9._8_4_;
  fVar12 = auVar9._12_4_;
  fVar17 = fVar8 * fVar8;
  fVar14 = fVar4 * fVar4;
  fVar20 = *(float *)(this + 0x68) * fVar4;
  fVar21 = fVar3 * (float)0x40000000 * fVar4;
  *(float *)(this + 0xa0) = *(float *)(this + 0x50) * fVar8;
  *(float *)(this + 0xa4) = *(float *)(this + 0x54) * fVar10;
  *(float *)(this + 0xa8) = *(float *)(this + 0x58) * fVar11;
  *(float *)(this + 0xac) = *(float *)(this + 0x5c) * fVar12;
  *(float *)(this + 0xb0) = *(float *)(this + 0x60) * fVar8;
  *(float *)(this + 0xb4) = *(float *)(this + 100) * fVar10;
  *(float *)(this + 0xb8) = *(float *)(this + 0x68) * fVar11;
  *(float *)(this + 0xbc) = *(float *)(this + 0x6c) * fVar12;
  fVar15 = *(float *)(this + 0x50) * fVar3 + *(float *)(this + 0x60) * fVar4;
  *(float *)(this + 0x70) = fVar8 * *(float *)(this + 0x30);
  *(float *)(this + 0x74) = fVar10 * *(float *)(this + 0x34);
  *(float *)(this + 0x78) = fVar11 * *(float *)(this + 0x38);
  *(float *)(this + 0x7c) = fVar12 * *(float *)(this + 0x3c);
  fVar1 = *(float *)(this + 100);
  fVar13 = fVar18 * fVar3 + *(float *)(this + 0x20) * fVar21 +
           *(float *)(this + 100) * fVar4 * fVar4;
  *(float *)(this + 0xc0) = (fVar15 + fVar16) * (0.0 - fVar17);
  *(float *)(this + 0xc4) =
       ((fVar15 * (float)0x40000000 + fVar16) * fVar5 + fVar13) * fVar17 * fVar8;
  *(float *)(this + 200) =
       (0.0 - fVar17 * fVar17) *
       (fVar3 * fVar3 * fVar19 + fVar3 * fVar3 * (float)0x40400000 * fVar4 * *(float *)(this + 0x30)
        + fVar3 * (float)0x40400000 * fVar14 * *(float *)(this + 0x40) + fVar14 * fVar20 +
        fVar5 * (float)0x40400000 * fVar13 + fVar5 * fVar5 * (fVar15 * (float)0x40400000 + fVar16));
  *(undefined4 *)(this + 0xcc) = 0x40000000;
  *(float *)(this + 0x80) =
       (*(float *)(this + 0x40) * fVar3 + fVar20 + fVar1 * fVar5) * (0.0 - fVar17);
  *(float *)(this + 0x84) =
       (*(float *)(this + 0x44) * fVar3 + fVar20 + fVar1 * fVar6) * (0.0 - fVar10 * fVar10);
  *(float *)(this + 0x88) =
       (*(float *)(this + 0x48) * fVar3 + fVar20 + fVar1 * fVar7) * (0.0 - fVar11 * fVar11);
  *(float *)(this + 0x8c) =
       (*(float *)(this + 0x4c) * fVar3 + fVar20 + fVar1 * fVar2) * (0.0 - fVar12 * fVar12);
  fVar1 = *(float *)(this + 0x50);
  *(float *)(this + 0x90) =
       (fVar3 * fVar19 + *(float *)(this + 0x30) * fVar21 + fVar14 * *(float *)(this + 0x40) +
       ((fVar4 * *(float *)(this + 0x20) + fVar18) * (float)0x40000000 + fVar1 * fVar5) * fVar5) *
       fVar17 * fVar8;
  *(float *)(this + 0x94) =
       (fVar3 * fVar19 + *(float *)(this + 0x34) * fVar3 * (float)0x40000000 * fVar4 +
        fVar14 * *(float *)(this + 0x44) +
       ((fVar4 * *(float *)(this + 0x24) + fVar18) * (float)0x40000000 + fVar1 * fVar6) * fVar6) *
       fVar10 * fVar10 * fVar10;
  *(float *)(this + 0x98) =
       (fVar3 * fVar19 + *(float *)(this + 0x38) * fVar3 * (float)0x40000000 * fVar4 +
        fVar14 * *(float *)(this + 0x48) +
       ((fVar4 * *(float *)(this + 0x28) + fVar18) * (float)0x40000000 + fVar1 * fVar7) * fVar7) *
       fVar11 * fVar11 * fVar11;
  *(float *)(this + 0x9c) =
       (fVar3 * fVar19 + *(float *)(this + 0x3c) * fVar3 * (float)0x40000000 * fVar4 +
        fVar14 * *(float *)(this + 0x4c) +
       ((fVar4 * *(float *)(this + 0x2c) + fVar18) * (float)0x40000000 + fVar1 * fVar2) * fVar2) *
       fVar12 * fVar12 * fVar12;
  return;
}

