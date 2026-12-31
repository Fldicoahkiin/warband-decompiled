// rglPhysicsManager::remove_constraint(hkpConstraintInstance*)  Linux 0xe5db60

/* rglPhysicsManager::remove_constraint(hkpConstraintInstance*) */

void __thiscall
rglPhysicsManager::remove_constraint(rglPhysicsManager *this,hkpConstraintInstance *param_1)

{
  long *plVar1;
  long *plVar2;
  long *__dest;
  
  plVar1 = *(long **)(this + 0xb0);
  plVar2 = *(long **)(this + 0xa8);
  do {
    __dest = plVar2;
    if (plVar1 <= __dest) goto LAB_00e5db88;
    plVar2 = __dest + 1;
  } while ((hkpConstraintInstance *)*__dest != param_1);
  plVar2 = __dest + 1;
  if ((plVar2 == plVar1) || ((long)plVar1 - (long)plVar2 >> 3 == 0)) {
    *(long **)(this + 0xb0) = plVar1 + -1;
  }
  else {
    memmove(__dest,plVar2,(long)plVar1 - (long)plVar2);
    *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + -8;
  }
LAB_00e5db88:
  hkpWorld::removeConstraint(*(hkpWorld **)(this + 0x30),param_1);
  return;
}

