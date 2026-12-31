// hkConvexListAgent3::sepNormal(hkpAgent3Input const&, hkpAgentEntry*, void*, hkVector4f&)  macOS 0x1008a7480

void FUN_1008a7480(undefined8 param_1,undefined8 param_2,long param_3,undefined4 *param_4)

{
  if ((*(byte *)(param_3 + 0xb) & 0x20) == 0) {
    *param_4 = 0x3f800000;
    param_4[1] = 0;
    param_4[2] = 0;
    param_4[3] = 0xfeffffee;
    return;
  }
  FUN_100898860();
  return;
}

