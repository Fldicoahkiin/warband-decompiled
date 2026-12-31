// hkpCollisionCallbackUtil::constraintRemovedCallback(hkpConstraintInstance*)  Linux 0x1284670

/* hkpCollisionCallbackUtil::constraintRemovedCallback(hkpConstraintInstance*) */

void __thiscall
hkpCollisionCallbackUtil::constraintRemovedCallback
          (hkpCollisionCallbackUtil *this,hkpConstraintInstance *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  hkpSimpleContactConstraintData *this_00;
  hkpEntity *phVar3;
  hkpEntity *phVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *in_FS_OFFSET;
  undefined4 local_38 [2];
  hkpEntity *local_30;
  hkpEntity *local_28;
  undefined8 local_20;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtCollLfUtil";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  this_00 = *(hkpSimpleContactConstraintData **)(param_1 + 0x18);
  iVar6 = (**(code **)(*(long *)this_00 + 0x28))(this_00);
  if (iVar6 == 0xb) {
    local_20 = hkpSimpleContactConstraintData::getSimpleConstraintContactMgr(this_00);
    phVar3 = *(hkpEntity **)(param_1 + 0x28);
    phVar4 = *(hkpEntity **)(param_1 + 0x30);
    local_38[0] = 2;
    local_30 = phVar3;
    local_28 = phVar4;
    hkpWorldCallbackUtil::fireContactConstraintRemovedCallback
              (*(hkpWorld **)(phVar3 + 0x10),(hkpCollisionEvent *)local_38);
    local_38[0] = 0;
    hkpEntityCallbackUtil::fireContactConstraintRemovedCallback
              (phVar3,(hkpCollisionEvent *)local_38);
    local_38[0] = 1;
    hkpEntityCallbackUtil::fireContactConstraintRemovedCallback
              (phVar4,(hkpCollisionEvent *)local_38);
  }
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

