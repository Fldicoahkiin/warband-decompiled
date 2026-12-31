// FUN_004fedb0  Windows 0x4fedb0

void __fastcall FUN_004fedb0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0x28;
  iVar2 = 0xd;
  do {
    if (*piVar1 != 0) {
      FUN_00625b52(*piVar1);
    }
    *piVar1 = 0;
    piVar1[-1] = -1;
    piVar1 = piVar1 + 0x26;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = 0;
  return;
}

