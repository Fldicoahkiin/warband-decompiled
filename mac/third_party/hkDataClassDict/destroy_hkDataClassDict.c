// hkDataClassDict::~hkDataClassDict()  macOS 0x10086d5d0

void FUN_10086d5d0(undefined8 *param_1)

{
  int *piVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  
  *param_1 = PTR_vtable_100c10238 + 0x10;
  FUN_100868d20();
  plVar3 = (long *)param_1[5];
  if (plVar3 != (long *)0x0) {
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  param_1[5] = 0;
  plVar3 = (long *)param_1[3];
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      uVar5 = uVar2 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar5,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  param_1[3] = 0;
  *param_1 = PTR_vtable_100c10258 + 0x10;
  return;
}

