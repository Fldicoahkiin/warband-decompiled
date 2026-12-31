// FUN_0058b350  Windows 0x58b350

undefined4 * __fastcall FUN_0058b350(undefined4 *param_1)

{
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Conversation_window::vftable;
  FUN_00419510();
  param_1[0x4c7] = 0xffffffff;
  return param_1;
}

