// hkRotationf::isOrthonormal(float) const  Linux 0x10fdb30

/* hkRotationf::isOrthonormal(float) const */

bool __thiscall hkRotationf::isOrthonormal(hkRotationf *this,float param_1)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  bool bVar12;
  
  fVar2 = *(float *)this;
  fVar3 = *(float *)(this + 4);
  fVar4 = *(float *)(this + 8);
  bVar12 = false;
  if ((fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) - (float)0x3f800000 <= param_1) {
    fVar5 = *(float *)(this + 0x10);
    fVar6 = *(float *)(this + 0x14);
    fVar7 = *(float *)(this + 0x18);
    if ((fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5) - (float)0x3f800000 <= param_1) {
      fVar8 = *(float *)(this + 0x20);
      fVar9 = *(float *)(this + 0x24);
      fVar10 = *(float *)(this + 0x28);
      if ((fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8) - (float)0x3f800000 <= param_1) {
        auVar1._4_4_ = -(uint)(ABS((fVar5 * fVar4 - fVar2 * fVar7) - fVar9) <= param_1);
        auVar1._0_4_ = -(uint)(ABS((fVar7 * fVar3 - fVar4 * fVar6) - fVar8) <= param_1);
        auVar1._8_4_ = -(uint)(ABS((fVar6 * fVar2 - fVar3 * fVar5) - fVar10) <= param_1);
        auVar1._12_4_ =
             -(uint)(ABS((*(float *)(this + 0x1c) * *(float *)(this + 0xc) -
                         *(float *)(this + 0xc) * *(float *)(this + 0x1c)) - *(float *)(this + 0x2c)
                        ) <= param_1);
        uVar11 = movmskps(0,auVar1);
        bVar12 = (uVar11 & 7) == 7;
      }
    }
  }
  return bVar12;
}

