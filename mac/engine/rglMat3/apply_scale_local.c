// rglMat3::apply_scale_local(rglVec3 const&)  macOS 0x10090b17a

void FUN_10090b17a(float *param_1,float *param_2)

{
  *param_1 = *param_2 * *param_1;
  param_1[1] = *param_2 * param_1[1];
  param_1[2] = *param_2 * param_1[2];
  param_1[4] = param_2[1] * param_1[4];
  param_1[5] = param_2[1] * param_1[5];
  param_1[6] = param_2[1] * param_1[6];
  param_1[8] = param_2[2] * param_1[8];
  param_1[9] = param_2[2] * param_1[9];
  param_1[10] = param_2[2] * param_1[10];
  return;
}

