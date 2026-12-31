// FUN_00490cb0  Windows 0x490cb0

float10 FUN_00490cb0(int param_1,float *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  return (float10)(*(float *)(iVar1 + 0xc) -
                  ((*param_2 - *(float *)(iVar1 + 4)) * *(float *)(param_1 + 0x28) +
                  (param_2[1] - *(float *)(iVar1 + 8)) * *(float *)(param_1 + 0x2c)) /
                  *(float *)(param_1 + 0x30));
}

