// hkpSimulation::advanceTime()  macOS 0x1007c86a0

undefined8 FUN_1007c86a0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x28);
  if (((fVar5 != -1.0) || (NAN(fVar5))) && (ABS(fVar5 - fVar4) < *(float *)(param_1 + 0x2c))) {
    *(float *)(param_1 + 0x28) = fVar4;
    fVar5 = fVar4;
  }
  if (((fVar5 != -1.0) || (NAN(fVar5))) && (fVar5 <= fVar4)) {
    fVar4 = fVar5;
  }
  *(float *)(param_1 + 0x1c) = fVar4;
  if ((fVar5 <= fVar4) && (*(int *)(*(long *)(param_1 + 0x10) + 0x200) != 0)) {
    pvVar3 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar3 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
      *puVar1 = "TtPostSimCb";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
    }
    FUN_1007d0640(*(undefined8 *)(param_1 + 0x10));
    puVar1 = *(undefined8 **)((long)pvVar3 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
      *puVar1 = "Et";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
    }
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return 0;
}

