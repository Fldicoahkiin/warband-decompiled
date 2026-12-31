// hkpWorld::addEntity(hkpEntity*, hkpEntityActivation)  Linux 0x126a4b0

/* hkpWorld::addEntity(hkpEntity*, hkpEntityActivation) */

hkpEntity * __thiscall hkpWorld::addEntity(hkpWorld *this,hkpEntity *param_1,undefined4 param_3)

{
  hkpWorld *phVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  undefined8 local_38;
  hkpEntity *phStack_30;
  undefined4 local_28;
  
  if (*(int *)(this + 0xe8) != 0) {
    local_38 = CONCAT71(local_38._1_7_,1);
    phStack_30 = param_1;
    local_28 = param_3;
    queueOperation(this,(BaseOperation *)&local_38);
    return (hkpEntity *)0x0;
  }
  hkpEntity::setCachedShapeData(param_1,this,*(hkpShape **)(param_1 + 0x20));
  if (*(long *)(param_1 + 0x30) == 0) {
    uVar4 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
    *(undefined8 *)(param_1 + 0x30) = uVar4;
  }
  local_38 = 0;
  phStack_30 = (hkpEntity *)0x0;
  hkSweptTransformUtil::setTimeInformation
            ((hkSimdFloat32 *)&local_38,(hkSimdFloat32 *)&local_38,
             (hkMotionState *)(param_1 + 0x170));
  *(undefined2 *)(param_1 + 0x15e) = 0;
  *(undefined2 *)(param_1 + 0x160) = 0;
  iVar2 = *(int *)(this + 0x17c);
  this[0xf1] = (hkpWorld)0x0;
  *(int *)(this + 0x17c) = iVar2 + 1;
  *(int *)(param_1 + 0x134) = iVar2 + 1;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar3 = *(uint *)(param_1 + 8);
      LOCK();
      bVar7 = uVar3 == *(uint *)(param_1 + 8);
      if (bVar7) {
        *(uint *)(param_1 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
  }
  hkpWorldOperationUtil::addEntitySI(this,param_1,param_3);
  if (((byte)*(hkpEntity *)(this + 0x3ef) & 3) < ((byte)param_1[0x15d] & 3)) {
    uVar5 = ~(ushort)(byte)this[0x3ed] << 0xe;
  }
  else {
    uVar5 = (ushort)(byte)this[0x3ed] << 0xe;
  }
  uVar6 = (ushort)(byte)this[0x3ee];
  if ((byte)*(hkpEntity *)(this + 0x3ef) < (byte)param_1[0x15d]) {
    uVar6 = ~(ushort)(byte)this[0x3ee];
  }
  *(ushort *)(param_1 + 0x15e) = *(ushort *)(param_1 + 0x15e) & 0x3fff | uVar5;
  *(ushort *)(param_1 + 0x160) = *(ushort *)(param_1 + 0x160) & 0x3fff | uVar6 << 0xe;
  *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
  this[0xf1] = (hkpWorld)0x1;
  hkpWorldOperationUtil::addEntityBP(this,param_1);
  hkpWorldCallbackUtil::fireEntityAdded(this,param_1);
  hkpEntityCallbackUtil::fireEntityAdded(param_1);
  phVar1 = this + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  if ((*(int *)phVar1 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(this + 0xe0) != 0) {
      internal_executePendingOperations(this);
    }
    if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
      internal_executePendingBodyOperations(this);
    }
  }
  return param_1;
}

