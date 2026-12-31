// FUN_0046bea0  Windows 0x46bea0

void __fastcall FUN_0046bea0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xcd0) != 0) {
    FUN_00624159(*(int *)(param_1 + 0xcd0));
  }
  *(undefined4 *)(param_1 + 0xcd0) = 0;
  *(undefined4 *)(param_1 + 0xcd4) = 0;
  *(undefined4 *)(param_1 + 0xcd8) = 0;
  iVar1 = 0xf;
  do {
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

