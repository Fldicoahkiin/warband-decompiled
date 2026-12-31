// FUN_1008a5cd0  macOS 0x1008a5cd0

void FUN_1008a5cd0(undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  *param_1 = &PTR_FUN_100dcbbc0;
  param_1[3] = &PTR_FUN_100dcbca0;
  plVar1 = (long *)param_1[5];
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
  *(undefined4 *)(param_1 + 8) = 0;
  if (-1 < *(int *)((long)param_1 + 0x44)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[7],*(int *)((long)param_1 + 0x44) * 2 & 0x7ffffffe);
  }
  param_1[7] = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0x80000000;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x60;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008a5db3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar4);
  return;
}

