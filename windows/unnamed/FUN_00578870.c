// FUN_00578870  Windows 0x578870

float * FUN_00578870(float *param_1,float param_2)

{
  int iVar1;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = (int)param_2;
  FUN_00571190(param_2,&param_2,&local_10);
  local_c = *(float *)((int)local_10 + 4) - *(float *)((int)param_2 + 4);
  local_8 = *(float *)((int)local_10 + 8) - *(float *)((int)param_2 + 8);
  local_4 = *(float *)((int)local_10 + 0xc) - *(float *)((int)param_2 + 0xc);
  iVar1 = *(int *)(iVar1 + 0xc);
  local_10 = local_c * *(float *)(iVar1 + 0x2c) - local_8 * *(float *)(iVar1 + 0x28);
  param_2 = local_4 * *(float *)(iVar1 + 0x28) - *(float *)(iVar1 + 0x30) * local_c;
  *param_1 = *(float *)(iVar1 + 0x30) * local_8 - local_4 * *(float *)(iVar1 + 0x2c);
  param_1[1] = param_2;
  param_1[2] = local_10;
  FUN_0040f340(param_1);
  return param_1;
}

