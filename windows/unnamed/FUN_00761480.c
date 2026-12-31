// FUN_00761480  Windows 0x761480

void __thiscall FUN_00761480(int param_1,float *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  *param_2 = (float)*(int *)(param_3 + 0x20) * *(float *)(iVar1 + 0xf0) + *(float *)(iVar1 + 0xd0);
  param_2[1] = (float)*(int *)(param_3 + 0x24) * *(float *)(iVar1 + 0xf4) + *(float *)(iVar1 + 0xd4)
  ;
  param_2[2] = (float)*(int *)(param_3 + 0x28) * *(float *)(iVar1 + 0xf8) + *(float *)(iVar1 + 0xd8)
  ;
  param_2[3] = *(float *)(iVar1 + 0xfc) * 0.0 + *(float *)(iVar1 + 0xdc);
  return;
}

