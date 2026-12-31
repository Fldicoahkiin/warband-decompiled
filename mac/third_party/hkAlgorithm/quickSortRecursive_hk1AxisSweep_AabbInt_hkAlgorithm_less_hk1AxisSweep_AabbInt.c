// void hkAlgorithm::quickSortRecursive<hk1AxisSweep::AabbInt, hkAlgorithm::less<hk1AxisSweep::AabbInt>>(hk1AxisSweep::AabbInt*, int, int, hkAlgorithm::less<hk1AxisSweep::AabbInt>)  macOS 0x100878a40

void FUN_100878a40(float *param_1,float *param_2,float *param_3,float *param_4,ulong *param_5)

{
  uint uVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar6 = DAT_1012be56c;
  fVar5 = DAT_1012be568;
  fVar4 = DAT_1012be564;
  fVar3 = DAT_1012be560;
  fVar12 = (*param_1 + *param_2) * *param_4;
  fVar15 = (param_1[1] + param_2[1]) * param_4[1];
  fVar14 = (param_1[2] + param_2[2]) * param_4[2];
  fVar13 = (param_1[3] + param_2[3]) * param_4[3];
  if (DAT_1012be560 <= fVar12) {
    fVar12 = DAT_1012be560;
  }
  uVar9 = 0;
  if (fVar12 <= 0.0) {
    fVar12 = 0.0;
  }
  uVar1 = ((uint)fVar12 >> 0x17 & 0xff) - 0x7f;
  uVar8 = 0;
  if (-1 < (int)(uVar1 | (uint)fVar12)) {
    uVar7 = (uint)fVar12 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar12 >> 0x17);
    if ((int)uVar1 < 0x18) {
      uVar8 = uVar7 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar8 = 0xffffffff;
      if ((int)uVar1 < 0x20) {
        uVar8 = uVar7 << (cVar2 + 0x6aU & 0x1f);
      }
    }
  }
  if (DAT_1012be564 <= fVar15) {
    fVar15 = DAT_1012be564;
  }
  if (fVar15 <= 0.0) {
    fVar15 = 0.0;
  }
  uVar1 = ((uint)fVar15 >> 0x17 & 0xff) - 0x7f;
  if (-1 < (int)(uVar1 | (uint)fVar15)) {
    uVar7 = (uint)fVar15 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar15 >> 0x17);
    if ((int)uVar1 < 0x18) {
      uVar7 = uVar7 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar9 = 0xffffffff;
      if (0x1f < (int)uVar1) goto LAB_100878b51;
      uVar7 = uVar7 << (cVar2 + 0x6aU & 0x1f);
    }
    uVar9 = (ulong)uVar7;
  }
LAB_100878b51:
  if (DAT_1012be568 <= fVar14) {
    fVar14 = DAT_1012be568;
  }
  uVar11 = 0;
  if (fVar14 <= 0.0) {
    fVar14 = 0.0;
  }
  uVar1 = ((uint)fVar14 >> 0x17 & 0xff) - 0x7f;
  uVar7 = 0;
  if (-1 < (int)(uVar1 | (uint)fVar14)) {
    uVar10 = (uint)fVar14 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar14 >> 0x17);
    if ((int)uVar1 < 0x18) {
      uVar7 = uVar10 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar7 = 0xffffffff;
      if ((int)uVar1 < 0x20) {
        uVar7 = uVar10 << (cVar2 + 0x6aU & 0x1f);
      }
    }
  }
  if (DAT_1012be56c <= fVar13) {
    fVar13 = DAT_1012be56c;
  }
  if (fVar13 <= 0.0) {
    fVar13 = 0.0;
  }
  uVar1 = ((uint)fVar13 >> 0x17 & 0xff) - 0x7f;
  if (-1 < (int)(uVar1 | (uint)fVar13)) {
    uVar10 = (uint)fVar13 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar13 >> 0x17);
    if ((int)uVar1 < 0x18) {
      uVar10 = uVar10 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar11 = 0xffffffff;
      if (0x1f < (int)uVar1) goto LAB_100878c03;
      uVar10 = uVar10 << (cVar2 + 0x6aU & 0x1f);
    }
    uVar11 = (ulong)uVar10;
  }
