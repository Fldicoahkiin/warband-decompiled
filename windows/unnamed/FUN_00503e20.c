// FUN_00503e20  Windows 0x503e20

void __thiscall FUN_00503e20(int param_1,float *param_2)

{
  int iVar1;
  float local_10 [4];
  
  iVar1 = *(int *)(param_1 + 0x2c4);
  FUN_00410d10((void *)(iVar1 + 0x2a4),local_10,param_2);
  FUN_00502120(iVar1 + 0x254,local_10);
  FUN_00502080(*(int *)(param_1 + 0x2c4) + 0x264,local_10);
  return;
}

