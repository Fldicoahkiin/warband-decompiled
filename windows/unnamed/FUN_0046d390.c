// FUN_0046d390  Windows 0x46d390

undefined4 __fastcall FUN_0046d390(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x5e4) != 0) {
    uVar1 = FUN_00624159(*(int *)(param_1 + 0x5e4));
    *(undefined4 *)(param_1 + 0x5e4) = 0;
  }
  return uVar1;
}

