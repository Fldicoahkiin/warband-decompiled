// hkpBroadPhase::~hkpBroadPhase()  Windows 0x72a380

void __fastcall FUN_0072a380(undefined4 *param_1)

{
  *param_1 = hkpBroadPhase::vftable;
  if (param_1[4] != 0) {
    FUN_0064dfc0(1);
    param_1[4] = 0;
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

