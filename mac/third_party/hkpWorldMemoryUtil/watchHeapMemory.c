// hkpWorldMemoryUtil::watchHeapMemory(hkpWorld*)  macOS 0x1007cdd50

void FUN_1007cdd50(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  
  lVar5 = FUN_1007bfe60();
  if (lVar5 != 0) {
    plVar6 = (long *)FUN_1007bfe60(param_1);
    uVar4 = (**(code **)(*plVar6 + 0x28))(plVar6);
    plVar6 = (long *)FUN_1008165a0();
    cVar3 = (**(code **)(*plVar6 + 0x48))(plVar6,uVar4);
    if (cVar3 == '\0') {
      pvVar7 = _pthread_getspecific(DAT_103b87b40);
      puVar1 = *(undefined8 **)((long)pvVar7 + 8);
      if (puVar1 < *(undefined8 **)((long)pvVar7 + 0x18)) {
        *puVar1 = "TtWatchDog:FreeMem";
        uVar2 = rdtsc();
        *(int *)(puVar1 + 1) = (int)uVar2;
        *(undefined8 **)((long)pvVar7 + 8) = puVar1 + 2;
      }
      plVar6 = (long *)FUN_1007bfe60(param_1);
      (**(code **)(*plVar6 + 0x30))(plVar6,param_1);
      pvVar7 = _pthread_getspecific(DAT_103b87b40);
      puVar1 = *(undefined8 **)((long)pvVar7 + 8);
      if (puVar1 < *(undefined8 **)((long)pvVar7 + 0x18)) {
        *puVar1 = "Et";
        uVar2 = rdtsc();
        *(int *)(puVar1 + 1) = (int)uVar2;
        *(undefined8 **)((long)pvVar7 + 8) = puVar1 + 2;
      }
    }
    if (DAT_103b8a920 != 0) {
      FUN_100816ef0(0);
      return;
    }
  }
  return;
}

