// hkpConstraintInstance::entityRemovedCallback(hkpEntity*)  Linux 0x124b620

/* hkpConstraintInstance::entityRemovedCallback(hkpEntity*) */

void __thiscall
hkpConstraintInstance::entityRemovedCallback(hkpConstraintInstance *this,hkpEntity *param_1)

{
  if (*(long *)(this + 0x10) == 0) {
    return;
  }
  hkpWorldOperationUtil::removeConstraintImmediately(*(undefined8 *)(param_1 + 0x10),this,1);
  return;
}

