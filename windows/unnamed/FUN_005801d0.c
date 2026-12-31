// FUN_005801d0  Windows 0x5801d0

undefined4 * __fastcall FUN_005801d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Group_window::vftable;
  FUN_00452e40(param_1 + 0x61);
  FUN_00452e40(param_1 + 0x86);
  puVar2 = param_1 + 0xaa;
  iVar1 = 5;
  do {
    FUN_00452e40(puVar2);
    puVar2 = puVar2 + 0x24;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x5f] = 0xffffffff;
  param_1[0x60] = 0;
  return param_1;
}

