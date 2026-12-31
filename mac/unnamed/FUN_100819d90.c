// FUN_100819d90  macOS 0x100819d90

void FUN_100819d90(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  char cVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  
  *param_1 = &PTR_FUN_100dbf030;
  iVar1 = *(int *)(param_1 + 0xe);
  if (0 < iVar1) {
    lVar7 = 0;
    do {
      plVar2 = *(long **)(param_1[0xd] + lVar7 * 8);
      if (0xffff < *(uint *)(plVar2 + 1)) {
        do {
          uVar5 = *(uint *)(plVar2 + 1);
          uVar6 = uVar5 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar6,plVar2 + 1);
        } while (cVar3 == '\0');
        if (uVar6 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 != iVar1);
  }
  *(undefined4 *)(param_1 + 0xe) = 0;
  if (-1 < *(int *)((long)param_1 + 0x74)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xd],*(int *)((long)param_1 + 0x74) << 3);
  }
  param_1[0xd] = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0x80000000;
  FUN_1007b42d0(param_1);
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = 0x78;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar5 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x000100819e94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
            (*(long **)((long)pvVar4 + 0x58),param_1,uVar5);
  return;
}

