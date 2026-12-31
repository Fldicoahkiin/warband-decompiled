// hkpRigidBody::updateShape(hkpShapeModifier*)  Linux 0x125d780

/* hkpRigidBody::updateShape(hkpShapeModifier*) */

undefined8 __thiscall hkpRigidBody::updateShape(hkpRigidBody *this,hkpShapeModifier *param_1)

{
  hkpWorld *phVar1;
  int iVar2;
  hkpWorld *phVar3;
  hkpShape *phVar4;
  hkpRigidBody *local_40;
  hkVector4f local_38 [8];
  hkpRigidBody *local_30;
  hkpShapeModifier *local_28;
  
  phVar3 = *(hkpWorld **)(this + 0x10);
  if (phVar3 != (hkpWorld *)0x0) {
    if (*(int *)(phVar3 + 0xe8) != 0) {
      local_38[0] = (hkVector4f)0x6;
      local_30 = this;
      local_28 = param_1;
      hkpWorld::queueOperation(phVar3,(BaseOperation *)local_38);
      return 0;
    }
    *(undefined4 *)(phVar3 + 0xe8) = 1;
  }
  phVar4 = *(hkpShape **)(this + 0x20);
  if (param_1 != (hkpShapeModifier *)0x0) {
    (**(code **)(*(long *)param_1 + 0x10))(param_1,phVar4);
  }
  updateCachedShapeInfo(this,phVar4,local_38);
  phVar3 = *(hkpWorld **)(this + 0x10);
  if (phVar3 != (hkpWorld *)0x0) {
    *(undefined4 *)(this + 0x50) = 1;
    *(undefined4 *)(this + 0x60) = 0;
    if (this[0x15c] == (hkpRigidBody)0x5) {
      local_40 = this;
      (**(code **)(**(long **)(phVar3 + 0x10) + 0x70))
                (*(long **)(phVar3 + 0x10),&local_40,1,phVar3,7);
      hkpWorldOperationUtil::updateEntityBP(*(hkpWorld **)(this + 0x10),(hkpEntity *)this);
      phVar3 = *(hkpWorld **)(this + 0x10);
      phVar1 = phVar3 + 0xe8;
      *(int *)phVar1 = *(int *)phVar1 + -1;
      iVar2 = *(int *)phVar1;
    }
    else {
      phVar1 = phVar3 + 0xe8;
      *(int *)phVar1 = *(int *)phVar1 + -1;
      iVar2 = *(int *)phVar1;
    }
    if ((iVar2 == 0) && (phVar3[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(phVar3 + 0xe0) != 0) {
        hkpWorld::internal_executePendingOperations(phVar3);
      }
      if ((*(int *)(phVar3 + 0x100) == 1) && (*(int *)(phVar3 + 0xe4) != 0)) {
        hkpWorld::internal_executePendingBodyOperations(phVar3);
      }
    }
    hkpWorldCallbackUtil::fireEntityShapeSet(*(hkpWorld **)(this + 0x10),(hkpEntity *)this);
  }
  hkpEntityCallbackUtil::fireEntityShapeSet((hkpEntity *)this);
  return 1;
}

