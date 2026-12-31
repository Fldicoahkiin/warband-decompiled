// FUN_005800c0  Windows 0x5800c0

undefined4 * __fastcall FUN_005800c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Selection_window::vftable;
  FUN_00452e40(param_1 + 0x5b);
  puVar2 = param_1 + 0x7f;
  iVar1 = 5;
  do {
    FUN_00452e40(puVar2);
    puVar2 = puVar2 + 0x24;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x58] = 0xffffffff;
  param_1[0x59] = 0;
  return param_1;
}

