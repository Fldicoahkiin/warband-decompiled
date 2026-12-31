// hkpSimulation::collide()  Linux 0x1263880

/* hkpSimulation::collide() */

undefined4 __thiscall hkpSimulation::collide(hkpSimulation *this)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  hkpWorld *phVar6;
  undefined8 *in_FS_OFFSET;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtPhysics 2012";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  if (*(int *)(this + 0x30) == 0) {
    local_28 = *(float *)(this + 0x20);
    local_24 = *(float *)(this + 0x24) + local_28;
    local_20 = local_24 - local_28;
    local_1c = 0.0;
    if (local_20 != 0.0) {
      local_1c = 1.0 / local_20;
    }
    (**(code **)(*(long *)this + 0x98))(this,&local_28);
    if (hkOutOfMemoryState == 1) {
      *(undefined4 *)(this + 0x30) = 2;
      uVar5 = 2;
    }
    else {
      *(float *)(this + 0x20) = *(float *)(this + 0x20) + *(float *)(this + 0x24);
      hkpWorld::checkConstraintsViolated(*(hkpWorld **)(this + 0x10));
      phVar6 = *(hkpWorld **)(this + 0x10);
      if (*(int *)(phVar6 + 0x220) != 0) {
        lVar3 = *(long *)*in_FS_OFFSET;
        puVar2 = *(undefined8 **)(lVar3 + 8);
        if (puVar2 < *(undefined8 **)(lVar3 + 0x18)) {
          *puVar2 = "TtPostCollideCB";
          uVar4 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar4;
          *(undefined8 **)(lVar3 + 8) = puVar2 + 2;
          phVar6 = *(hkpWorld **)(this + 0x10);
        }
        hkpWorldCallbackUtil::firePostCollideCallback(phVar6,(hkStepInfo *)&local_28);
        lVar3 = *(long *)*in_FS_OFFSET;
        puVar2 = *(undefined8 **)(lVar3 + 8);
        if (puVar2 < *(undefined8 **)(lVar3 + 0x18)) {
          *puVar2 = &DAT_01448397;
          uVar4 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar4;
          *(undefined8 **)(lVar3 + 8) = puVar2 + 2;
        }
      }
      this[0x18] = (hkpSimulation)0x1;
      uVar5 = 0;
      *(undefined4 *)(this + 0x30) = 0;
    }
  }
  else {
    uVar5 = reCollideAfterStepFailure(this);
  }
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return uVar5;
}

