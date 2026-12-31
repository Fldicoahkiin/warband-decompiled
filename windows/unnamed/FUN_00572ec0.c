// FUN_00572ec0  Windows 0x572ec0

undefined4 * __fastcall FUN_00572ec0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 3;
  iVar1 = 0xc;
  do {
    FUN_00452e40(puVar2);
    puVar2[0x25] = 0;
    puVar2 = puVar2 + 0x26;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[1] = 0xffffff9c;
  param_1[2] = 0xffffff9c;
  *param_1 = 0;
  param_1[0x1f1] = 0;
  param_1[0x1f2] = 0;
  return param_1;
}

