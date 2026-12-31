// Party::~Party()  Windows 0x46c340

void __fastcall FUN_0046c340(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0xf;
  do {
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  if (param_1[0x14ed] != 0) {
    FUN_00624159(param_1[0x14ed]);
  }
  param_1[0x14ed] = 0;
  param_1[0x14ee] = 0;
  param_1[0x14ef] = 0;
  if (param_1[0x14e5] != 0) {
    FUN_00624159(param_1[0x14e5]);
  }
  param_1[0x14e5] = 0;
  param_1[0x14e6] = 0;
  param_1[0x14e7] = 0;
  if (param_1[0x9a] != 0) {
    FUN_00624159(param_1[0x9a]);
  }
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  if (param_1[0x91] != 0) {
    FUN_00624159(param_1[0x91]);
  }
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  *param_1 = rglGame_object::vftable;
  return;
}

