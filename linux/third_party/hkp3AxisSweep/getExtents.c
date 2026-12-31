// hkp3AxisSweep::getExtents(hkVector4f&, hkVector4f&) const  Linux 0x11de620

/* hkp3AxisSweep::getExtents(hkVector4f&, hkVector4f&) const */

void __thiscall
hkp3AxisSweep::getExtents(hkp3AxisSweep *this,hkVector4f *param_1,hkVector4f *param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 in_XMM1 [16];
  undefined1 auVar12 [16];
  
  uVar2 = *(uint *)(this + 0x54);
  uVar3 = *(uint *)(this + 0x58);
  uVar4 = *(uint *)(this + 0x5c);
  *(uint *)param_1 = *(uint *)(this + 0x50) ^ 0x80000000;
  *(uint *)(param_1 + 4) = uVar2 ^ 0x80000000;
  *(uint *)(param_1 + 8) = uVar3 ^ 0x80000000;
  *(uint *)(param_1 + 0xc) = uVar4 ^ 0x80000000;
  auVar1 = *(undefined1 (*) [16])(this + 0x70);
  auVar12 = rcpps(in_XMM1,auVar1);
  fVar8 = ((float)0x40000000 - auVar1._0_4_ * auVar12._0_4_) * auVar12._0_4_;
  fVar9 = ((float)0x40000000 - auVar1._4_4_ * auVar12._4_4_) * auVar12._4_4_;
  fVar10 = ((float)0x40000000 - auVar1._8_4_ * auVar12._8_4_) * auVar12._8_4_;
  *(float *)param_2 = fVar8;
  *(float *)(param_2 + 4) = fVar9;
  *(float *)(param_2 + 8) = fVar10;
  *(undefined4 *)(param_2 + 0xc) = 0x3f800000;
  fVar8 = fVar8 * (float)s_MaxVal._0_4_;
  fVar9 = fVar9 * (float)s_MaxVal._4_4_;
  fVar10 = fVar10 * (float)s_MaxVal._8_4_;
  fVar11 = (float)s_MaxVal._12_4_ * (float)0x3f800000;
  *(float *)param_2 = fVar8;
  *(float *)(param_2 + 4) = fVar9;
  *(float *)(param_2 + 8) = fVar10;
  *(float *)(param_2 + 0xc) = fVar11;
  fVar5 = *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_1 + 8);
  fVar7 = *(float *)(param_1 + 0xc);
  *(float *)param_2 = fVar8 + *(float *)param_1;
  *(float *)(param_2 + 4) = fVar9 + fVar5;
  *(float *)(param_2 + 8) = fVar10 + fVar6;
  *(float *)(param_2 + 0xc) = fVar11 + fVar7;
  return;
}

