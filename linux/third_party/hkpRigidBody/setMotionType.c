// hkpRigidBody::setMotionType(hkpMotion::MotionType, hkpEntityActivation, hkpUpdateCollisionFilterOnEntityMode)  Linux 0x125ddc0

/* hkpRigidBody::setMotionType(hkpMotion::MotionType, hkpEntityActivation,
   hkpUpdateCollisionFilterOnEntityMode) */

void __thiscall
hkpRigidBody::setMotionType
          (hkpRigidBody *this,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  hkpWorld *this_00;
  BaseOperation local_28 [8];
  hkpRigidBody *local_20;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  
  this_00 = *(hkpWorld **)(this + 0x10);
  if ((this_00 != (hkpWorld *)0x0) && (*(int *)(this_00 + 0xe8) != 0)) {
    local_28[0] = (BaseOperation)0x4;
    local_20 = this;
    local_18 = param_2;
    local_17 = param_3;
    local_16 = param_4;
    hkpWorld::queueOperation(this_00,local_28);
    return;
  }
  hkpWorldOperationUtil::setRigidBodyMotionType(this);
  if (*(hkpWorld **)(this + 0x10) != (hkpWorld *)0x0) {
    hkpWorldCallbackUtil::fireEntitySetMotionType(*(hkpWorld **)(this + 0x10),(hkpEntity *)this);
  }
  hkpEntityCallbackUtil::fireEntitySetMotionType((hkpEntity *)this);
  return;
}

