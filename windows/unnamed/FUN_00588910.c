// FUN_00588910  Windows 0x588910

void __fastcall FUN_00588910(int *param_1)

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
    *param_1 = 0;
  }
  return;
}

