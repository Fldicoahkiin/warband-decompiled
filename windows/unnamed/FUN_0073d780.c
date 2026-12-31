// FUN_0073d780  Windows 0x73d780

void __thiscall FUN_0073d780(int param_1,float *param_2,float *param_3,float param_4)

{
  float *pfVar1;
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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  
  *param_3 = param_2[4];
  pfVar1 = param_3 + 4;
  param_3[1] = param_2[5];
  param_3[2] = param_2[6];
  param_3[3] = param_2[7];
  param_3[3] = param_3[3] - *(float *)(param_1 + 0x58);
  param_3[8] = *(float *)(param_1 + 0x38);
  param_3[0xb] = *(float *)(param_1 + 0x34);
  param_3[9] = *(float *)(param_1 + 0x50);
  param_3[10] = *(float *)(param_1 + 0x54);
  param_3[7] = 0.0;
  param_3[6] = 0.0;
  param_3[5] = 0.0;
  *pfVar1 = 0.0;
  param_3[0xc] = 0.0;
  fVar11 = param_2[10];
  if ((*(char *)((int)fVar11 + 0x18) == '\x01') &&
     (iVar17 = (int)*(char *)((int)fVar11 + 0x10) + (int)fVar11, iVar17 != 0)) {
    if ((*(char *)(iVar17 + 0xe8) == '\x05') || (*(char *)(iVar17 + 0xe8) == '\x04')) {
      FUN_006ce330(param_2,pfVar1);
    }
    else {
      fVar11 = *(float *)(iVar17 + 0x140);
      fVar2 = *(float *)(iVar17 + 0x130);
      fVar3 = *(float *)(iVar17 + 0x144);
      fVar4 = *(float *)(iVar17 + 0x134);
      fVar5 = *(float *)(iVar17 + 0x148);
      fVar6 = *(float *)(iVar17 + 0x138);
      fVar7 = *(float *)(iVar17 + 0x14c);
      fVar8 = *(float *)(iVar17 + 0x13c);
      fVar9 = *(float *)(iVar17 + 0x14c);
      fVar10 = *(float *)(iVar17 + 0x14c);
      fVar12 = fVar10 * *(float *)(iVar17 + 0x180);
      fVar13 = *(float *)(iVar17 + 0x184) * fVar10;
      fVar10 = fVar10 * *(float *)(iVar17 + 0x188);
      fVar14 = *param_2 - *(float *)(iVar17 + 0x140);
      fVar15 = param_2[1] - *(float *)(iVar17 + 0x144);
      fVar16 = param_2[2] - *(float *)(iVar17 + 0x148);
      *pfVar1 = fVar13 * fVar16 - fVar10 * fVar15;
      param_3[5] = fVar14 * fVar10 - fVar12 * fVar16;
      param_3[6] = fVar15 * fVar12 - fVar13 * fVar14;
      param_3[7] = 0.0;
      *pfVar1 = *pfVar1 + fVar9 * (fVar11 - fVar2);
      param_3[5] = (fVar3 - fVar4) * fVar9 + param_3[5];
      param_3[6] = param_3[6] + (fVar5 - fVar6) * fVar9;
      param_3[7] = fVar9 * (fVar7 - fVar8) + param_3[7];
    }
    param_3[3] = param_3[3] -
                 (param_3[6] * param_3[2] + *pfVar1 * *param_3 + param_3[5] * param_3[1]) * param_4;
    if (*(char *)(iVar17 + 0xe8) == '\x05') {
      param_3[0xc] = 2.8026e-45;
    }
    if (*(char *)(iVar17 + 0xe8) == '\x04') {
      param_3[0xc] = 1.4013e-45;
    }
  }
  if (param_3[3] < -1.1920929e-07) {
    fVar11 = -param_3[3] * *(float *)(param_1 + 0xa8);
    *pfVar1 = *pfVar1 + fVar11 * param_2[4];
    param_3[5] = param_2[5] * fVar11 + param_3[5];
    param_3[6] = param_2[6] * fVar11 + param_3[6];
    param_3[7] = fVar11 * param_2[7] + param_3[7];
    param_3[3] = 0.0;
    return;
  }
  return;
}

