// void std::vector<rglPopup*, std::allocator<rglPopup*>>::_M_emplace_back_aux<rglPopup* const&>(rglPopup* const&)  Windows 0x54d270

undefined4 * __thiscall FUN_0054d270(undefined4 *param_1,undefined4 *param_2,undefined1 param_3)

{
  FUN_004593b0();
  *param_1 = rglContainer_widget::vftable;
  FUN_00452e40(param_1 + 0xb4);
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  FUN_00452fb0(param_1 + 0xb4,param_2);
  param_1[0xdc] = 0;
  *param_1 = rglPopup::vftable;
  *(undefined1 *)(param_1 + 0xde) = param_3;
  return param_1;
}

