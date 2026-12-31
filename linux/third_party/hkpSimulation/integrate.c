// hkpSimulation::integrate(float)  Linux 0x1264e30

/* hkpSimulation::integrate(float) */

int __thiscall hkpSimulation::integrate(hkpSimulation *this,float param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *in_FS_OFFSET;
  float local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtPhysics 2012";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_28 = *(float *)(this + 0x20);
  *(float *)(this + 0x24) = param_1;
  fStack_24 = param_1 + local_28;
  local_20 = fStack_24 - local_28;
  fStack_1c = 0.0;
  if (local_20 != 0.0) {
    fStack_1c = 1.0 / local_20;
  }
  lVar3 = *(long *)(this + 0x10);
  *(ulong *)(lVar3 + 0x2a0) = CONCAT44(fStack_24,local_28);
  *(ulong *)(lVar3 + 0x2a8) = CONCAT44(fStack_1c,local_20);
  lVar3 = *(long *)(*(long *)(this + 0x10) + 0xb8);
  *(ulong *)(lVar3 + 0x60) = CONCAT44(fStack_24,local_28);
  *(ulong *)(lVar3 + 0x68) = CONCAT44(fStack_1c,local_20);
  plVar4 = *(long **)(*(long *)(this + 0x10) + 0x70);
  (**(code **)(*plVar4 + 0x30))(plVar4,*(long *)(this + 0x10),&local_28);
  iVar6 = integrateInternal(this,(hkStepInfo *)&local_28);
  *(int *)(this + 0x30) = iVar6;
  if (iVar6 == 0) {
    this[0x18] = (hkpSimulation)0x0;
  }
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return iVar6;
}

