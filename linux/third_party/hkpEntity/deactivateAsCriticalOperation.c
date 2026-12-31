// hkpEntity::deactivateAsCriticalOperation()  Linux 0x1254070

/* hkpEntity::deactivateAsCriticalOperation() */

void __thiscall hkpEntity::deactivateAsCriticalOperation(hkpEntity *this)

{
  hkpWorld *this_00;
  BaseOperation local_18 [8];
  hkpEntity *local_10;
  
  this_00 = *(hkpWorld **)(this + 0x10);
  if ((this_00 == (hkpWorld *)0x0) || (*(int *)(this_00 + 0xe8) == 0)) {
    deactivate(this);
    return;
  }
  local_18[0] = (BaseOperation)0x24;
  local_10 = this;
  hkpWorld::queueOperation(this_00,local_18);
  return;
}

