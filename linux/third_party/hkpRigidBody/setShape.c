// hkpRigidBody::setShape(hkpShape const*)  Linux 0x125d8d0

/* hkpRigidBody::setShape(hkpShape const*) */

undefined8 __thiscall hkpRigidBody::setShape(hkpRigidBody *this,hkpShape *param_1)

{
  uint uVar1;
  hkpWorld *phVar2;
  long *plVar3;
  hkpWorld *this_00;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  hkpRigidBody *phStack_30;
  hkpShape *local_28;
  
  phVar2 = *(hkpWorld **)(this + 0x10);
  if (phVar2 != (hkpWorld *)0x0) {
    if (*(int *)(phVar2 + 0xe8) != 0) {
      local_38 = CONCAT31(local_38._1_3_,5);
      phStack_30 = this;
      local_28 = param_1;
      hkpWorld::queueOperation(phVar2,(BaseOperation *)&local_38);
      return 0;
    }
    *(undefined4 *)(phVar2 + 0xe8) = 1;
    hkpWorldOperationUtil::removeEntityBP(*(hkpWorld **)(this + 0x10),(hkpEntity *)this);
  }
  plVar3 = *(long **)(this + 0x20);
  *(hkpShape **)(this + 0x20) = param_1;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar4 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar4) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
  }
  if (plVar3 == (long *)0x0) {
    updateCachedShapeInfo(this,param_1,(hkVector4f *)&local_38);
    if (0.0 < *(float *)(this + 0x88)) goto LAB_0125d99d;
  }
  else {
    if (*(short *)((long)plVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar3 + 1);
        LOCK();
        bVar4 = uVar1 == *(uint *)(plVar3 + 1);
        if (bVar4) {
          *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar4);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar3 + 0x20))();
      }
    }
    updateCachedShapeInfo(this,param_1,(hkVector4f *)&local_38);
    if (*(float *)(this + 0x88) == 3.40282e+38) goto LAB_0125d99d;
    *(undefined4 *)(this + 0x88) = 0xbf800000;
  }
  auVar6._4_4_ = uStack_34;
  auVar6._0_4_ = uStack_34;
  auVar6._8_4_ = uStack_34;
  auVar6._12_4_ = uStack_34;
  auVar7._4_4_ = local_38;
  auVar7._0_4_ = local_38;
  auVar7._8_4_ = local_38;
  auVar7._12_4_ = local_38;
  auVar7 = minps(auVar6,auVar7);
  auVar5._4_4_ = phStack_30._0_4_;
  auVar5._0_4_ = phStack_30._0_4_;
  auVar5._8_4_ = phStack_30._0_4_;
  auVar5._12_4_ = phStack_30._0_4_;
  auVar7 = minps(auVar5,auVar7);
  if ((float)0x3f000000 <= auVar7._0_4_) {
    *(undefined4 *)(this + 0x88) = 0x3dcccccd;
  }
  else {
    *(float *)(this + 0x88) = auVar7._0_4_ * (float)0x3e4ccccd;
  }
LAB_0125d99d:
  if (*(hkpWorld **)(this + 0x10) != (hkpWorld *)0x0) {
    hkpEntity::setCachedShapeData((hkpEntity *)this,*(hkpWorld **)(this + 0x10),param_1);
    if (*(hkpWorld **)(this + 0x10) != (hkpWorld *)0x0) {
      hkpWorldCallbackUtil::fireEntityShapeSet(*(hkpWorld **)(this + 0x10),(hkpEntity *)this);
    }
  }
  hkpEntityCallbackUtil::fireEntityShapeSet((hkpEntity *)this);
  if (*(hkpWorld **)(this + 0x10) != (hkpWorld *)0x0) {
    hkpWorldOperationUtil::addEntityBP(*(hkpWorld **)(this + 0x10),(hkpEntity *)this);
    this_00 = *(hkpWorld **)(this + 0x10);
    phVar2 = this_00 + 0xe8;
    *(int *)phVar2 = *(int *)phVar2 + -1;
    if ((*(int *)phVar2 == 0) && (this_00[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(this_00 + 0xe0) != 0) {
        hkpWorld::internal_executePendingOperations(this_00);
      }
      if ((*(int *)(this_00 + 0x100) == 1) && (*(int *)(this_00 + 0xe4) != 0)) {
        hkpWorld::internal_executePendingBodyOperations(this_00);
      }
    }
  }
  return 1;
}

