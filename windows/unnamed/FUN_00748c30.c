// FUN_00748c30  Windows 0x748c30

undefined4 * __thiscall
FUN_00748c30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_007b0f50(param_2,param_3,param_4);
  param_1[0xc] = 0x3dcccccd;
  *param_1 = hkpAngularDashpotAction::vftable;
  param_1[0xd] = 0x3c23d70a;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  return param_1;
}

