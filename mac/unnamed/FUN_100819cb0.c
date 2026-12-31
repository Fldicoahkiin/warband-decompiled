// FUN_100819cb0  macOS 0x100819cb0

void FUN_100819cb0(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  
  *param_1 = &PTR_FUN_100dbf030;
  iVar1 = *(int *)(param_1 + 0xe);
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      plVar3 = *(long **)(param_1[0xd] + lVar6 * 8);
      if (0xffff < *(uint *)(plVar3 + 1)) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          uVar5 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 != iVar1);
  }
  *(undefined4 *)(param_1 + 0xe) = 0;
  if (-1 < *(int *)((long)param_1 + 0x74)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xd],*(int *)((long)param_1 + 0x74) << 3);
  }
  param_1[0xd] = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0x80000000;
  FUN_1007b42d0(param_1);
  return;
}

