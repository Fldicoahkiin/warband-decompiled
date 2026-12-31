// FUN_00645a80  Windows 0x645a80

void __fastcall FUN_00645a80(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0x10;
  piVar2 = (int *)(param_1 + 0xbc);
  do {
    if (*piVar2 != 0) {
      FUN_006456f0(iVar1,0);
    }
    iVar1 = iVar1 + -1;
    piVar2 = piVar2 + -2;
  } while (-1 < iVar1);
  return;
}

