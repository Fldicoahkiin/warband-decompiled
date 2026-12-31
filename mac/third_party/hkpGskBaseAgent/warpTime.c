// hkpGskBaseAgent::warpTime(float, float, hkpCollisionInput const&)  macOS 0x1008cd4c0

void FUN_1008cd4c0(float param_1,undefined4 param_2,long param_3)

{
  if ((*(float *)(param_3 + 0x24) == param_1) && (!NAN(*(float *)(param_3 + 0x24)) && !NAN(param_1))
     ) {
    *(undefined4 *)(param_3 + 0x24) = param_2;
    return;
  }
  *(undefined4 *)(param_3 + 0x24) = 0xbf800000;
  *(undefined8 *)(param_3 + 0x38) = 0;
  *(undefined8 *)(param_3 + 0x30) = 0;
  return;
}

