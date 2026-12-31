// FUN_10081a160  macOS 0x10081a160

void FUN_10081a160(undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  *param_1 = PTR_vtable_100c10540 + 0x10;
  if (0 < *(int *)(param_1 + 3)) {
    lVar6 = 0;
    do {
      plVar1 = *(long **)(param_1[2] + lVar6 * 8);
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
    } while ((int)lVar6 < *(int *)(param_1 + 3));
  }
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 3);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x20;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010081a257. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar4);
  return;
}

