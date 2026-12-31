// FUN_00569590  Windows 0x569590

void __thiscall FUN_00569590(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00410d10((void *)(*(int *)(param_1 + 0x2c4) + 0x2a4),&local_10,param_3);
  iVar1 = *(int *)(param_1 + 0x2c4);
  *param_2 = (local_10 - *(float *)(iVar1 + 0x254)) / *(float *)(iVar1 + 0x274);
  param_2[1] = (local_c - *(float *)(iVar1 + 600)) / *(float *)(iVar1 + 0x278);
  param_2[2] = (local_8 - *(float *)(iVar1 + 0x25c)) / *(float *)(iVar1 + 0x27c);
  return;
}

