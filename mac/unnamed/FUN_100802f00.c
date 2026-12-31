// FUN_100802f00  macOS 0x100802f00

void FUN_100802f00(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  
  param_3[0x26] = 0.0;
  param_3[0x27] = 0.0;
  param_3[0x24] = 0.0;
  param_3[0x25] = 0.0;
  uVar5 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)param_2;
  *(undefined8 *)(param_3 + 0x1a) = uVar5;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_2[3];
  param_3[0x1c] = *param_2;
  param_3[0x1d] = fVar1;
  param_3[0x1e] = fVar2;
  param_3[0x1f] = fVar3;
  FUN_1008061a0(param_3);
  uVar5 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_3 + 0xc) = *(undefined8 *)param_1;
  *(undefined8 *)(param_3 + 0xe) = uVar5;
  fVar1 = param_3[0x13];
  fVar2 = param_3[0x20];
  fVar3 = param_3[0x21];
  fVar4 = param_3[0x22];
  param_3[0x10] = param_3[8] * fVar4 + param_3[4] * fVar3 + *param_3 * fVar2 + *param_1;
  param_3[0x11] = param_3[9] * fVar4 + param_3[5] * fVar3 + param_3[1] * fVar2 + param_1[1];
  param_3[0x12] = param_3[10] * fVar4 + param_3[6] * fVar3 + param_3[2] * fVar2 + param_1[2];
  param_3[0x13] = fVar4 * param_3[0xb] + fVar3 * param_3[7] + fVar2 * param_3[3] + param_1[3];
  *(undefined8 *)(param_3 + 0x14) = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_3 + 0x16) = *(undefined8 *)(param_3 + 0x12);
  param_3[0x13] = fVar1;
  param_3[0x17] = 0.0;
  return;
}

