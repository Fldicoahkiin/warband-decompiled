// FUN_00741440  Windows 0x741440

void __thiscall
FUN_00741440(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
            float param_6)

{
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[8] = *param_4 - *param_2;
  param_1[9] = param_4[1] - param_2[1];
  param_1[10] = param_4[2] - param_2[2];
  param_1[0xb] = param_4[3] - param_2[3];
  param_1[8] = param_6 * param_1[8];
  param_1[9] = param_1[9] * param_6;
  param_1[10] = param_1[10] * param_6;
  param_1[0xb] = param_6 * param_1[0xb];
  param_1[4] = *param_3;
  param_1[5] = param_3[1];
  param_1[6] = param_3[2];
  param_1[7] = param_3[3];
  FUN_00741250(param_5,param_3);
  param_6 = param_6 + param_6;
  param_1[0xc] = param_6 * local_20;
  param_1[0xd] = local_1c * param_6;
  param_1[0xe] = local_18 * param_6;
  param_1[0xf] = local_14 * param_6;
  if (local_14 < 0.0) {
    param_1[0xc] = -param_1[0xc];
    param_1[0xd] = -param_1[0xd];
    param_1[0xe] = -param_1[0xe];
    param_1[0xf] = -param_1[0xf];
  }
  return;
}

