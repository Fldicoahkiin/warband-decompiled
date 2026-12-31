// FUN_0046c0b0  Windows 0x46c0b0

void __fastcall FUN_0046c0b0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xfbc) != 0) {
    FUN_00624159(*(int *)(param_1 + 0xfbc));
  }
  *(undefined4 *)(param_1 + 0xfbc) = 0;
  *(undefined4 *)(param_1 + 0xfc0) = 0;
  *(undefined4 *)(param_1 + 0xfc4) = 0;
  iVar1 = 0xf;
  do {
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

