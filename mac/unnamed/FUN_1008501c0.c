// FUN_1008501c0  macOS 0x1008501c0

long * FUN_1008501c0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  void *pvVar5;
  long *plVar6;
  uint uVar7;
  long *plVar8;
  
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                             (*(long **)((long)pvVar5 + 0x58),0x30);
  puVar1 = (uint *)(plVar6 + 1);
  *(undefined4 *)(plVar6 + 1) = 0xffff0001;
  *plVar6 = (long)&PTR_thunk_FUN_10084f620_100dc8220;
  plVar6[2] = 0;
  FUN_100816ac0(plVar6 + 3);
  plVar6[4] = 0;
  plVar6[5] = -0x8000000000000000;
  (**(code **)(*plVar6 + 0x38))(plVar6,param_2);
  (**(code **)(*plVar6 + 0x50))(plVar6,param_3,param_4);
  if ((plVar6 != (long *)0x0) && (0xffff < *puVar1)) {
    do {
      uVar4 = *puVar1;
      cVar3 = _OSAtomicCompareAndSwap32(uVar4,uVar4 + 1 & 0xffff | uVar4 & 0xffff0000,puVar1);
    } while (cVar3 == '\0');
  }
  uVar4 = *(uint *)(param_1 + 0x28);
  if (uVar4 == (*(uint *)(param_1 + 0x2c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,(long *)(param_1 + 0x20),8);
    uVar4 = *(uint *)(param_1 + 0x28);
  }
  lVar2 = *(long *)(param_1 + 0x20);
  if (plVar6 == (long *)0x0) {
    *(undefined8 *)(lVar2 + (long)(int)uVar4 * 8) = 0;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    plVar8 = (long *)0x0;
  }
  else {
    if (0xffff < *puVar1) {
      do {
        uVar7 = *puVar1;
        cVar3 = _OSAtomicCompareAndSwap32(uVar7,uVar7 + 1 & 0xffff | uVar7 & 0xffff0000,puVar1);
      } while (cVar3 == '\0');
    }
    *(long **)(lVar2 + (long)(int)uVar4 * 8) = plVar6;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    if (*(uint *)(plVar6 + 1) < 0x10000) {
      return plVar6;
    }
    do {
      uVar4 = *puVar1;
      uVar7 = uVar4 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar4,uVar4 & 0xffff0000 | uVar7,puVar1);
    } while (cVar3 == '\0');
    plVar8 = plVar6;
    if (uVar7 == 0) {
      (**(code **)(*plVar6 + 0x20))(plVar6);
    }
  }
  if (0xffff < *puVar1) {
    do {
      uVar4 = *puVar1;
      uVar7 = uVar4 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar4,uVar4 & 0xffff0000 | uVar7,puVar1);
    } while (cVar3 == '\0');
    if (uVar7 == 0) {
      (**(code **)(*plVar6 + 0x20))(plVar8);
    }
  }
  return plVar6;
}

