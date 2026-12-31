// hkpConstraintCollisionFilter::constraintRepairedCallback(hkpConstraintRepairedEvent const&)  Linux 0x1285e30

/* hkpConstraintCollisionFilter::constraintRepairedCallback(hkpConstraintRepairedEvent const&) */

void __thiscall
hkpConstraintCollisionFilter::constraintRepairedCallback
          (hkpConstraintCollisionFilter *this,hkpConstraintRepairedEvent *param_1)

{
  BaseOperation local_28 [8];
  hkpConstraintCollisionFilter *local_20;
  undefined8 local_18;
  undefined1 local_10;
  
  if (*(int *)(*(hkpWorld **)param_1 + 0xe8) == 0) {
    _constraintBreakingCallbackImmediate(this,*(undefined8 *)(param_1 + 8),0);
    return;
  }
  local_18 = *(undefined8 *)(param_1 + 8);
  local_28[0] = (BaseOperation)0x25;
  local_10 = 0;
  local_20 = this;
  hkpWorld::queueOperation(*(hkpWorld **)param_1,local_28);
  return;
}

