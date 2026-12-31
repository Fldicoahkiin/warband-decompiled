// FUN_00572f10  Windows 0x572f10

void __fastcall FUN_00572f10(int param_1)

{
  int *piVar1;
  int iVar2;
  
  param_1 = param_1 + 0x7c4;
  iVar2 = 0xc;
  do {
    piVar1 = (int *)(param_1 + -4);
    param_1 = param_1 + -0x98;
    if (*piVar1 != 0) {
      FUN_00625b52(*piVar1);
    }
    FUN_00452ed0();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}

