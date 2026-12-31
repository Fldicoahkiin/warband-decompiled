// hkpContinuousSimulation::advanceTime()  macOS 0x1007da560

undefined4 FUN_1007da560(long *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  
  uVar3 = FUN_1007da630();
  if ((*(uint *)(param_1 + 0xb) & 0x7fffffff) != 0) {
    (**(code **)(*param_1 + 0xb0))(param_1,*(undefined8 *)(param_1[2] + 0xb8),param_1 + 10);
  }
  uVar4 = 3;
  if (((DAT_103b8a920 != 1) &&
      (uVar4 = uVar3, *(float *)(param_1 + 5) <= *(float *)((long)param_1 + 0x1c))) &&
     (FUN_1007c1c00(param_1[2]), *(int *)(param_1[2] + 0x200) != 0)) {
    pvVar5 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar5 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
      *puVar1 = "TtPostSimCb";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
    }
    FUN_1007d0640(param_1[2]);
    puVar1 = *(undefined8 **)((long)pvVar5 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
      *puVar1 = "Et";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
    }
  }
  return uVar4;
}

