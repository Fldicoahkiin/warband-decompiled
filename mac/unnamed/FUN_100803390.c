// FUN_100803390  macOS 0x100803390

void FUN_100803390(float *param_1,float *param_2)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = *param_1 - param_2[0x20];
  fVar3 = param_1[1] - param_2[0x21];
  fVar2 = param_1[2] - param_2[0x22];
  uVar1 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)param_1;
  *(undefined8 *)(param_2 + 0x22) = uVar1;
  fVar5 = param_2[8] * fVar2 + param_2[4] * fVar3 + *param_2 * fVar4;
  fVar6 = param_2[9] * fVar2 + param_2[5] * fVar3 + param_2[1] * fVar4;
  fVar2 = fVar2 * param_2[10] + fVar3 * param_2[6] + fVar4 * param_2[2];
  param_2[0x10] = param_2[0x10] + fVar5;
  param_2[0x11] = param_2[0x11] + fVar6;
  param_2[0x12] = param_2[0x12] + fVar2;
  param_2[0x14] = fVar5 + param_2[0x14];
  param_2[0x15] = fVar6 + param_2[0x15];
  param_2[0x16] = fVar2 + param_2[0x16];
  return;
}

