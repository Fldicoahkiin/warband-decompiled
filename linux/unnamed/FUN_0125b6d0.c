// FUN_0125b6d0  Linux 0x125b6d0

void FUN_0125b6d0(undefined8 *param_1)

{
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0xffffffff;
  *param_1 = &PTR__hkpPairCollisionFilter_019cd1b0;
  param_1[2] = &PTR__hkpPairCollisionFilter_019cd220;
  param_1[3] = &PTR_isCollisionEnabled_019cd248;
  param_1[4] = &PTR_isCollisionEnabled_019cd280;
  param_1[5] = &PTR__hkpPairCollisionFilter_019cd2a8;
  return;
}

