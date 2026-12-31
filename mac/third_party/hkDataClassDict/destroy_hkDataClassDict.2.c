// hkDataClassDict::~hkDataClassDict()  macOS 0x10086d670

void FUN_10086d670(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  char cVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  
  *param_1 = PTR_vtable_100c10238 + 0x10;
  FUN_100868d20();
  plVar2 = (long *)param_1[5];
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  param_1[5] = 0;
  plVar2 = (long *)param_1[3];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar5 = *(uint *)(plVar2 + 1);
      uVar6 = uVar5 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar6,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[3] = 0;
  *param_1 = PTR_vtable_100c10258 + 0x10;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = 0x60;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar5 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010086d740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
            (*(long **)((long)pvVar4 + 0x58),param_1,uVar5);
  return;
}

