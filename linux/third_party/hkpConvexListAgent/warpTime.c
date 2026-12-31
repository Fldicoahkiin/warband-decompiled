// hkpConvexListAgent::warpTime(float, float, hkpCollisionInput const&)  Linux 0x1201e90

/* hkpConvexListAgent::warpTime(float, float, hkpCollisionInput const&) */

void hkpConvexListAgent::warpTime(float param_1,float param_2,hkpCollisionInput *param_3)

{
  if (param_3[0x90] == (hkpCollisionInput)0x0) {
    hkAgent1nMachine_WarpTime(param_3 + 0x40);
    return;
  }
  hkpGskBaseAgent::warpTime(param_1,param_2,param_3);
  return;
}

