// FUN_00404300  Windows 0x404300

void __fastcall FUN_00404300(undefined4 *param_1)

{
  *param_1 = std::bad_alloc::vftable;
  *param_1 = std::exception::vftable;
  if (param_1[2] != 0) {
    _free((void *)param_1[1]);
  }
  return;
}

