// hkpWorld::removeConstraint(hkpConstraintInstance*)  Linux 0x126dc80

/* hkpWorld::removeConstraint(hkpConstraintInstance*) */

undefined8 __thiscall hkpWorld::removeConstraint(hkpWorld *this,hkpConstraintInstance *param_1)

{
  hkpWorld *phVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  BaseOperation local_28 [8];
  hkpConstraintInstance *local_20;
  
  if (*(int *)(this + 0xe8) != 0) {
    local_28[0] = (BaseOperation)0xa;
    local_20 = param_1;
    queueOperation(this,local_28);
    return 0;
  }
  *(undefined4 *)(this + 0xe8) = 1;
  iVar3 = (**(code **)(*(long *)param_1 + 0x40))(param_1);
  if ((iVar3 == 1) && (this == *(hkpWorld **)(*(hkpAction **)(param_1 + 0x80) + 0x10))) {
    removeActionImmediately(this,*(hkpAction **)(param_1 + 0x80));
  }
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar2 = *(uint *)(param_1 + 8);
      LOCK();
      bVar4 = uVar2 == *(uint *)(param_1 + 8);
      if (bVar4) {
        *(uint *)(param_1 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
  }
  hkpWorldOperationUtil::removeConstraintImmediately(this,param_1,1);
  hkpConstraintInstance::setFixedRigidBodyPointersToZero(param_1,this);
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar2 = *(uint *)(param_1 + 8);
      LOCK();
      bVar4 = uVar2 == *(uint *)(param_1 + 8);
      if (bVar4) {
        *(uint *)(param_1 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*(long *)param_1 + 0x20))(param_1);
      phVar1 = this + 0xe8;
      *(int *)phVar1 = *(int *)phVar1 + -1;
      iVar3 = *(int *)phVar1;
      goto joined_r0x0126dd3c;
    }
  }
  phVar1 = this + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  iVar3 = *(int *)phVar1;
joined_r0x0126dd3c:
  if ((iVar3 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(this + 0xe0) != 0) {
      internal_executePendingOperations(this);
    }
    if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
      internal_executePendingBodyOperations(this);
    }
  }
  return 1;
}

