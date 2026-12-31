// hkMultipleVertexBuffer::~hkMultipleVertexBuffer()  macOS 0x10073d540

void FUN_10073d540(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  void *pvVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  *param_1 = &PTR_FUN_100db2d70;
  lVar6 = (long)*(int *)(param_1 + 0x28);
  if (0 < lVar6) {
    lVar1 = param_1[0x27];
    do {
      lVar6 = lVar6 + -1;
      plVar2 = *(long **)(lVar1 + lVar6 * 0x18);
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
      *(undefined8 *)(lVar1 + lVar6 * 0x18) = 0;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x144)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x27],(*(uint *)((long)param_1 + 0x144) & 0x3fffffff) * 0x18);
  }
  param_1[0x27] = 0;
  *(undefined4 *)((long)param_1 + 0x144) = 0x80000000;
  *(undefined4 *)(param_1 + 0x26) = 0;
  if (-1 < *(int *)((long)param_1 + 0x134)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x25],*(int *)((long)param_1 + 0x134) * 2 & 0x7ffffffe);
  }
  param_1[0x25] = 0;
  *(undefined4 *)((long)param_1 + 0x134) = 0x80000000;
  plVar2 = (long *)param_1[0x24];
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
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x11c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x22],(*(uint *)((long)param_1 + 0x11c) & 0x3fffffff) * 7);
  }
  param_1[0x22] = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 0x80000000;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = 0x158;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar5 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010073d751. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
            (*(long **)((long)pvVar4 + 0x58),param_1,uVar5);
  return;
}

