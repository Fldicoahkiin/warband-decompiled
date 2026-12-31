// hkpContinuousSimulation::advanceTime()  Linux 0x124e0f0

/* hkpContinuousSimulation::advanceTime() */

undefined4 __thiscall hkpContinuousSimulation::advanceTime(hkpContinuousSimulation *this)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  hkpWorld *phVar5;
  undefined8 *in_FS_OFFSET;
  
  uVar4 = advanceTimeInternal(this);
  if ((*(uint *)(this + 0x58) & 0x7fffffff) != 0) {
    (**(code **)(*(long *)this + 0xb0))
              (this,*(undefined8 *)(*(long *)(this + 0x10) + 0xb8),this + 0x50);
  }
  if (hkOutOfMemoryState == 1) {
    uVar4 = 3;
  }
  else if (*(float *)(this + 0x28) <= *(float *)(this + 0x1c)) {
    hkpWorld::checkConstraintsViolated(*(hkpWorld **)(this + 0x10));
    phVar5 = *(hkpWorld **)(this + 0x10);
    if (*(int *)(phVar5 + 0x200) != 0) {
      lVar1 = *(long *)*in_FS_OFFSET;
      puVar2 = *(undefined8 **)(lVar1 + 8);
      if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
        *puVar2 = "TtPostSimCb";
        uVar3 = rdtsc();
        *(int *)(puVar2 + 1) = (int)uVar3;
        *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
        phVar5 = *(hkpWorld **)(this + 0x10);
      }
      hkpWorldCallbackUtil::firePostSimulationCallback(phVar5);
      puVar2 = *(undefined8 **)(lVar1 + 8);
      if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
        *puVar2 = &DAT_01448397;
        uVar3 = rdtsc();
        *(int *)(puVar2 + 1) = (int)uVar3;
        *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
      }
    }
  }
  return uVar4;
}

