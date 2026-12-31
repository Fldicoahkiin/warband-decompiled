// FUN_00582eb0  Windows 0x582eb0

undefined4 * __fastcall FUN_00582eb0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Load_save_window::vftable;
  puVar2 = param_1 + 0x4f;
  iVar1 = 8;
  do {
    FUN_00452e40(puVar2);
    FUN_00452e40(puVar2 + 0x24);
    puVar2 = puVar2 + 0x4c;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_00452e40(param_1 + 0x30d);
  return param_1;
}

