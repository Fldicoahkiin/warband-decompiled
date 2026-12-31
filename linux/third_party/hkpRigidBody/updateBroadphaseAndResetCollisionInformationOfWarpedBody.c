// hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkpEntity*)  Linux 0x125e8e0

/* hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkpEntity*) */

void hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkpEntity *param_1)

{
  hkpWorld *phVar1;
  hkpWorld *this;
  char cVar2;
  hkpEntity *local_28;
  hkpEntity *local_20;
  
  this = *(hkpWorld **)(param_1 + 0x10);
  if (this != (hkpWorld *)0x0) {
    if (*(int *)(this + 0xe8) != 0) {
      local_28 = (hkpEntity *)CONCAT71(local_28._1_7_,0x17);
      local_20 = param_1;
      hkpWorld::queueOperation(this,(BaseOperation *)&local_28);
      return;
    }
    *(undefined4 *)(this + 0xe8) = 1;
    local_28 = param_1;
    (**(code **)(**(long **)(this + 0x10) + 0x70))(*(long **)(this + 0x10),&local_28,1,this,7);
    if (*(long *)(param_1 + 0x20) != 0) {
      hkpSimulation::collideEntitiesBroadPhaseDiscrete(&local_28,1,this);
    }
    cVar2 = hkpEntity::isActive(param_1);
    if (cVar2 == '\0') {
      if ((this[0x146] != (hkpWorld)0x0) && (param_1[0x15c] != (hkpEntity)0x5)) {
        hkpEntity::activate(param_1);
      }
      hkpWorldCallbackUtil::fireInactiveEntityMoved(this,param_1);
    }
    phVar1 = this + 0xe8;
    *(int *)phVar1 = *(int *)phVar1 + -1;
    if ((*(int *)phVar1 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(this + 0xe0) != 0) {
        hkpWorld::internal_executePendingOperations(this);
      }
      if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
        hkpWorld::internal_executePendingBodyOperations(this);
      }
    }
  }
  return;
}

