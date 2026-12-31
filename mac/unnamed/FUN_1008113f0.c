// FUN_1008113f0  macOS 0x1008113f0

void FUN_1008113f0(undefined8 *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  char cVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  
  *param_1 = &PTR_FUN_100dbced0;
  plVar1 = (long *)param_1[2];
  if (0xffff < *(uint *)(plVar1 + 1)) {
    do {
      uVar5 = *(uint *)(plVar1 + 1);
      uVar6 = uVar5 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar6,plVar1 + 1);
    } while (cVar3 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar1 + 0x20))(plVar1);
    }
  }
  uVar2 = param_1[4];
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  FUN_100806070(*(undefined8 *)((long)pvVar4 + 0x58),uVar2);
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = 0x38;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar5 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008114a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
            (*(long **)((long)pvVar4 + 0x58),param_1,uVar5);
  return;
}

