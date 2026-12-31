// hkFixedSizeAllocator::blockAllocBatch(void**, int, int)  Linux 0x1122900

/* hkFixedSizeAllocator::blockAllocBatch(void**, int, int) */

void hkFixedSizeAllocator::blockAllocBatch(void **param_1,int param_2,int param_3)

{
  ulong *puVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  undefined4 in_register_00000034;
  
  puVar1 = (ulong *)(CONCAT44(in_register_00000034,param_2) + (long)param_3 * 8);
  puVar7 = (ulong *)CONCAT44(in_register_00000034,param_2);
  plVar2 = param_1[1];
  if (((ulong *)CONCAT44(in_register_00000034,param_2) < puVar1) && (plVar2 != (long *)0x0)) {
    do {
      *puVar7 = (ulong)plVar2;
      puVar7 = puVar7 + 1;
      plVar2 = (long *)*plVar2;
      if (puVar1 <= puVar7) break;
    } while (plVar2 != (long *)0x0);
    lVar4 = -((long)puVar7 - CONCAT44(in_register_00000034,param_2) >> 3);
  }
  else {
    lVar4 = 0;
  }
  param_1[0xe] = (void *)((long)param_1[0xe] + lVar4);
  param_1[1] = plVar2;
  do {
    if (puVar1 <= puVar7) {
      return;
    }
    while (pvVar3 = param_1[9], pvVar3 < param_1[10]) {
      puVar6 = puVar7;
      if (puVar7 < puVar1) {
        do {
          *puVar6 = (ulong)pvVar3;
          puVar6 = puVar6 + 1;
          pvVar3 = (void *)((long)param_1[2] + (long)param_1[9]);
          param_1[9] = pvVar3;
          if (param_1[10] <= pvVar3) break;
        } while (puVar6 < puVar1);
        lVar4 = -((long)puVar6 - (long)puVar7 >> 3);
      }
      else {
        lVar4 = 0;
      }
      param_1[0xe] = (void *)((long)param_1[0xe] + lVar4);
      puVar7 = puVar6;
      if (puVar1 <= puVar6) {
        return;
      }
    }
    uVar5 = hkFreeList::addSpace((hkFreeList *)(param_1 + 1));
    *puVar7 = uVar5;
    puVar7 = puVar7 + 1;
  } while( true );
}

