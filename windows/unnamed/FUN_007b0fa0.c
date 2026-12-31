// FUN_007b0fa0  Windows 0x7b0fa0

void __fastcall FUN_007b0fa0(undefined4 *param_1)

{
  *param_1 = hkpBinaryAction::vftable;
  if (param_1[6] != 0) {
    FUN_00644830();
    param_1[6] = 0;
  }
  if (param_1[7] != 0) {
    FUN_00644830();
    param_1[7] = 0;
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

