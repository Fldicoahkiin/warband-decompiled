// FUN_0124c120  Linux 0x124c120

void FUN_0124c120(undefined8 *param_1)

{
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((long)param_1 + 0x4a) = 0x8000;
  *param_1 = &PTR__hkpConstraintInstance_019c8b30;
  hkStringPtr::hkStringPtr((hkStringPtr *)(param_1 + 10));
  *(undefined4 *)(param_1 + 0xd) = 0xfffffff0;
  return;
}

