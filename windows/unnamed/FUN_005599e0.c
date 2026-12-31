// FUN_005599e0  Windows 0x5599e0

float10 __fastcall FUN_005599e0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 500) & 0xf;
  if (uVar1 == 0) {
    return (float10)1;
  }
  return (float10)((float)uVar1 * 0.125);
}

