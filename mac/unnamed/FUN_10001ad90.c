// FUN_10001ad90  macOS 0x10001ad90

void FUN_10001ad90(undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  void *pvVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  
  *param_1 = PTR_vtable_100c10228 + 0x10;
  *(undefined4 *)(param_1 + 6) = 0;
  if (-1 < *(int *)((long)param_1 + 0x34)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[5],*(int *)((long)param_1 + 0x34) << 6);
  }
  param_1[5] = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0x80000000;
  uVar7 = (ulong)*(int *)(param_1 + 4);
  if (0 < (long)uVar7) {
    lVar4 = param_1[3] + -8 + uVar7 * 8;
    do {
      FUN_100816c10(lVar4);
      uVar6 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar6;
      lVar4 = lVar4 + -8;
    } while (0 < (int)uVar6);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (-1 < *(int *)((long)param_1 + 0x24)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[3],*(int *)((long)param_1 + 0x24) << 3);
  }
  param_1[3] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  plVar1 = (long *)param_1[2];
  if ((plVar1 != (long *)0x0) && (0xffff < *(uint *)(plVar1 + 1))) {
    do {
      uVar6 = *(uint *)(plVar1 + 1);
      uVar5 = uVar6 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar5,plVar1 + 1);
    } while (cVar2 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar1 + 0x20))(plVar1);
    }
  }
  param_1[2] = 0;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar6 = 0x80;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar6 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010001aec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar6);
  return;
}

