// hkOptionalComponent::hkOptionalComponent(char const*, void**, void*)  Windows 0x737e20

void __thiscall FUN_00737e20(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 4);
  *(float *)(param_1 + 4) = param_2;
  FUN_0064eaf0(param_2 / fVar1);
  return;
}

