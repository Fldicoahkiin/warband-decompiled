// FUN_0057a990  Windows 0x57a990

int __fastcall FUN_0057a990(int param_1)

{
  int iVar1;
  
  iVar1 = 0x3ff;
  do {
    FUN_00452e40();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  iVar1 = 0x3ff;
  do {
    FUN_00452e40();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_00452e40();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}

