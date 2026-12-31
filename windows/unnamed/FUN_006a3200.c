// FUN_006a3200  Windows 0x6a3200

void FUN_006a3200(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpMotion::vftable;
    if (param_2 != 0) {
      *(undefined2 *)((int)param_1 + 0x11e) = 0x3f80;
    }
    *param_1 = hkpFixedRigidMotion::vftable;
  }
  return;
}

