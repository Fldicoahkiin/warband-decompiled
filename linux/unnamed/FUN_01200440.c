// FUN_01200440  Linux 0x1200440

void FUN_01200440(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR__hkpCollisionFilterList_019c37d0;
  param_1[2] = &PTR__hkpCollisionFilterList_019c3840;
  param_1[3] = &PTR_isCollisionEnabled_019c3868;
  param_1[4] = &PTR_isCollisionEnabled_019c38a0;
  param_1[5] = &PTR__hkpCollisionFilterList_019c38c8;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 7) = 3;
  }
  return;
}

