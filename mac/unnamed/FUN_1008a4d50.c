// FUN_1008a4d50  macOS 0x1008a4d50

uint FUN_1008a4d50(float *param_1,float *param_2,float *param_3,float *param_4,uint param_5)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar7 = param_1[4];
  fVar8 = param_1[5];
  fVar11 = param_1[6];
  fVar6 = *param_1 - *param_2;
  fVar5 = param_1[1] - param_2[1];
  fVar4 = param_1[2] - param_2[2];
  fVar1 = param_2[3];
  fVar9 = fVar11 * fVar4 + fVar8 * fVar5 + fVar7 * fVar6;
  fVar10 = fVar11 * fVar11 + fVar8 * fVar8 + fVar7 * fVar7;
  if ((fVar10 != 0.0) || (NAN(fVar10))) {
    fVar12 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                    0x7f000000U - (int)fVar10);
    fVar12 = (2.0 - fVar10 * fVar12) * fVar12;
    fVar12 = (2.0 - fVar10 * fVar12) * fVar12;
    fVar12 = (2.0 - fVar10 * fVar12) * fVar12 * -fVar9;
  }
  else {
    fVar12 = *(float *)(&DAT_100b4a040 + (ulong)(-0.0 < fVar9) * 4);
  }
  fVar6 = fVar6 + fVar7 * fVar12;
  fVar5 = fVar5 + fVar8 * fVar12;
  fVar4 = fVar4 + fVar12 * fVar11;
  fVar4 = ((fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6) - fVar1 * fVar1) * fVar10;
  uVar3 = 0;
  if (fVar4 <= -0.0) {
    fVar5 = 0.0;
    if (fVar4 < -0.0) {
      fVar5 = SQRT(-fVar4);
    }
    fVar4 = -fVar9 - fVar5;
    uVar3 = 0;
    uVar2 = 0xf;
    if (0.0 <= fVar4) {
      uVar2 = 0;
    }
    uVar2 = uVar2 & -(param_5 & 4) >> 4;
    if (uVar2 != 0) {
      fVar4 = fVar5 - fVar9;
    }
    if ((0.0 <= fVar4) && (fVar4 < *param_3 * fVar10)) {
      fVar5 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                     0x7f000000U - (int)fVar10);
      fVar5 = (2.0 - fVar10 * fVar5) * fVar5;
      fVar5 = (2.0 - fVar10 * fVar5) * fVar5;
      fVar4 = (2.0 - fVar10 * fVar5) * fVar5 * fVar4;
      fVar5 = param_1[7];
      fVar6 = param_1[3];
      fVar9 = (*param_1 + fVar7 * fVar4) - *param_2;
      fVar8 = (param_1[1] + fVar8 * fVar4) - param_2[1];
      fVar11 = (param_1[2] + fVar11 * fVar4) - param_2[2];
      fVar10 = fVar11 * fVar11 + fVar8 * fVar8 + fVar9 * fVar9;
      fVar7 = 0.0;
      if (0.0 < fVar10) {
        fVar12 = fVar10 * 0.5;
        fVar7 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
        fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar12 * fVar7;
        fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar12 * fVar7;
        fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar12 * fVar7;
      }
      *param_3 = fVar4;
      *param_4 = fVar9 * fVar7;
      param_4[1] = fVar8 * fVar7;
      param_4[2] = fVar11 * fVar7;
      param_4[3] = ((fVar5 * fVar4 + fVar6) - fVar1) * fVar7;
      uVar3 = uVar2 & 4 | 1;
    }
  }
  return uVar3;
}

