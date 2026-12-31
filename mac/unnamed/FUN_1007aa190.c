// FUN_1007aa190  macOS 0x1007aa190

void FUN_1007aa190(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  
  *param_1 = &PTR_FUN_100db7980;
  plVar1 = (long *)param_1[6];
  if ((plVar1 != (long *)0x0) && (0xffff < *(uint *)(plVar1 + 1))) {
    do {
      uVar5 = *(uint *)(plVar1 + 1);
      uVar6 = uVar5 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar6,plVar1 + 1);
    } while (cVar3 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar1 + 0x20))(plVar1);
    }
  }
  param_1[6] = 0;
  lVar7 = (long)*(int *)(param_1 + 5);
  if (0 < lVar7) {
    lVar2 = param_1[4];
    do {
      plVar1 = *(long **)(lVar2 + -8 + lVar7 * 8);
      if ((plVar1 != (long *)0x0) && (0xffff < *(uint *)(plVar1 + 1))) {
        do {
          uVar5 = *(uint *)(plVar1 + 1);
          uVar6 = uVar5 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar6,plVar1 + 1);
        } while (cVar3 == '\0');
        if (uVar6 == 0) {
          (**(code **)(*plVar1 + 0x20))(plVar1);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar7 * 8) = 0;
      lVar7 = lVar7 + -1;
    } while (0 < (int)lVar7);
  }
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 3);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  FUN_1007d5a30(param_1);
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = 0x38;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar5 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007aa2fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
            (*(long **)((long)pvVar4 + 0x58),param_1,uVar5);
  return;
}

