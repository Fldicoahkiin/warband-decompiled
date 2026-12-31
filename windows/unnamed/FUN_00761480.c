// FUN_00761480  Windows 0x761480

float * __thiscall FUN_00761480(void *this,float *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 8);
  *param_1 = (float)*(int *)(param_2 + 0x20) * *(float *)(iVar1 + 0xf0) + *(float *)(iVar1 + 0xd0);
  param_1[1] = (float)*(int *)(param_2 + 0x24) * *(float *)(iVar1 + 0xf4) + *(float *)(iVar1 + 0xd4)
  ;
  param_1[2] = (float)*(int *)(param_2 + 0x28) * *(float *)(iVar1 + 0xf8) + *(float *)(iVar1 + 0xd8)
  ;
  param_1[3] = *(float *)(iVar1 + 0xfc) * 0.0 + *(float *)(iVar1 + 0xdc);
  return param_1;
}

