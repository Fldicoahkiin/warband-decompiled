// hkpRigidBody::setMotionType(hkpMotion::MotionType, hkpEntityActivation, hkpUpdateCollisionFilterOnEntityMode)  macOS 0x1007ab230

void FUN_1007ab230(long param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  long lVar1;
  undefined1 local_20 [8];
  long local_18;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if ((lVar1 == 0) || (*(int *)(lVar1 + 0xe8) == 0)) {
    FUN_1007af1d0(param_1);
    if (*(long *)(param_1 + 0x10) != 0) {
      FUN_1007cef60(*(long *)(param_1 + 0x10),param_1);
    }
    FUN_1007c4240(param_1);
  }
  else {
    local_20[0] = 4;
    local_18 = param_1;
    local_10 = param_2;
    local_f = param_3;
    local_e = param_4;
    FUN_1007bcf90(lVar1,local_20);
  }
  return;
}

