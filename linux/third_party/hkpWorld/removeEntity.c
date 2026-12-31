// hkpWorld::removeEntity(hkpEntity*)  Linux 0x126a370

/* hkpWorld::removeEntity(hkpEntity*) */

undefined8 __thiscall hkpWorld::removeEntity(hkpWorld *this,hkpEntity *param_1)

{
  hkpWorld *phVar1;
  uint uVar2;
  bool bVar3;
  BaseOperation local_28 [8];
  hkpEntity *local_20;
  
  if (*(int *)(this + 0xe8) != 0) {
    local_28[0] = (BaseOperation)0x2;
    local_20 = param_1;
    queueOperation(this,local_28);
    return 0;
  }
  *(undefined4 *)(this + 0xe8) = 1;
  hkpWorldOperationUtil::removeEntityBP(this,param_1);
  hkpWorldCallbackUtil::fireEntityRemoved(this,param_1);
  hkpEntityCallbackUtil::fireEntityRemoved(param_1);
  this[0xf1] = (hkpWorld)0x0;
  hkpWorldOperationUtil::removeEntitySI(this,param_1);
  if (*(long *)(param_1 + 0x78) != 0) {
    hkpCollidable::BoundingVolumeData::deallocate((BoundingVolumeData *)(param_1 + 0x50));
  }
  if ((*(short *)(param_1 + 10) != 0) ||
     ((**(code **)(*(long *)param_1 + 0x40))(param_1), *(short *)(param_1 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(param_1 + 8);
      LOCK();
      bVar3 = uVar2 == *(uint *)(param_1 + 8);
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*(long *)param_1 + 0x20))(param_1);
    }
  }
  phVar1 = this + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  this[0xf1] = (hkpWorld)0x1;
  if ((*(int *)phVar1 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(this + 0xe0) != 0) {
      internal_executePendingOperations(this);
    }
    if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
      internal_executePendingBodyOperations(this);
    }
  }
  return 1;
}

