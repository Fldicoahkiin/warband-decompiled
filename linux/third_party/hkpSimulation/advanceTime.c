// hkpSimulation::advanceTime()  Linux 0x1263aa0

/* hkpSimulation::advanceTime() */

undefined8 __thiscall hkpSimulation::advanceTime(hkpSimulation *this)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  hkpWorld *phVar4;
  undefined8 *in_FS_OFFSET;
  float fVar5;
  
  fVar5 = (float)snapSimulateTimeAndGetTimeToAdvanceTo(this);
  *(float *)(this + 0x1c) = fVar5;
  if ((*(float *)(this + 0x28) <= fVar5) &&
     (phVar4 = *(hkpWorld **)(this + 0x10), *(int *)(phVar4 + 0x200) != 0)) {
    lVar1 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar1 + 8);
    if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
      *puVar2 = "TtPostSimCb";
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
      phVar4 = *(hkpWorld **)(this + 0x10);
    }
    hkpWorldCallbackUtil::firePostSimulationCallback(phVar4);
    puVar2 = *(undefined8 **)(lVar1 + 8);
    if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
      *puVar2 = &DAT_01448397;
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
    }
  }
  *(undefined4 *)(this + 0x30) = 0;
  return 0;
}

