// Network_buffer::read_vec3(int const&, float const&, float const&)  Windows 0x46e220

float * __thiscall
FUN_0046e220(int param_1,float *param_2,int *param_3,float *param_4,float *param_5)

{
  int *piVar1;
  int *piVar2;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar2 = param_3;
  piVar1 = (int *)(param_1 + 0x5f0);
  if (*(int *)(param_1 + 0x5ec) < *param_3 * 3 + *piVar1) {
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    return param_2;
  }
  if (*param_3 == 0x20) {
    param_3 = (int *)0x0;
    param_5 = (float *)0x60;
    FUN_0046d760(*(undefined4 *)(param_1 + 0x5e8),piVar1,&local_10,&param_5,&param_3);
    *param_2 = local_10;
    param_2[1] = local_c;
    param_2[2] = local_8;
    param_2[3] = local_4;
    return param_2;
  }
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  param_3 = (int *)0x0;
  FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar1,&local_10,piVar2,&param_3);
  param_3 = (int *)0x0;
  FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar1,&local_c,piVar2,&param_3);
  param_3 = (int *)0x0;
  FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar1,&local_8,piVar2,&param_3);
  FUN_0046c820(&local_10,param_2,param_4,param_5);
  return param_2;
}

