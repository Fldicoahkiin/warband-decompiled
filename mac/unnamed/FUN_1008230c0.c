// FUN_1008230c0  macOS 0x1008230c0

void FUN_1008230c0(float param_1,long param_2,float *param_3,float *param_4)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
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
  
  uVar3 = *(undefined8 *)(param_3 + 6);
  *(undefined8 *)param_4 = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(param_4 + 2) = uVar3;
  fVar5 = param_4[3] - *(float *)(param_2 + 0xa8);
  param_4[3] = fVar5;
  param_4[8] = *(float *)(param_2 + 0x8c);
  param_4[0xb] = *(float *)(param_2 + 0x88);
  param_4[9] = *(float *)(param_2 + 0xa0);
  param_4[10] = *(float *)(param_2 + 0xa4);
  param_4[6] = 0.0;
  param_4[7] = 0.0;
  param_4[4] = 0.0;
  param_4[5] = 0.0;
  param_4[0xc] = 0.0;
  lVar2 = *(long *)(param_3 + 0xc);
  fVar10 = 0.0;
  if ((*(char *)(lVar2 + 0x28) == '\x01') &&
     (lVar4 = (long)*(char *)(lVar2 + 0x20), lVar2 + lVar4 != 0)) {
    if ((*(byte *)(lVar4 + 0x15c + lVar2) & 0xfe) == 4) {
      fVar9 = *param_3 - *(float *)(lVar4 + 0x1c0 + lVar2);
      fVar6 = param_3[1] - *(float *)(lVar4 + 0x1c4 + lVar2);
      fVar13 = param_3[2] - *(float *)(lVar4 + 0x1c8 + lVar2);
      fVar10 = *(float *)(lVar4 + 0x240 + lVar2);
      fVar7 = *(float *)(lVar4 + 0x244 + lVar2);
      fVar8 = *(float *)(lVar4 + 0x248 + lVar2);
      fVar11 = fVar7 * fVar13 - fVar6 * fVar8;
      fVar8 = fVar8 * fVar9 - fVar13 * fVar10;
      fVar7 = fVar6 * fVar10 - fVar9 * fVar7;
      param_4[4] = fVar11;
      param_4[5] = fVar8;
      param_4[6] = fVar7;
      param_4[7] = 0.0;
      fVar11 = fVar11 + *(float *)(lVar4 + 0x230 + lVar2);
      param_4[4] = fVar11;
      fVar8 = fVar8 + *(float *)(lVar4 + 0x234 + lVar2);
      param_4[5] = fVar8;
      fVar7 = fVar7 + *(float *)(lVar4 + 0x238 + lVar2);
      param_4[6] = fVar7;
      fVar10 = *(float *)(lVar4 + 0x23c + lVar2) + 0.0;
      param_4[7] = fVar10;
    }
    else {
      fVar10 = *(float *)(lVar4 + 0x1c0 + lVar2);
      fVar7 = *(float *)(lVar4 + 0x1c4 + lVar2);
      fVar6 = *(float *)(lVar4 + 0x1c8 + lVar2);
      fVar9 = *(float *)(lVar4 + 0x1cc + lVar2);
      fVar16 = *(float *)(lVar4 + 0x200 + lVar2) * fVar9;
      fVar12 = *(float *)(lVar4 + 0x204 + lVar2) * fVar9;
      fVar14 = fVar9 * *(float *)(lVar4 + 0x208 + lVar2);
      fVar15 = *param_3 - fVar10;
      fVar13 = param_3[1] - fVar7;
      fVar8 = param_3[2] - fVar6;
      fVar11 = (fVar12 * fVar8 - fVar14 * fVar13) +
               fVar9 * (fVar10 - *(float *)(lVar4 + 0x1b0 + lVar2));
      fVar8 = (fVar14 * fVar15 - fVar8 * fVar16) +
              fVar9 * (fVar7 - *(float *)(lVar4 + 0x1b4 + lVar2));
      fVar7 = (fVar13 * fVar16 - fVar15 * fVar12) +
              fVar9 * (fVar6 - *(float *)(lVar4 + 0x1b8 + lVar2));
      fVar10 = fVar9 * (fVar9 - *(float *)(lVar4 + 0x1bc + lVar2)) + 0.0;
      param_4[4] = fVar11;
      param_4[5] = fVar8;
      param_4[6] = fVar7;
      param_4[7] = fVar10;
    }
    fVar5 = fVar5 - (param_4[2] * fVar7 + param_4[1] * fVar8 + *param_4 * fVar11) * param_1;
    param_4[3] = fVar5;
    cVar1 = *(char *)(lVar2 + 0x15c + lVar4);
    if (cVar1 == '\x05') {
      param_4[0xc] = 2.8026e-45;
      cVar1 = *(char *)(lVar2 + 0x15c + lVar4);
    }
    if (cVar1 == '\x04') {
      param_4[0xc] = 1.4013e-45;
    }
  }
  else {
    fVar7 = 0.0;
    fVar8 = 0.0;
    fVar11 = 0.0;
  }
  if (fVar5 < -1.1920929e-07) {
    fVar5 = fVar5 * *(float *)(param_2 + 0xdc);
    param_4[4] = fVar11 - param_3[4] * fVar5;
    param_4[5] = fVar8 - param_3[5] * fVar5;
    param_4[6] = fVar7 - param_3[6] * fVar5;
    param_4[7] = fVar10 - fVar5 * param_3[7];
    param_4[3] = 0.0;
  }
  return;
}

