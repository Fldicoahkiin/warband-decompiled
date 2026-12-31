// FUN_00456d50  Windows 0x456d50

undefined4 * __fastcall FUN_00456d50(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 2;
  iVar2 = 0x1f;
  do {
    FUN_00452e40(puVar1);
    puVar1 = puVar1 + 0x24;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[1] = 0;
  *param_1 = 0;
  return param_1;
}

