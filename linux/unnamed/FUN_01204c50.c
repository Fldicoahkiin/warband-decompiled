// FUN_01204c50  Linux 0x1204c50

void FUN_01204c50(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR__hkpGroupFilter_019bfcb0;
  param_1[2] = &PTR__hkpGroupFilter_019bfd28;
  param_1[3] = &PTR_isCollisionEnabled_019bfd50;
  param_1[4] = &PTR_isCollisionEnabled_019bfd88;
  param_1[5] = &PTR__hkpGroupFilter_019bfdb0;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 7) = 2;
  }
  return;
}

