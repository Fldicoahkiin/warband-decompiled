// FUN_00582fc0  Windows 0x582fc0

void __fastcall FUN_00582fc0(undefined4 *param_1)

{
  int iVar1;
  
  FUN_00452ed0();
  iVar1 = 8;
  do {
    FUN_00452ed0();
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *param_1 = Game_window::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

