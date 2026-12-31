// FUN_100803180  macOS 0x100803180

void FUN_100803180(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  
  param_2[0x26] = 0.0;
  param_2[0x27] = 0.0;
  param_2[0x24] = 0.0;
  param_2[0x25] = 0.0;
  uVar5 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)param_1;
  *(undefined8 *)(param_2 + 0xe) = uVar5;
  fVar1 = param_2[0x13];
  fVar2 = param_2[0x20];
  fVar3 = param_2[0x21];
  fVar4 = param_2[0x22];
  param_2[0x10] = param_2[8] * fVar4 + param_2[4] * fVar3 + *param_2 * fVar2 + *param_1;
  param_2[0x11] = param_2[9] * fVar4 + param_2[5] * fVar3 + param_2[1] * fVar2 + param_1[1];
  param_2[0x12] = param_2[10] * fVar4 + param_2[6] * fVar3 + param_2[2] * fVar2 + param_1[2];
  param_2[0x13] = fVar4 * param_2[0xb] + fVar3 * param_2[7] + fVar2 * param_2[3] + param_1[3];
  *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x16) = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_2 + 0x1a) = *(undefined8 *)(param_2 + 0x1e);
  param_2[0x13] = fVar1;
  param_2[0x17] = 0.0;
  return;
}

