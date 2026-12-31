// FUN_10002df20  macOS 0x10002df20

void FUN_10002df20(undefined8 param_1,long param_2,long param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  lVar6 = *(long *)(param_2 + 0x98);
  fVar16 = *(float *)(*(long *)(*(long *)(param_2 + 0x68) + 0x10) + 0x20 + param_3 * 0x30);
  fVar3 = *param_4;
  param_5[4] = fVar3;
  fVar4 = param_4[1];
  param_5[5] = fVar4;
  fVar5 = param_4[2];
  param_5[6] = fVar5;
  param_5[0xc] = param_4[8];
  param_5[0xd] = param_4[9];
  param_5[0xe] = param_4[10];
  param_5[0xf] = param_4[0xb];
  param_5[0x10] = param_4[0xc];
  param_5[0x11] = param_4[0xd];
  param_5[0x12] = param_4[0xe];
  param_5[0x13] = param_4[0xf];
  lVar7 = *(long *)(param_4 + 0x12);
  lVar8 = 0;
  if (*(char *)(lVar7 + 0x28) == '\x01') {
    lVar8 = *(char *)(lVar7 + 0x20) + lVar7;
  }
  *(long *)(param_5 + 10) = lVar8;
  fVar11 = *(float *)(*(long *)(*(long *)(param_2 + 0x38) + 0x90) + param_3 * 0x28);
  fVar10 = (fVar16 + fVar11) * param_4[4];
  fVar11 = fVar10 - fVar11;
  param_5[0x14] = fVar11;
  param_3 = param_3 * 0xe0;
  pfVar1 = (float *)(lVar6 + 0x50 + param_3);
  fVar16 = pfVar1[3];
  pfVar2 = (float *)(lVar6 + 0x80 + param_3);
  fVar9 = pfVar2[3];
  fVar12 = *pfVar2 * fVar10 + *pfVar1;
  fVar13 = pfVar2[1] * fVar10 + pfVar1[1];
  fVar14 = pfVar2[2] * fVar10 + pfVar1[2];
  *param_5 = fVar12;
  param_5[1] = fVar13;
  param_5[2] = fVar14;
  param_5[3] = fVar9 * fVar10 + fVar16;
  param_5[7] = fVar11;
  param_5[8] = *(float *)(lVar8 + 0xcc);
  fVar16 = *(float *)(lVar6 + 0x88 + param_3) * fVar5 +
           *(float *)(lVar6 + 0x84 + param_3) * fVar4 + *(float *)(lVar6 + 0x80 + param_3) * fVar3;
  if (fVar16 < -*(float *)(*(long *)(param_2 + 0x38) + 0x84)) {
    lVar6 = *(long *)(param_2 + 0x30);
    fVar9 = fVar12 - *(float *)(lVar6 + 0x1c0);
    fVar15 = fVar13 - *(float *)(lVar6 + 0x1c4);
    fVar10 = fVar14 - *(float *)(lVar6 + 0x1c8);
    fVar12 = fVar12 - *(float *)(lVar8 + 0x1c0);
    fVar13 = fVar13 - *(float *)(lVar8 + 0x1c4);
    fVar14 = fVar14 - *(float *)(lVar8 + 0x1c8);
    fVar11 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                    0x7f000000U - (int)fVar16);
    fVar11 = (2.0 - fVar16 * fVar11) * fVar11;
    fVar11 = (2.0 - fVar16 * fVar11) * fVar11;
    fVar16 = -((2.0 - fVar16 * fVar11) * fVar11);
    param_5[0x15] =
         (fVar5 * (((fVar15 * *(float *)(lVar6 + 0x240) - fVar9 * *(float *)(lVar6 + 0x244)) +
                   *(float *)(lVar6 + 0x238)) -
                  ((fVar13 * *(float *)(lVar8 + 0x240) - fVar12 * *(float *)(lVar8 + 0x244)) +
                  *(float *)(lVar8 + 0x238))) +
         fVar4 * (((*(float *)(lVar6 + 0x248) * fVar9 - fVar10 * *(float *)(lVar6 + 0x240)) +
                  *(float *)(lVar6 + 0x234)) -
                 ((*(float *)(lVar8 + 0x248) * fVar12 - fVar14 * *(float *)(lVar8 + 0x240)) +
                 *(float *)(lVar8 + 0x234))) +
         fVar3 * (((*(float *)(lVar6 + 0x244) * fVar10 - fVar15 * *(float *)(lVar6 + 0x248)) +
                  *(float *)(lVar6 + 0x230)) -
                 ((*(float *)(lVar8 + 0x244) * fVar14 - fVar13 * *(float *)(lVar8 + 0x248)) +
                 *(float *)(lVar8 + 0x230)))) * fVar16;
    param_5[0x16] = fVar16;
    return;
  }
  param_5[0x15] = 0.0;
  param_5[0x16] = 1.0 / *(float *)(*(long *)(param_2 + 0x38) + 0x84);
  return;
}

