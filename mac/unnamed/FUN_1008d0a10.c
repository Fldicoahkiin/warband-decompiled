// FUN_1008d0a10  macOS 0x1008d0a10

void FUN_1008d0a10(float param_1,long *param_2,float *param_3,float *param_4,undefined8 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  local_28 = ABS(param_3[4] * fVar2) + ABS(*param_3 * fVar1) + ABS(param_3[8] * fVar3) + param_1;
  fStack_24 = ABS(param_3[5] * fVar2) + ABS(param_3[1] * fVar1) + ABS(param_3[9] * fVar3) + param_1;
  fStack_20 = ABS(param_3[6] * fVar2) + ABS(param_3[2] * fVar1) + ABS(param_3[10] * fVar3) + param_1
  ;
  fStack_1c = ABS(fVar2 * param_3[7]) + ABS(fVar1 * param_3[3]) +
              ABS(fVar3 * param_3[0xb]) + param_1;
  local_18 = local_28 + param_3[0xc];
  fStack_14 = param_3[0xd] + fStack_24;
  fStack_10 = param_3[0xe] + fStack_20;
  fStack_c = param_3[0xf] + fStack_1c;
  local_28 = param_3[0xc] - local_28;
  fStack_24 = param_3[0xd] - fStack_24;
  fStack_20 = param_3[0xe] - fStack_20;
  fStack_1c = param_3[0xf] - fStack_1c;
  (**(code **)(*param_2 + 0x98))(param_2,&local_28,param_5);
  return;
}

