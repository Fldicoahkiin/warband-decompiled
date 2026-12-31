// FUN_007303e0  Windows 0x7303e0

float10 __thiscall FUN_007303e0(int param_1,undefined4 param_2)

{
  float fVar1;
  int in_EAX;
  
  fVar1 = *(float *)(param_1 + 4 + in_EAX * 8);
  *(undefined4 *)(param_1 + 4 + in_EAX * 8) = param_2;
  return (float10)fVar1;
}

