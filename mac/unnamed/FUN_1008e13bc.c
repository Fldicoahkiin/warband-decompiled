// FUN_1008e13bc  macOS 0x1008e13bc

undefined8 FUN_1008e13bc(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (float)*(undefined8 *)(param_1 + 1);
  fVar2 = (float)((ulong)*(undefined8 *)(param_1 + 1) >> 0x20);
  fVar3 = (float)*(undefined8 *)(param_2 + 2);
  fVar4 = (float)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
  return CONCAT44((*param_1 * param_2[1] + (param_1[3] * fVar3 - fVar2 * fVar4)) - fVar1 * *param_2,
                  param_1[3] * fVar4 + fVar3 * fVar2 + param_2[1] * fVar1 + *param_1 * *param_2);
}

