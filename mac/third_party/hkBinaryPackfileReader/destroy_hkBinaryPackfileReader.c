// hkBinaryPackfileReader::~hkBinaryPackfileReader()  macOS 0x1000909e0

void FUN_1000909e0(undefined8 *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  char cVar4;
  void *pvVar5;
  uint uVar6;
  
  *param_1 = &PTR_thunk_FUN_1000909e0_100c312b0;
  if ((long *)param_1[0x1d] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1d] + 8))();
  }
  puVar2 = (undefined8 *)param_1[0x1c];
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar2 + 1) = 0;
    if (-1 < *(int *)((long)puVar2 + 0xc)) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*puVar2,*(int *)((long)puVar2 + 0xc) << 4);
    }
    *puVar2 = 0;
    *(undefined4 *)((long)puVar2 + 0xc) = 0x80000000;
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
              (*(long **)((long)pvVar5 + 0x58),puVar2,0x10);
  }
  plVar3 = (long *)param_1[5];
  if (0xffff < *(uint *)(plVar3 + 1)) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (-1 < *(int *)((long)param_1 + 0x104)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x1f],*(int *)((long)param_1 + 0x104) * 2 & 0x7ffffffe);
  }
  param_1[0x1f] = 0;
  *(undefined4 *)((long)param_1 + 0x104) = 0x80000000;
  plVar3 = (long *)param_1[0x1e];
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  if (-1 < *(int *)((long)param_1 + 0x54)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[9],*(int *)((long)param_1 + 0x54) << 3);
  }
  param_1[9] = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0x80000000;
  FUN_10059f9a0(param_1);
  return;
}

