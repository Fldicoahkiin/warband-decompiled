// FUN_007aec10  Windows 0x7aec10

void __fastcall FUN_007aec10(int param_1)

{
  int in_EAX;
  
  *(float *)(param_1 + 0x1c) = *(float *)(in_EAX + 0x94) * *(float *)(in_EAX + 0x84);
  *(float *)(param_1 + 0x20) = *(float *)(in_EAX + 0x90) * *(float *)(in_EAX + 0x80);
  return;
}

