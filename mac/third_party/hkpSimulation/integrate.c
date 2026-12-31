// hkpSimulation::integrate(float)  macOS 0x1007c7b60

int FUN_1007c7b60(float param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "TtPhysics 2012";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  *(float *)(param_2 + 0x24) = param_1;
  local_28 = *(float *)(param_2 + 0x20);
  fStack_24 = param_1 + local_28;
  fStack_20 = fStack_24 - local_28;
  fStack_1c = 0.0;
  if ((fStack_20 != 0.0) || (NAN(fStack_20))) {
    fStack_1c = 1.0 / fStack_20;
  }
  lVar2 = *(long *)(param_2 + 0x10);
  *(ulong *)(lVar2 + 0x2a0) = CONCAT44(fStack_24,local_28);
  *(ulong *)(lVar2 + 0x2a8) = CONCAT44(fStack_1c,fStack_20);
  lVar2 = *(long *)(*(long *)(param_2 + 0x10) + 0xb8);
  *(float *)(lVar2 + 0x60) = local_28;
  *(float *)(lVar2 + 100) = fStack_24;
  *(float *)(lVar2 + 0x68) = fStack_20;
  *(float *)(lVar2 + 0x6c) = fStack_1c;
  plVar3 = *(long **)(*(long *)(param_2 + 0x10) + 0x70);
  (**(code **)(*plVar3 + 0x30))(plVar3,*(long *)(param_2 + 0x10),&local_28);
  iVar5 = FUN_1007c7c70(param_2,&local_28);
  *(int *)(param_2 + 0x30) = iVar5;
  if (iVar5 == 0) {
    *(undefined1 *)(param_2 + 0x18) = 0;
  }
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "Et";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  return iVar5;
}