LAB_100878c03:
  *param_5 = uVar9 << 0x20 | (ulong)uVar8;
  param_5[1] = uVar11 << 0x20 | (ulong)uVar7;
  fVar12 = (param_1[4] + *param_3) * *param_4;
  fVar15 = (param_1[5] + param_3[1]) * param_4[1];
  fVar14 = (param_1[6] + param_3[2]) * param_4[2];
  fVar13 = (param_1[7] + param_3[3]) * param_4[3];
  if (fVar3 <= fVar12) {
    fVar12 = fVar3;
  }
  uVar9 = 0;
  if (fVar12 <= 0.0) {
    fVar12 = 0.0;
  }
  uVar1 = ((uint)fVar12 >> 0x17 & 0xff) - 0x7f;
  uVar8 = 0;
  if (-1 < (int)(uVar1 | (uint)fVar12)) {
    uVar7 = (uint)fVar12 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar12 >> 0x17);
    if ((int)uVar1 < 0x18) {
      uVar8 = uVar7 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar8 = 0xffffffff;
      if ((int)uVar1 < 0x20) {
        uVar8 = uVar7 << (cVar2 + 0x6aU & 0x1f);
      }
    }
  }
  if (fVar4 <= fVar15) {
    fVar15 = fVar4;
  }
  if (fVar15 <= 0.0) {
    fVar15 = 0.0;
  }
  uVar1 = ((uint)fVar15 >> 0x17 & 0xff) - 0x7f;
  if (-1 < (int)(uVar1 | (uint)fVar15)) {
    uVar7 = (uint)fVar15 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar15 >> 0x17);
    if ((int)uVar1 < 0x18) {
      uVar7 = uVar7 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar9 = 0xffffffff;
      if (0x1f < (int)uVar1) goto LAB_100878d05;
      uVar7 = uVar7 << (cVar2 + 0x6aU & 0x1f);
    }
    uVar9 = (ulong)uVar7;
  }
LAB_100878d05:
  if (fVar5 <= fVar14) {
    fVar14 = fVar5;
  }
  uVar11 = 0;
  if (fVar14 <= 0.0) {
    fVar14 = 0.0;
  }
  uVar1 = ((uint)fVar14 >> 0x17 & 0xff) - 0x7f;
  uVar7 = 0;
  if (-1 < (int)(uVar1 | (uint)fVar14)) {
    uVar10 = (uint)fVar14 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar14 >> 0x17);
    if ((int)uVar1 < 0x18) {
      uVar7 = uVar10 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar7 = 0xffffffff;
      if ((int)uVar1 < 0x20) {
        uVar7 = uVar10 << (cVar2 + 0x6aU & 0x1f);
      }
    }
  }
  if (fVar6 <= fVar13) {
    fVar13 = fVar6;
  }
  if (fVar13 <= 0.0) {
    fVar13 = 0.0;
  }
  uVar1 = ((uint)fVar13 >> 0x17 & 0xff) - 0x7f;
  if (-1 < (int)(uVar1 | (uint)fVar13)) {
    uVar10 = (uint)fVar13 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar13 >> 0x17);
    if ((int)uVar1 < 0x18) {
      uVar10 = uVar10 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar11 = 0xffffffff;
      if (0x1f < (int)uVar1) goto LAB_100878db4;
      uVar10 = uVar10 << (cVar2 + 0x6aU & 0x1f);
    }
    uVar11 = (ulong)uVar10;
  }
LAB_100878db4:
  param_5[2] = uVar9 << 0x20 | (ulong)uVar8;
  param_5[3] = uVar11 << 0x20 | (ulong)uVar7;
  return;
}

