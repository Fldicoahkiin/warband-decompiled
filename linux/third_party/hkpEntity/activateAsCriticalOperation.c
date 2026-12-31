// hkpEntity::activateAsCriticalOperation()  Linux 0x1253fd0

/* hkpEntity::activateAsCriticalOperation() */

void __thiscall hkpEntity::activateAsCriticalOperation(hkpEntity *this)

{
  hkpWorld *this_00;
  BaseOperation local_18 [8];
  hkpEntity *local_10;
  
  this_00 = *(hkpWorld **)(this + 0x10);
  if ((this_00 == (hkpWorld *)0x0) || (*(int *)(this_00 + 0xe8) == 0)) {
    activate(this);
    return;
  }
  local_18[0] = (BaseOperation)0x22;
  local_10 = this;
  hkpWorld::queueOperation(this_00,local_18);
  return;
}

