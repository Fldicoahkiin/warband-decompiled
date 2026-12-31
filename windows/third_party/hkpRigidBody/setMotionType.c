// hkpRigidBody::setMotionType(hkpMotion::MotionType, hkpEntityActivation, hkpUpdateCollisionFilterOnEntityMode)  Windows 0x6af180

void __thiscall FUN_006af180(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_c [4];
  int local_8;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x90) != 0)) {
    local_3 = (undefined1)param_3;
    local_4 = (undefined1)param_2;
    local_c[0] = 4;
    local_2 = (undefined1)param_4;
    local_8 = param_1;
    FUN_006a4f30(local_c);
    return;
  }
  FUN_006c8310(param_1,param_2,param_3,param_4);
  if (*(int *)(param_1 + 8) != 0) {
    FUN_006cf8d0(*(int *)(param_1 + 8),param_1);
  }
  FUN_006c9b20(param_1);
  return;
}

