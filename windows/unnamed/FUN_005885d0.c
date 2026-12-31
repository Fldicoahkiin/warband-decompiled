// FUN_005885d0  Windows 0x5885d0

void __fastcall FUN_005885d0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    FUN_004e0460(3);
  }
  FUN_00452ed0();
  iVar1 = 0x3ff;
  do {
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  iVar1 = 0x3ff;
  do {
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return;
}

