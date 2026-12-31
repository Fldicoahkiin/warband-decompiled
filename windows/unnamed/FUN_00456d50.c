// FUN_00456d50  Windows 0x456d50

undefined4 * __fastcall FUN_00456d50(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0x1f;
  do {
    FUN_00452e40();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[1] = 0;
  *param_1 = 0;
  return param_1;
}

