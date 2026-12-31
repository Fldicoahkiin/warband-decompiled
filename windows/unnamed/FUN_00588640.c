// FUN_00588640  Windows 0x588640

void __fastcall FUN_00588640(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_00452ed0();
      FUN_00452ed0();
    }
    FUN_00625b52(iVar1 + -4);
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_00452ed0();
      FUN_00452ed0();
    }
    FUN_00625b52(iVar1 + -4);
  }
  return;
}

