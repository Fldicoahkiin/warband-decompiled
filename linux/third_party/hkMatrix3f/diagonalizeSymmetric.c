// hkMatrix3f::diagonalizeSymmetric(hkRotationf&, hkVector4f&, int, float) const  Linux 0x1110720

/* hkMatrix3f::diagonalizeSymmetric(hkRotationf&, hkVector4f&, int, float) const */

bool __thiscall
hkMatrix3f::diagonalizeSymmetric
          (hkMatrix3f *this,hkRotationf *param_1,hkVector4f *param_2,int param_3,float param_4)

{
  ulong uVar1;
  long lVar2;
  hkMatrix3f *phVar3;
  hkMatrix3f *phVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  hkMatrix3f local_98 [16];
  hkMatrix3f local_88 [32];
  hkMatrix3f local_68 [16];
  hkMatrix3f local_58 [40];
  
  iVar8 = 0;
  local_c8 = *(undefined8 *)this;
  uStack_c0 = *(undefined8 *)(this + 8);
  local_b8 = *(undefined8 *)(this + 0x10);
  uStack_b0 = *(undefined8 *)(this + 0x18);
  local_a8 = *(undefined8 *)(this + 0x20);
  uStack_a0 = *(undefined8 *)(this + 0x28);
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
  fVar11 = (*(float *)(this + 8) * *(float *)(this + 8) +
            *(float *)(this + 4) * *(float *)(this + 4) + *(float *)this * *(float *)this +
            *(float *)(this + 0x18) * *(float *)(this + 0x18) +
            *(float *)(this + 0x14) * *(float *)(this + 0x14) +
            *(float *)(this + 0x10) * *(float *)(this + 0x10) +
           *(float *)(this + 0x28) * *(float *)(this + 0x28) +
           *(float *)(this + 0x24) * *(float *)(this + 0x24) +
           *(float *)(this + 0x20) * *(float *)(this + 0x20)) * param_4 * param_4;
  while( true ) {
    fVar9 = ((float)local_b8 * (float)local_b8 + (float)local_a8 * (float)local_a8 +
            local_a8._4_4_ * local_a8._4_4_) * 2.0;
    if ((fVar9 <= fVar11) || (param_3 <= iVar8)) break;
    iVar5 = 2;
    fVar9 = ABS((float)local_a8);
    if (ABS((float)local_a8) <= ABS((float)local_b8)) {
      iVar5 = 1;
      fVar9 = ABS((float)local_b8);
    }
    if (ABS(local_a8._4_4_) <= fVar9) {
      lVar6 = (long)iVar5;
      lVar7 = 0;
      phVar3 = local_68;
      phVar4 = local_98;
      lVar2 = lVar6 << 4;
    }
    else {
      lVar7 = 0x10;
      lVar2 = 0x20;
      lVar6 = 2;
      phVar3 = local_58;
      phVar4 = local_88;
    }
    uVar1 = (ulong)(ABS(local_a8._4_4_) > fVar9);
    fVar9 = *(float *)(local_98 + uVar1 * 4 + lVar2 + -200 + 0x98);
    if (fVar9 == 0.0) {
      fVar12 = -0.0;
      fVar9 = 0.0;
      fVar10 = 1.0;
    }
    else {
      fVar10 = (*(float *)(local_98 + lVar6 * 4 + lVar2 + -200 + 0x98) -
               *(float *)(local_98 + lVar7 + uVar1 * 4 + -0x30)) / (fVar9 + fVar9);
      fVar9 = SQRT(fVar10 * fVar10 + 1.0);
      if (fVar10 < 0.0) {
        fVar9 = fVar10 - fVar9;
      }
      else {
        fVar9 = fVar9 + fVar10;
      }
      fVar9 = 1.0 / fVar9;
      fVar10 = (float)0x3f800000 / SQRT(fVar9 * fVar9 + 1.0);
      fVar9 = fVar9 * fVar10;
      fVar12 = -fVar9;
    }
    iVar8 = iVar8 + 1;
    local_88._0_4_ = 0;
    local_88._4_4_ = 0x3f800000;
    local_88._8_4_ = 0;
    local_88._12_4_ = 0;
    local_88._16_4_ = 0;
    local_88._20_4_ = 0;
    local_88._24_4_ = 0x3f800000;
    local_88._28_4_ = 0;
    local_68._0_4_ = 0x3f800000;
    local_68._4_4_ = 0;
    local_68._8_4_ = 0;
    local_68._12_4_ = 0;
    *(float *)(phVar4 + uVar1 * 4) = fVar10;
    local_98._0_4_ = 0x3f800000;
    local_98._4_4_ = 0;
    local_98._8_4_ = 0;
    local_98._12_4_ = 0;
    local_58._0_4_ = 0;
    local_58._4_4_ = 0x3f800000;
    local_58._8_4_ = 0;
    local_58._12_4_ = 0;
    *(float *)(local_98 + uVar1 * 4 + lVar2) = fVar9;
    local_58._16_4_ = 0;
    local_58._20_4_ = 0;
    local_58._24_4_ = 0x3f800000;
    local_58._28_4_ = 0;
    *(float *)(phVar4 + lVar6 * 4) = fVar12;
    *(float *)(phVar3 + uVar1 * 4) = fVar10;
    *(float *)(local_98 + lVar6 * 4 + lVar2) = fVar10;
    *(float *)(local_68 + uVar1 * 4 + lVar2) = fVar12;
    *(float *)(phVar3 + lVar6 * 4) = fVar9;
    *(float *)(local_68 + lVar6 * 4 + lVar2) = fVar10;
    mul((hkMatrix3f *)&local_c8,local_98);
    setMul((hkMatrix3f *)&local_c8,local_68,(hkMatrix3f *)&local_c8);
    mul((hkMatrix3f *)param_1,local_98);
  }
  *(undefined4 *)param_2 = (undefined4)local_c8;
  *(undefined4 *)(param_2 + 4) = local_b8._4_4_;
  *(undefined4 *)(param_2 + 8) = (undefined4)uStack_a0;
  *(undefined4 *)(param_2 + 0xc) = (undefined4)uStack_a0;
  return fVar11 < fVar9;
}

