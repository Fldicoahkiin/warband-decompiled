// hkpGsk::checkTriangleBoundaries(hkVector4f const&, hkVector4f*, hkpGsk::SupportTypes)  Windows 0x705bb0

uint __thiscall FUN_00705bb0(int param_1,float *param_2,float *param_3,int param_4)

{
  undefined4 uVar1;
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
  uint uVar12;
  uint uVar13;
  
  fVar2 = param_3[8] - param_3[4];
  fVar3 = param_3[9] - param_3[5];
  fVar4 = param_3[10] - param_3[6];
  fVar5 = *param_3 - param_3[8];
  fVar6 = param_3[1] - param_3[9];
  fVar7 = param_3[2] - param_3[10];
  fVar10 = fVar3 * fVar7 - fVar4 * fVar6;
  fVar9 = fVar5 * fVar4 - fVar7 * fVar2;
  fVar8 = fVar6 * fVar2 - fVar3 * fVar5;
  fVar2 = fVar10 * ((param_2[1] - param_3[5]) * fVar4 - (param_2[2] - param_3[6]) * fVar3) +
          fVar9 * (fVar2 * (param_2[2] - param_3[6]) - (*param_2 - param_3[4]) * fVar4) +
          fVar8 * ((*param_2 - param_3[4]) * fVar3 - (param_2[1] - param_3[5]) * fVar2);
  fVar4 = (fVar6 * (*param_2 - param_3[8]) - fVar5 * (param_2[1] - param_3[9])) * fVar8 +
          ((param_2[2] - param_3[10]) * fVar5 - (*param_2 - param_3[8]) * fVar7) * fVar9 +
          ((param_2[1] - param_3[9]) * fVar7 - (param_2[2] - param_3[10]) * fVar6) * fVar10;
  fVar3 = ((*param_2 - *param_3) * (param_3[5] - param_3[1]) -
          (param_3[4] - *param_3) * (param_2[1] - param_3[1])) * fVar8 +
          ((param_3[4] - *param_3) * (param_2[2] - param_3[2]) -
          (*param_2 - *param_3) * (param_3[6] - param_3[2])) * fVar9 +
          ((param_3[6] - param_3[2]) * (param_2[1] - param_3[1]) -
          (param_3[5] - param_3[1]) * (param_2[2] - param_3[2])) * fVar10;
  *(float *)(param_1 + 0x160) = fVar2;
  *(float *)(param_1 + 0x164) = fVar4;
  *(float *)(param_1 + 0x168) = fVar3;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  if (0.0 <= fVar2) {
    uVar13 = 0;
  }
  else {
    uVar13 = 8;
  }
  if (0.0 <= fVar4) {
    uVar12 = 0;
  }
  else {
    uVar12 = 4;
  }
  if (0.0 <= fVar3) {
    uVar11 = 0;
  }
  else {
    uVar11 = 2;
  }
  uVar13 = uVar11 | uVar12 | uVar13;
  if (param_4 != 0) {
    *(float *)(param_1 + 0x120) = fVar10;
    *(float *)(param_1 + 0x124) = fVar9;
    *(float *)(param_1 + 0x128) = fVar8;
    *(undefined4 *)(param_1 + 300) = 0;
    if (uVar13 != 0xe) {
      return uVar13;
    }
    if ((*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0xa8)) * fVar8 +
        (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0xa4)) * fVar9 +
        (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0xa0)) * fVar10 < 0.0) {
      *(float *)(param_1 + 0x120) = -fVar10;
      *(float *)(param_1 + 0x124) = -fVar9;
      *(float *)(param_1 + 0x128) = -fVar8;
      *(undefined4 *)(param_1 + 300) = 0x80000000;
      fVar2 = *param_3;
      fVar3 = param_3[1];
      fVar4 = param_3[2];
      fVar5 = param_3[3];
      *param_3 = param_3[4];
      param_3[1] = param_3[5];
      param_3[2] = param_3[6];
      param_3[3] = param_3[7];
      param_3[4] = fVar2;
      param_3[5] = fVar3;
      param_3[6] = fVar4;
      param_3[7] = fVar5;
      fVar2 = param_3[0x10];
      fVar3 = param_3[0x11];
      fVar4 = param_3[0x12];
      fVar5 = param_3[0x13];
      param_3[0x10] = param_3[0x14];
      param_3[0x11] = param_3[0x15];
      param_3[0x12] = param_3[0x16];
      param_3[0x13] = param_3[0x17];
      param_3[0x14] = fVar2;
      param_3[0x15] = fVar3;
      param_3[0x16] = fVar4;
      param_3[0x17] = fVar5;
      uVar1 = *(undefined4 *)(param_1 + 0x160);
      *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x164);
      *(undefined4 *)(param_1 + 0x164) = uVar1;
      *(undefined4 *)(param_1 + 0x14) = 1;
      return 0xe;
    }
  }
  return uVar13;
}

