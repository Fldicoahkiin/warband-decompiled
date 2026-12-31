// FUN_004a1850  Windows 0x4a1850

void __thiscall FUN_004a1850(int param_1,float *param_2)

{
  float fVar1;
  float10 fVar2;
  
  *(float *)(param_1 + 0x10) = *param_2;
  fVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(float *)(param_1 + 0x14) = fVar1;
  FUN_0040f340((float *)(param_1 + 0x10));
  fVar2 = (float10)FUN_00629b1a();
  *(float *)(param_1 + 0x20) = (float)fVar2;
  return;
}

