// hkpContinuousSimulation::advanceTimeInternal()  macOS 0x1007da630

int FUN_1007da630(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  bool bVar6;
  undefined4 uVar7;
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtPhysics 2012";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    pvVar5 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar5 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
      *puVar1 = "TtreCollideAfterStepFailure";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
    }
    iVar3 = FUN_1007c84c0(param_1);
    puVar1 = *(undefined8 **)((long)pvVar5 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
      *puVar1 = "Et";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
    }
    if (iVar3 != 0) goto LAB_1007da775;
  }
  uVar7 = FUN_1007c8650(param_1);
  if (*(int *)(param_1 + 0x48) != 0) {
    pvVar5 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar5 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
      *puVar1 = "TtTOIs";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
    }
    iVar3 = FUN_1007d9e00(uVar7,param_1);
    bVar6 = iVar3 == 0;
    if (bVar6) {
      iVar3 = 0;
    }
    else {
      *(int *)(param_1 + 0x30) = iVar3;
    }
    puVar1 = *(undefined8 **)((long)pvVar5 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
      *puVar1 = "Et";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
    }
    if (!bVar6) goto LAB_1007da775;
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar7;
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar3 = 0;
LAB_1007da775:
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  return iVar3;
}

