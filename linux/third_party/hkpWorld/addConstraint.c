// hkpWorld::addConstraint(hkpConstraintInstance*)  Linux 0x126e1a0

/* hkpWorld::addConstraint(hkpConstraintInstance*) */

undefined8 __thiscall hkpWorld::addConstraint(hkpWorld *this,hkpConstraintInstance *param_1)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined2 local_28 [2];
  undefined2 local_24;
  hkpConstraintInstance *local_20;
  
  if (*(int *)(this + 0xe8) == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))();
    if ((iVar2 == 0xc) && (plVar1 = *(long **)(param_1 + 0x18), (short)plVar1[8] == 0)) {
      plVar4 = (long *)(**(code **)(*plVar1 + 0xd8))(plVar1);
      (**(code **)(*plVar4 + 0xa0))(plVar4,1,local_28);
      *(undefined2 *)(plVar1 + 8) = local_28[0];
      *(undefined2 *)((long)plVar1 + 0x42) = local_24;
    }
    this[0xf0] = (hkpWorld)0x1;
    hkpConstraintInstance::pointNullsToFixedRigidBody(param_1);
    iVar2 = *(int *)(this + 0x184);
    *(int *)(this + 0x184) = iVar2 + 1;
    *(int *)(param_1 + 0x68) = iVar2 + 1;
    uVar3 = hkpWorldOperationUtil::addConstraintImmediately(this,param_1,1);
    iVar2 = (**(code **)(*(long *)param_1 + 0x40))(param_1);
    if (iVar2 == 1) {
      if (*(long *)(*(hkpAction **)(param_1 + 0x80) + 0x10) == 0) {
        addAction(this,*(hkpAction **)(param_1 + 0x80));
      }
      (**(code **)(**(long **)(param_1 + 0x18) + 0xd8))();
    }
    this[0xf0] = (hkpWorld)0x0;
    if ((*(int *)(this + 0xe8) == 0) && (*(int *)(this + 0xe0) != 0)) {
      internal_executePendingOperations(this);
    }
  }
  else {
    uVar3 = 0;
    local_28[0]._0_1_ = 9;
    local_20 = param_1;
    queueOperation(this,(BaseOperation *)local_28);
  }
  return uVar3;
}

