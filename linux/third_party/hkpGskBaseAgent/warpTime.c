// hkpGskBaseAgent::warpTime(float, float, hkpCollisionInput const&)  Linux 0x1204d00

/* hkpGskBaseAgent::warpTime(float, float, hkpCollisionInput const&) */

void hkpGskBaseAgent::warpTime(float param_1,float param_2,hkpCollisionInput *param_3)

{
  if (param_1 != *(float *)(param_3 + 0x24)) {
    param_2 = -1.0;
    *(undefined8 *)(param_3 + 0x30) = 0;
    *(undefined8 *)(param_3 + 0x38) = 0;
  }
  *(float *)(param_3 + 0x24) = param_2;
  return;
}

