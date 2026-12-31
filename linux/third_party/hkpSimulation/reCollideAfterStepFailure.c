// hkpSimulation::reCollideAfterStepFailure()  Linux 0x12636e0

/* hkpSimulation::reCollideAfterStepFailure() */

undefined4 __thiscall hkpSimulation::reCollideAfterStepFailure(hkpSimulation *this)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  hkpWorld *phVar4;
  undefined8 *in_FS_OFFSET;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  hkpWorld::updateCollisionFilterOnWorld(*(hkpWorld **)(this + 0x10),0,1);
  local_28 = *(float *)(this + 0x20);
  if (*(int *)(this + 0x30) == 3) {
    local_20 = local_28 - *(float *)(this + 0x1c);
    local_24 = local_28;
    local_28 = *(float *)(this + 0x1c);
  }
  else {
    local_24 = *(float *)(this + 0x24) + local_28;
    local_20 = local_24 - local_28;
  }
  local_1c = 0.0;
  if (local_20 != 0.0) {
    local_1c = 1.0 / local_20;
  }
  (**(code **)(*(long *)this + 0x98))(this,&local_28);
  if (hkOutOfMemoryState == 1) {
    lVar1 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar1 + 8);
    if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
      *puVar2 = &DAT_01448397;
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
    }
    return *(undefined4 *)(this + 0x30);
  }
  if (*(int *)(this + 0x30) == 2) {
    phVar4 = *(hkpWorld **)(this + 0x10);
    *(float *)(this + 0x20) = *(float *)(this + 0x20) + *(float *)(this + 0x24);
    if (*(int *)(phVar4 + 0x220) != 0) {
      lVar1 = *(long *)*in_FS_OFFSET;
      puVar2 = *(undefined8 **)(lVar1 + 8);
      if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
        *puVar2 = "TtPostCollideCB";
        uVar3 = rdtsc();
        *(int *)(puVar2 + 1) = (int)uVar3;
        *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
        phVar4 = *(hkpWorld **)(this + 0x10);
      }
      hkpWorldCallbackUtil::firePostCollideCallback(phVar4,(hkStepInfo *)&local_28);
      lVar1 = *(long *)*in_FS_OFFSET;
      puVar2 = *(undefined8 **)(lVar1 + 8);
      if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
        *puVar2 = &DAT_01448397;
        uVar3 = rdtsc();
        *(int *)(puVar2 + 1) = (int)uVar3;
        *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
      }
    }
    this[0x18] = (hkpSimulation)0x1;
  }
  *(undefined4 *)(this + 0x30) = 0;
  return 0;
}

