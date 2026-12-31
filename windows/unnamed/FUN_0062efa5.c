// FUN_0062efa5  Windows 0x62efa5

void __fastcall FUN_0062efa5(undefined4 *param_1)

{
  *param_1 = std::bad_exception::vftable;
  *param_1 = std::exception::vftable;
  if (param_1[2] != 0) {
    _free((void *)param_1[1]);
  }
  return;
}

