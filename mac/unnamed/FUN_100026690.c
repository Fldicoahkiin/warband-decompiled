// FUN_100026690  macOS 0x100026690

void FUN_100026690(undefined8 param_1,long param_2,long param_3,undefined8 *param_4,float *param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  lVar1 = *(long *)(param_2 + 0x98);
  fVar4 = *(float *)(*(long *)(*(long *)(param_2 + 0x68) + 0x10) + 0x20 + param_3 * 0x30);
  uVar3 = param_4[1];
  *(undefined8 *)param_5 = *param_4;
  *(undefined8 *)(param_5 + 2) = uVar3;
  uVar3 = param_4[3];
  *(undefined8 *)(param_5 + 4) = param_4[2];
  *(undefined8 *)(param_5 + 6) = uVar3;
  lVar2 = param_4[6];
  lVar5 = 0;
  if (*(char *)(lVar2 + 0x28) == '\x01') {
    lVar5 = *(char *)(lVar2 + 0x20) + lVar2;
  }
  *(long *)(param_5 + 10) = lVar5;
  param_5[8] = *(float *)(lVar5 + 0xcc);
  param_5[0xc] = *(float *)(param_4 + 7);
  param_5[0xd] = -NAN;
  param_5[0x14] = fVar4 * *(float *)((long)param_4 + 0x1c);
  param_3 = param_3 * 0xe0;
  fVar6 = *(float *)(lVar1 + 0x88 + param_3) * param_5[6] +
          *(float *)(lVar1 + 0x84 + param_3) * param_5[5] +
          *(float *)(lVar1 + 0x80 + param_3) * param_5[4];
  fVar4 = *(float *)(*(long *)(param_2 + 0x38) + 0x84);
  if (fVar6 < -fVar4) {
    lVar1 = *(long *)(param_2 + 0x30);
    fVar8 = *param_5 - *(float *)(lVar1 + 0x1c0);
    fVar9 = param_5[1] - *(float *)(lVar1 + 0x1c4);
    fVar7 = param_5[2] - *(float *)(lVar1 + 0x1c8);
    fVar11 = *param_5 - *(float *)(lVar5 + 0x1c0);
    fVar10 = param_5[1] - *(float *)(lVar5 + 0x1c4);
    fVar12 = param_5[2] - *(float *)(lVar5 + 0x1c8);
    fVar4 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f & 0x7f000000U - (int)fVar6
                   );
    fVar4 = (2.0 - fVar6 * fVar4) * fVar4;
    fVar4 = (2.0 - fVar6 * fVar4) * fVar4;
    fVar4 = -((2.0 - fVar6 * fVar4) * fVar4);
    param_5[0x15] =
         (param_5[6] *
          (((fVar9 * *(float *)(lVar1 + 0x240) - fVar8 * *(float *)(lVar1 + 0x244)) +
           *(float *)(lVar1 + 0x238)) -
          ((fVar10 * *(float *)(lVar5 + 0x240) - fVar11 * *(float *)(lVar5 + 0x244)) +
          *(float *)(lVar5 + 0x238))) +
         param_5[5] *
         (((*(float *)(lVar1 + 0x248) * fVar8 - fVar7 * *(float *)(lVar1 + 0x240)) +
          *(float *)(lVar1 + 0x234)) -
         ((*(float *)(lVar5 + 0x248) * fVar11 - fVar12 * *(float *)(lVar5 + 0x240)) +
         *(float *)(lVar5 + 0x234))) +
         param_5[4] *
         (((*(float *)(lVar1 + 0x244) * fVar7 - fVar9 * *(float *)(lVar1 + 0x248)) +
          *(float *)(lVar1 + 0x230)) -
         ((*(float *)(lVar5 + 0x244) * fVar12 - fVar10 * *(float *)(lVar5 + 0x248)) +
         *(float *)(lVar5 + 0x230)))) * fVar4;
    param_5[0x16] = fVar4;
    return;
  }
  param_5[0x15] = 0.0;
  fVar6 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4);
  fVar6 = (2.0 - fVar4 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar4 * fVar6) * fVar6;
  param_5[0x16] = (2.0 - fVar4 * fVar6) * fVar6;
  return;
}

