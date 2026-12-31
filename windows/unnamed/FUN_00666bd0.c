// FUN_00666bd0  Windows 0x666bd0

float10 __thiscall FUN_00666bd0(int param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
  return (float10)(*(float *)(param_1 + 0x28) * param_2[2] +
                   *(float *)(param_1 + 0x20) * *param_2 + *(float *)(param_1 + 0x24) * param_2[1] +
                  (float)fVar1);
}

