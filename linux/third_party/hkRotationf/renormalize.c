// hkRotationf::renormalize()  Linux 0x10fdc40

/* hkRotationf::renormalize() */

void __thiscall hkRotationf::renormalize(hkRotationf *this)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar14;
  float fVar15;
  undefined1 auVar13 [16];
  float fVar16;
  int local_28 [4];
  float local_18 [6];
  
  fVar12 = *(float *)(this + 0x14);
  auVar13 = ZEXT416((uint)fVar12);
  fVar9 = *(float *)this;
  fVar10 = *(float *)(this + 0x28);
  fVar8 = fVar12 + fVar9 + fVar10;
  if (fVar8 <= 0.0) {
    local_28[0] = 1;
    local_28[1] = 2;
    local_28[2] = 0;
    uVar2 = (ulong)(fVar9 < fVar12);
    lVar5 = (ulong)(fVar9 < fVar12) * 0x10;
    if (*(float *)(this + lVar5 + uVar2 * 4) <= fVar10 &&
        fVar10 != *(float *)(this + lVar5 + uVar2 * 4)) {
      lVar6 = 0x10;
      lVar7 = 0;
      lVar5 = 0x20;
      uVar2 = 2;
      lVar4 = 0;
      lVar3 = 1;
    }
    else {
      lVar4 = (long)local_28[uVar2];
      lVar3 = (long)local_28[lVar4];
      lVar7 = lVar4 << 4;
      lVar6 = lVar3 << 4;
    }
    fVar12 = SQRT(((*(float *)(this + uVar2 * 4 + lVar5) + 1.0) -
                  *(float *)(this + lVar3 * 4 + lVar6)) - *(float *)(this + lVar4 * 4 + lVar7));
    fVar9 = 0.5 / fVar12;
    local_18[uVar2] = fVar12 * 0.5;
    local_18[3] = (*(float *)(this + lVar3 * 4 + lVar7) - *(float *)(this + lVar4 * 4 + lVar6)) *
                  fVar9;
    local_18[lVar4] =
         (*(float *)(this + uVar2 * 4 + lVar7) + *(float *)(this + lVar4 * 4 + lVar5)) * fVar9;
    local_18[lVar3] =
         (*(float *)(this + uVar2 * 4 + lVar6) + *(float *)(this + lVar3 * 4 + lVar5)) * fVar9;
  }
  else {
    auVar13._0_12_ = ZEXT812(0x3f000000);
    auVar13._12_4_ = 0;
    local_18[3] = SQRT(fVar8 + 1.0);
    fVar12 = auVar13._0_4_ / local_18[3];
    local_18[3] = local_18[3] * auVar13._0_4_;
    local_18[0] = (*(float *)(this + 0x18) - *(float *)(this + 0x24)) * fVar12;
    local_18[1] = (*(float *)(this + 0x20) - *(float *)(this + 8)) * fVar12;
    local_18[2] = (*(float *)(this + 4) - *(float *)(this + 0x10)) * fVar12;
  }
  fVar12 = local_18[2] * local_18[2] + local_18[0] * local_18[0];
  fVar9 = local_18[3] * local_18[3] + local_18[1] * local_18[1];
  fVar10 = local_18[0] * local_18[0] + local_18[2] * local_18[2];
  fVar8 = local_18[1] * local_18[1] + local_18[3] * local_18[3];
  fVar11 = fVar9 + fVar12;
  fVar12 = fVar12 + fVar9;
  fVar9 = fVar8 + fVar10;
  fVar10 = fVar10 + fVar8;
  auVar1._4_4_ = fVar12;
  auVar1._0_4_ = fVar11;
  auVar1._8_4_ = fVar9;
  auVar1._12_4_ = fVar10;
  auVar13 = rsqrtps(auVar13,auVar1);
  fVar8 = auVar13._0_4_;
  fVar14 = auVar13._4_4_;
  fVar15 = auVar13._8_4_;
  fVar16 = auVar13._12_4_;
  local_18[0] = fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar8 * fVar8) *
                local_18[0];
  local_18[1] = fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar14 * fVar14) *
                local_18[1];
  local_18[2] = fVar15 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar15 * fVar15) *
                local_18[2];
  local_18[3] = fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar16 * fVar16) *
                local_18[3];
  set(this,(hkQuaternionf *)local_18);
  return;
}

