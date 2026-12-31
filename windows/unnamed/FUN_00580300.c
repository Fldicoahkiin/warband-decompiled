// FUN_00580300  Windows 0x580300

void __fastcall FUN_00580300(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = Group_window::vftable;
  iVar1 = 5;
  do {
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_00452ed0();
  FUN_00452ed0();
  *param_1 = Game_window::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

