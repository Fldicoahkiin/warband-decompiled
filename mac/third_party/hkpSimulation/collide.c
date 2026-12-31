// hkpSimulation::collide()  macOS 0x1007c8330

undefined4 FUN_1007c8330(long *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *pvVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtPhysics 2012";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  if ((int)param_1[6] == 0) {
    local_28 = *(float *)(param_1 + 4);
    local_24 = *(float *)((long)param_1 + 0x24) + local_28;
    local_20 = local_24 - local_28;
    local_1c = 0.0;
    if ((local_20 != 0.0) || (NAN(local_20))) {
      local_1c = 1.0 / local_20;
    }
    (**(code **)(*param_1 + 0x98))(param_1,&local_28);
    if (DAT_103b8a920 == 1) {
      *(undefined4 *)(param_1 + 6) = 2;
      uVar3 = 2;
    }
    else {
      *(float *)(param_1 + 4) = *(float *)((long)param_1 + 0x24) + *(float *)(param_1 + 4);
      FUN_1007c1c00(param_1[2]);
      if (*(int *)(param_1[2] + 0x220) != 0) {
        pvVar5 = _pthread_getspecific(DAT_103b87b40);
        puVar1 = *(undefined8 **)((long)pvVar5 + 8);
        if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
          *puVar1 = "TtPostCollideCB";
          uVar2 = rdtsc();
          *(int *)(puVar1 + 1) = (int)uVar2;
          *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
        }
        FUN_1007d08c0(param_1[2],&local_28);
        pvVar5 = _pthread_getspecific(DAT_103b87b40);
        puVar1 = *(undefined8 **)((long)pvVar5 + 8);
        if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
          *puVar1 = "Et";
          uVar2 = rdtsc();
          *(int *)(puVar1 + 1) = (int)uVar2;
          *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
        }
      }
      *(undefined1 *)(param_1 + 3) = 1;
      *(undefined4 *)(param_1 + 6) = 0;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = FUN_1007c84c0(param_1);
  }
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  return uVar3;
}

