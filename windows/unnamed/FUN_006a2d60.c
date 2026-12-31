// FUN_006a2d60  Windows 0x6a2d60

void FUN_006a2d60(undefined4 *param_1,undefined4 param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_006a3e70(param_2);
    *param_1 = hkpRigidBody::vftable;
  }
  return;
}

