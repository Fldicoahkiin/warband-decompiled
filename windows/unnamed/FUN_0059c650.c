// FUN_0059c650  Windows 0x59c650

undefined4 * __fastcall FUN_0059c650(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Party_window::vftable;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  puVar1 = param_1 + 0x1086;
  iVar2 = 0x3ff;
  do {
    puVar1[6] = 0;
    *puVar1 = 0;
    puVar1[1] = 0xffffffff;
    puVar1[2] = 0;
    puVar1[5] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return param_1;
}

