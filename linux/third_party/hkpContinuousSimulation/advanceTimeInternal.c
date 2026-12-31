// hkpContinuousSimulation::advanceTimeInternal()  Linux 0x124df10

/* hkpContinuousSimulation::advanceTimeInternal() */

int __thiscall hkpContinuousSimulation::advanceTimeInternal(hkpContinuousSimulation *this)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  float fVar6;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar1 + 8);
  if (puVar4 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar4 = "TtPhysics 2012";
    uVar2 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar2;
    *(undefined8 **)(lVar1 + 8) = puVar4 + 2;
  }
  if (*(int *)(this + 0x30) == 0) {
LAB_0124dfff:
    fVar6 = (float)hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo((hkpSimulation *)this);
    if (*(int *)(this + 0x48) != 0) {
      lVar5 = *(long *)*in_FS_OFFSET;
      puVar4 = *(undefined8 **)(lVar5 + 8);
      if (puVar4 < *(undefined8 **)(lVar5 + 0x18)) {
        *puVar4 = &DAT_014e8a00;
        uVar2 = rdtsc();
        *(int *)(puVar4 + 1) = (int)uVar2;
        *(undefined8 **)(lVar5 + 8) = puVar4 + 2;
      }
      iVar3 = handleAllToisTill(this,fVar6);
      if (iVar3 != 0) {
        *(int *)(this + 0x30) = iVar3;
        puVar4 = *(undefined8 **)(lVar5 + 8);
        if (*(undefined8 **)(lVar5 + 0x18) <= puVar4) goto LAB_0124dfb0;
        goto LAB_0124e0b0;
      }
      puVar4 = *(undefined8 **)(lVar5 + 8);
      if (puVar4 < *(undefined8 **)(lVar5 + 0x18)) {
        *puVar4 = &DAT_01448397;
        uVar2 = rdtsc();
        *(int *)(puVar4 + 1) = (int)uVar2;
        *(undefined8 **)(lVar5 + 8) = puVar4 + 2;
      }
    }
    *(float *)(this + 0x1c) = fVar6;
    iVar3 = 0;
    *(undefined4 *)(this + 0x30) = 0;
  }
  else {
    lVar5 = *(long *)*in_FS_OFFSET;
    puVar4 = *(undefined8 **)(lVar5 + 8);
    if (puVar4 < *(undefined8 **)(lVar5 + 0x18)) {
      *puVar4 = "TtreCollideAfterStepFailure";
      uVar2 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar2;
      *(undefined8 **)(lVar5 + 8) = puVar4 + 2;
    }
    iVar3 = hkpSimulation::reCollideAfterStepFailure((hkpSimulation *)this);
    puVar4 = *(undefined8 **)(lVar5 + 8);
    if (iVar3 == 0) {
      if (puVar4 < *(undefined8 **)(lVar5 + 0x18)) {
        *puVar4 = &DAT_01448397;
        uVar2 = rdtsc();
        *(int *)(puVar4 + 1) = (int)uVar2;
        *(undefined8 **)(lVar5 + 8) = puVar4 + 2;
      }
      goto LAB_0124dfff;
    }
    if (*(undefined8 **)(lVar5 + 0x18) <= puVar4) goto LAB_0124dfb0;
LAB_0124e0b0:
    *puVar4 = &DAT_01448397;
    uVar2 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar2;
    *(undefined8 **)(lVar5 + 8) = puVar4 + 2;
  }
LAB_0124dfb0:
  puVar4 = *(undefined8 **)(lVar1 + 8);
  if (puVar4 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar4 = &DAT_01448397;
    uVar2 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar2;
    *(undefined8 **)(lVar1 + 8) = puVar4 + 2;
  }
  return iVar3;
}

