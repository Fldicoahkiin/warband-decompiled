// hkpEntity::requestDeactivationAsCriticalOperation()  Linux 0x1254020

/* hkpEntity::requestDeactivationAsCriticalOperation() */

void __thiscall hkpEntity::requestDeactivationAsCriticalOperation(hkpEntity *this)

{
  hkpWorld *this_00;
  BaseOperation local_18 [8];
  hkpEntity *local_10;
  
  this_00 = *(hkpWorld **)(this + 0x10);
  if ((this_00 == (hkpWorld *)0x0) || (*(int *)(this_00 + 0xe8) == 0)) {
    requestDeactivation(this);
    return;
  }
  local_18[0] = (BaseOperation)0x23;
  local_10 = this;
  hkpWorld::queueOperation(this_00,local_18);
  return;
}

