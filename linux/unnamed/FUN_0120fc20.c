// FUN_0120fc20  Linux 0x120fc20

void FUN_0120fc20(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR__hkpNullCollisionFilter_019c1490;
  param_1[2] = &PTR__hkpNullCollisionFilter_019c1500;
  param_1[3] = &PTR_isCollisionEnabled_019c1528;
  param_1[4] = &PTR_isCollisionEnabled_019c1560;
  param_1[5] = &PTR__hkpNullCollisionFilter_019c1588;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 7) = 1;
  }
  return;
}

