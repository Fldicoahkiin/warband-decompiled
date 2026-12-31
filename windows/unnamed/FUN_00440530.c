// FUN_00440530  Windows 0x440530

void __fastcall FUN_00440530(undefined4 *param_1)

{
  if (param_1[0x2d] != 0) {
    FUN_00625b52(param_1[0x2d]);
  }
  if (param_1[0x2e] != 0) {
    FUN_00625b52(param_1[0x2e]);
  }
  if (param_1[0x29] != 0) {
    FUN_0043e8c0(param_1[0x29],param_1[0x2a],param_1 + 0x28,param_1);
    FUN_00624159(param_1[0x29]);
  }
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *param_1 = rglResource::vftable;
  FUN_00452ed0();
  return;
}

