// hkpSaveContactPointsUtil::getSerializedAgentType(void* (*)(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&))  Windows 0x74b250

byte FUN_0074b250(code *param_1)

{
  if (param_1 == FUN_006f4690) {
    return 1;
  }
  if (param_1 == FUN_006f4020) {
    return 2;
  }
  if (param_1 == FUN_006f5c60) {
    return 3;
  }
  if (param_1 == FUN_006f4e50) {
    return 4;
  }
  if (param_1 == FUN_006f0230) {
    return 5;
  }
  if (param_1 == FUN_0072ef70) {
    return 6;
  }
  if (param_1 == FUN_006efdf0) {
    return 7;
  }
  if (param_1 == FUN_006f21b0) {
    return 8;
  }
  return (param_1 != FUN_006f39c0) - 1U & 9;
}

