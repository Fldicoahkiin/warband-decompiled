// FUN_1008fe6c8  macOS 0x1008fe6c8

undefined1  [16] FUN_1008fe6c8(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  
  fVar3 = *param_2 - param_1[0xc];
  fVar1 = (float)*(undefined8 *)(param_2 + 1) - (float)*(undefined8 *)(param_1 + 0xd);
  fVar2 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20) -
          (float)((ulong)*(undefined8 *)(param_1 + 0xd) >> 0x20);
  auVar4._0_4_ = param_1[2] * fVar2 + param_1[1] * fVar1 + *param_1 * fVar3;
  auVar4._4_4_ = param_1[6] * fVar2 + param_1[5] * fVar1 + param_1[4] * fVar3;
  fVar2 = (float)((ulong)*(undefined8 *)(param_1 + 9) >> 0x20) * fVar2;
  auVar4._8_4_ = fVar2 + fVar3 * param_1[8] + (float)*(undefined8 *)(param_1 + 9) * fVar1;
  auVar4._12_4_ = fVar2;
  return auVar4;
}

