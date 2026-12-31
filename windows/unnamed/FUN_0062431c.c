// FUN_0062431c  Windows 0x62431c

void __fastcall FUN_0062431c(undefined4 *param_1)

{
  *param_1 = std::exception::vftable;
  if (param_1[2] != 0) {
    _free((void *)param_1[1]);
  }
  return;
}

