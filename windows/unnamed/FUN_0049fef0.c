// FUN_0049fef0  Windows 0x49fef0

void __thiscall FUN_0049fef0(int param_1,int *param_2,float param_3)

{
  int iVar1;
  
  if (0.0 <= param_3) {
    if (1.0 < param_3) {
      param_3 = 1.0;
    }
  }
  else {
    param_3 = 0.0;
  }
  iVar1 = *param_2 * 200 + *(int *)(param_1 + 0x50);
  *(float *)(iVar1 + 0x20) = param_3;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  return;
}

