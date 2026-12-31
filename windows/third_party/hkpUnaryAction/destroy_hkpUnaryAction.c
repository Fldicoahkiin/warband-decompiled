// hkpUnaryAction::~hkpUnaryAction()  Windows 0x7b10f0

void __fastcall FUN_007b10f0(undefined4 *param_1)

{
  *param_1 = hkpUnaryAction::vftable;
  if (param_1[6] != 0) {
    FUN_00644830();
    param_1[6] = 0;
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

