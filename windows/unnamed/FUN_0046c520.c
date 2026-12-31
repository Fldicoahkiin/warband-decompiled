// FUN_0046c520  Windows 0x46c520

void __fastcall FUN_0046c520(int param_1)

{
  int iVar1;
  
  iVar1 = 0xf;
  do {
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  if (*(int *)(param_1 + 0x350) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x350));
  }
  *(undefined4 *)(param_1 + 0x350) = 0;
  *(undefined4 *)(param_1 + 0x354) = 0;
  *(undefined4 *)(param_1 + 0x358) = 0;
  FUN_0043ea90();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

