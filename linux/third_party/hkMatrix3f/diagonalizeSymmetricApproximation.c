// hkMatrix3f::diagonalizeSymmetricApproximation(hkRotationf&, hkVector4f&, int) const  Linux 0x1111090

/* hkMatrix3f::diagonalizeSymmetricApproximation(hkRotationf&, hkVector4f&, int) const */

void __thiscall
hkMatrix3f::diagonalizeSymmetricApproximation
          (hkMatrix3f *this,hkRotationf *param_1,hkVector4f *param_2,int param_3)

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
  long lVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  hkMatrix3f local_88 [48];
  hkMatrix3f local_58 [56];
  
  iVar15 = 0;
  local_b8 = *(undefined8 *)this;
  uStack_b0 = *(undefined8 *)(this + 8);
  local_a8 = *(undefined8 *)(this + 0x10);
  uStack_a0 = *(undefined8 *)(this + 0x18);
  local_98 = *(undefined8 *)(this + 0x20);
  uStack_90 = *(undefined8 *)(this + 0x28);
  *(undefined4 *)param_1 = 0x3f800000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  fVar1 = *(float *)(this + 0x20);
  fVar2 = *(float *)(this + 0x24);
  fVar3 = *(float *)(this + 0x28);
  fVar4 = *(float *)(this + 0x10);
  fVar5 = *(float *)(this + 0x14);
  fVar6 = *(float *)(this + 0x18);
  fVar7 = *(float *)this;
  fVar8 = *(float *)(this + 4);
  fVar9 = *(float *)(this + 8);
  if (0 < param_3) {
    do {
      iVar13 = 2;
      fVar16 = ABS(local_98._4_4_);
      fVar18 = ABS((float)local_98);
      if (ABS((float)local_98) <= ABS((float)local_a8)) {
        iVar13 = 1;
        fVar18 = ABS((float)local_a8);
      }
      if (fVar18 < fVar16) {
        fVar17 = fVar16 * fVar16;
        iVar13 = 2;
      }
      else {
        fVar17 = fVar18 * fVar18;
      }
      uVar11 = (ulong)(fVar18 < fVar16);
      if (fVar17 < (fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 +
                    fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4 +
                   fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) * 1.4210855e-14) break;
      lVar14 = (long)iVar13;
      lVar12 = lVar14 * 0x10;
      fVar16 = (*(float *)(local_88 + lVar14 * 4 + lVar12 + -0xb8 + 0x88) -
               *(float *)(local_88 + uVar11 * 0x14 + -0x30)) /
               (*(float *)(local_88 + uVar11 * 4 + lVar12 + -0xb8 + 0x88) +
               *(float *)(local_88 + uVar11 * 4 + lVar12 + -0xb8 + 0x88));
      fVar18 = SQRT(fVar16 * fVar16 + 1.0);
      if (fVar16 < 0.0) {
        fVar18 = fVar16 - fVar18;
      }
      else {
        fVar18 = fVar18 + fVar16;
      }
      fVar18 = 1.0 / fVar18;
      iVar15 = iVar15 + 1;
      lVar10 = uVar11 * 0x10 + -0x88;
      fVar16 = (float)0x3f800000 / SQRT(fVar18 * fVar18 + 1.0);
      local_88._0_4_ = 0x3f800000;
      local_88._4_4_ = 0;
      local_88._8_4_ = 0;
      local_88._12_4_ = 0;
      local_88._16_4_ = 0;
      local_88._20_4_ = 0x3f800000;
      local_88._24_4_ = 0;
      local_88._28_4_ = 0;
      local_88._32_4_ = 0;
      local_88._36_4_ = 0;
      local_88._40_4_ = 0x3f800000;
      local_88._44_4_ = 0;
      local_58._0_4_ = 0x3f800000;
      local_58._4_4_ = 0;
      local_58._8_4_ = 0;
      local_58._12_4_ = 0;
      local_58._16_4_ = 0;
      local_58._20_4_ = 0x3f800000;
      local_58._24_4_ = 0;
      local_58._28_4_ = 0;
      local_58._32_4_ = 0;
      local_58._36_4_ = 0;
      local_58._40_4_ = 0x3f800000;
      local_58._44_4_ = 0;
      *(float *)(local_88 + uVar11 * 4 + lVar10 + 0x88) = fVar16;
      fVar18 = fVar16 * fVar18;
      *(float *)(local_88 + uVar11 * 4 + lVar12 + -0x88 + 0x88) = fVar18;
      *(float *)(local_88 + lVar14 * 4 + lVar10 + 0x88) = -fVar18;
      *(float *)(local_88 + lVar14 * 4 + lVar12 + -0x88 + 0x88) = fVar16;
      lVar10 = uVar11 * 0x10 + -0x58;
      *(float *)(local_58 + uVar11 * 4 + lVar10 + 0x58) = fVar16;
      *(float *)(local_58 + uVar11 * 4 + lVar12 + -0x58 + 0x58) = -fVar18;
      *(float *)(local_58 + lVar14 * 4 + lVar10 + 0x58) = fVar18;
      *(float *)(local_58 + lVar14 * 4 + lVar12 + -0x58 + 0x58) = fVar16;
      mul((hkMatrix3f *)&local_b8,local_88);
      setMul((hkMatrix3f *)&local_b8,local_58,(hkMatrix3f *)&local_b8);
      mul((hkMatrix3f *)param_1,local_88);
    } while (iVar15 != param_3);
  }
  *(undefined4 *)param_2 = (undefined4)local_b8;
  *(undefined4 *)(param_2 + 4) = local_a8._4_4_;
  *(undefined4 *)(param_2 + 8) = (undefined4)uStack_90;
  *(undefined4 *)(param_2 + 0xc) = (undefined4)uStack_90;
  return;
}

