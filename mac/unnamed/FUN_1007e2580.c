// FUN_1007e2580  macOS 0x1007e2580

void FUN_1007e2580(undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  *param_1 = &PTR_FUN_100db9370;
  param_1[2] = &PTR_FUN_100db93d8;
  param_1[3] = &PTR_FUN_100db9408;
  param_1[4] = &PTR_FUN_100db9438;
  lVar6 = 0;
  do {
    plVar1 = (long *)param_1[lVar6 + 6];
    if (plVar1 != (long *)0x0) {
      if (0xffff < *(uint *)(plVar1 + 1)) {
        do {
          uVar4 = *(uint *)(plVar1 + 1);
          uVar5 = uVar4 + 0xffff & 0xffff;
          cVar2 = _OSAtomicCompareAndSwap32(uVar4,uVar4 & 0xffff0000 | uVar5,plVar1 + 1);
        } while (cVar2 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar1 + 0x20))(plVar1);
        }
      }
      param_1[lVar6 + 6] = 0;
    }
    lVar6 = lVar6 + 1;
  } while (lVar6 != 6);
  *(undefined4 *)(param_1 + 0xe) = 0;
  if (-1 < *(int *)((long)param_1 + 0x74)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xd],*(int *)((long)param_1 + 0x74) << 3);
  }
  param_1[0xd] = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0x80000000;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x78;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007e2690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar4);
  return;
}

