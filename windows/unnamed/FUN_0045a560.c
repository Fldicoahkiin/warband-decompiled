// FUN_0045a560  Windows 0x45a560

void __fastcall FUN_0045a560(int *param_1)

{
  *param_1 = (int)rglScrollbar_widget::vftable;
  if (param_1[400] == 1) {
    DAT_0086c2b8 = 0;
    param_1[400] = 0;
    (**(code **)(*param_1 + 0x5c))(0x10000);
  }
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00457d20();
  return;
}

