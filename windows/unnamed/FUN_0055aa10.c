// FUN_0055aa10  Windows 0x55aa10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0055aa10(int param_1,float param_2)

{
  FUN_005037b0(param_1 + 0x5e0);
  _DAT_02d54958 = 0.0;
  if ((0.0 <= param_2) &&
     (_DAT_02d54958 = param_2, !(NAN(param_2) || 1.0 < param_2 == (param_2 == 1.0)))) {
    _DAT_02d54958 = 1.0;
  }
  FUN_00544dc0(param_1 + 0x5e0);
  return;
}

