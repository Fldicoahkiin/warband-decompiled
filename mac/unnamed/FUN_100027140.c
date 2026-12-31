// FUN_100027140  macOS 0x100027140

void FUN_100027140(undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  *param_1 = &PTR_FUN_100c16520;
  if (0 < *(int *)(param_1 + 4)) {
    lVar6 = 0;
    do {
      plVar1 = *(long **)(param_1[3] + lVar6 * 8);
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
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < *(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (-1 < *(int *)((long)param_1 + 0x24)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[3],*(int *)((long)param_1 + 0x24) << 3);
  }
  param_1[3] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x28;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x000100027227. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar4);
  return;
}

