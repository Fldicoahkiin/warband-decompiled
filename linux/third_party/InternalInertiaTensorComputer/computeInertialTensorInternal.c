// InternalInertiaTensorComputer::computeInertialTensorInternal(hkSimdFloat32 const&, hkSimdFloat32 const&, hkVector4f&, hkMatrix3f&)  Linux 0x13adbf0

/* WARNING: Removing unreachable block (ram,0x013adc60) */
/* InternalInertiaTensorComputer::computeInertialTensorInternal(hkSimdFloat32 const&, hkSimdFloat32
   const&, hkVector4f&, hkMatrix3f&) */

void __thiscall
InternalInertiaTensorComputer::computeInertialTensorInternal
          (InternalInertiaTensorComputer *this,hkSimdFloat32 *param_1,hkSimdFloat32 *param_2,
          hkVector4f *param_3,hkMatrix3f *param_4)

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
  float fVar11;
  float fVar13;
  float fVar14;
  undefined1 auVar12 [16];
  
  auVar12 = divps((undefined1  [16])g_vectorfConstants._48_16_,*(undefined1 (*) [16])(this + 0xd0));
  fVar1 = *(float *)(this + 0xec);
  fVar11 = auVar12._0_4_ * *(float *)(this + 0xe0);
  fVar13 = auVar12._4_4_ * *(float *)(this + 0xe4);
  fVar14 = auVar12._8_4_ * *(float *)(this + 0xe8);
  *(float *)param_3 = fVar11;
  *(float *)(param_3 + 4) = fVar13;
  *(float *)(param_3 + 8) = fVar14;
  *(float *)(param_3 + 0xc) = auVar12._12_4_ * fVar1;
  fVar1 = *(float *)(this + 0xf0);
  fVar2 = *(float *)(this + 0xf4);
  fVar3 = *(float *)(this + 0xf8);
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar6 = *(float *)(param_1 + 4);
  fVar7 = *(float *)(param_1 + 8);
  fVar8 = fVar13 * fVar11 * *(float *)param_1 - *(float *)param_2 * *(float *)(this + 0x100);
  fVar9 = fVar14 * fVar13 * fVar6 - fVar4 * *(float *)(this + 0x104);
  fVar10 = fVar11 * fVar14 * fVar7 - fVar5 * *(float *)(this + 0x108);
  *(float *)param_4 =
       (fVar2 + fVar3) * *(float *)param_2 - (fVar13 * fVar13 + fVar14 * fVar14) * *(float *)param_1
  ;
  *(float *)(param_4 + 4) = fVar8;
  *(float *)(param_4 + 8) = fVar10;
  *(undefined4 *)(param_4 + 0xc) = 0;
  auVar12._4_4_ = fVar9;
  auVar12._0_4_ = fVar10;
  auVar12._8_4_ = (fVar1 + fVar2) * fVar5 - (fVar11 * fVar11 + fVar13 * fVar13) * fVar7;
  auVar12._12_4_ = 0;
  *(undefined1 (*) [16])(param_4 + 0x20) = auVar12;
  *(float *)(param_4 + 0x10) = fVar8;
  *(float *)(param_4 + 0x14) = (fVar3 + fVar1) * fVar4 - (fVar11 * fVar11 + fVar14 * fVar14) * fVar6
  ;
  *(float *)(param_4 + 0x18) = fVar9;
  *(undefined4 *)(param_4 + 0x1c) = 0;
  return;
}

