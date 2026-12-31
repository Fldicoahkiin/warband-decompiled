// FUN_00415740  Windows 0x415740

void __fastcall FUN_00415740(undefined4 *param_1)

{
  *param_1 = rglManifold_body::vftable;
  if (param_1[0x1a] != 0) {
    FUN_00624159(param_1[0x1a]);
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  if (param_1[0x16] != 0) {
    FUN_00624159(param_1[0x16]);
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  if (param_1[0x12] != 0) {
    FUN_00624159(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *param_1 = rglBody_part::vftable;
  return;
}

