// FUN_00452710  Windows 0x452710

void __fastcall FUN_00452710(undefined4 *param_1)

{
  *param_1 = rglBone::vftable;
  if (param_1[0x81] != 0) {
    FUN_00625b52(param_1[0x82]);
  }
  if (param_1[0x7d] != 0) {
    FUN_00624159(param_1[0x7d]);
  }
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  if (param_1[0x79] != 0) {
    FUN_00624159(param_1[0x79]);
  }
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  return;
}

