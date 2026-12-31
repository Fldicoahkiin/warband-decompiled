// FUN_100863d80  macOS 0x100863d80

void FUN_100863d80(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  long lVar5;
  
  *param_1 = &PTR_FUN_100dc8b00;
  iVar2 = *(int *)(param_1 + 3);
  if (0 < iVar2) {
    lVar5 = 0;
    do {
      plVar1 = *(long **)(param_1[2] + lVar5 * 8);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
        iVar2 = *(int *)(param_1 + 3);
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar2);
  }
  FUN_100816c10(param_1 + 4);
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 3);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x28;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x000100863e34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar4);
  return;
}

