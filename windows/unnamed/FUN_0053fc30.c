// FUN_0053fc30  Windows 0x53fc30

float10 __fastcall FUN_0053fc30(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x238) & 0x3000;
  if (uVar1 == 0) {
    return (float10)0.5;
  }
  if (uVar1 == 0x1000) {
    return (float10)0.75;
  }
  return (float10)1.0;
}

