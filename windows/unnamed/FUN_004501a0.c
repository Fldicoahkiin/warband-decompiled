// FUN_004501a0  Windows 0x4501a0

float * __thiscall FUN_004501a0(void *param_1,float *param_2,int *param_3,int *param_4)

{
  float fVar1;
  float *pfVar2;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20 [4];
  float local_10 [4];
  
  local_34 = 0;
  pfVar2 = (float *)FUN_0044df70(param_1,local_20,param_3,&local_34,param_4);
  local_30 = *pfVar2;
  local_2c = pfVar2[1];
  local_28 = pfVar2[2];
  local_24 = pfVar2[3];
  if (*(int *)(*param_4 * 0x21c + 0x200 + *(int *)((int)param_1 + 4)) != -1) {
    FUN_004501a0(local_20,param_3,*param_4 * 0x21c + 0x200 + *(int *)((int)param_1 + 4));
    pfVar2 = (float *)FUN_0044d600(local_20,local_10,&local_30);
  }
  *param_2 = *pfVar2;
  param_2[1] = pfVar2[1];
  fVar1 = pfVar2[3];
  param_2[2] = pfVar2[2];
  param_2[3] = fVar1;
  return param_2;
}

