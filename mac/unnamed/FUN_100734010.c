// FUN_100734010  macOS 0x100734010

void FUN_100734010(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  void *pvVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  *param_1 = &PTR_FUN_100db12f0;
  FUN_100816c10(param_1 + 10);
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],(*(uint *)((long)param_1 + 0x4c) & 0x3fffffff) * 0x30);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  lVar6 = (long)*(int *)(param_1 + 7);
  if (0 < lVar6) {
    lVar1 = param_1[6];
    do {
      lVar6 = lVar6 + -1;
      plVar2 = *(long **)(lVar1 + lVar6 * 0x10);
      if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
        do {
          uVar5 = *(uint *)(plVar2 + 1);
          uVar7 = uVar5 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar7,plVar2 + 1);
        } while (cVar3 == '\0');
        if (uVar7 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      *(undefined8 *)(lVar6 * 0x10 + lVar1) = 0;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],*(int *)((long)param_1 + 0x3c) << 4);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 2);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) * 2 & 0x7ffffffe);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = 0x58;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar5 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007341db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
            (*(long **)((long)pvVar4 + 0x58),param_1,uVar5);
  return;
}

