// FUN_0055a6a0  Windows 0x55a6a0

float10 __fastcall FUN_0055a6a0(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x248) & 0x10) == 0) {
    if ((*(uint *)(param_1 + 0x248) & 0x400) == 0) {
      iVar1 = FUN_0048b460(0x19);
      return (float10)(((float)iVar1 * 0.04 + 1.0) * 6.9);
    }
    iVar1 = FUN_0048b460(0x18);
    return (float10)(((float)iVar1 * 0.04 + 1.2) * 6.9);
  }
  if (*(int *)(param_1 + 0xfa8) < 0) {
    iVar1 = FUN_0048b460(0x19);
    return (float10)(((float)iVar1 * 0.04 + 1.05) * 6.9);
  }
  iVar1 = FUN_0048b460(0x18);
  return (float10)(((float)iVar1 * 0.04 + 1.25) * 6.9);
}

