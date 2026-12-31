// FUN_100825c20  macOS 0x100825c20

void FUN_100825c20(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  
  *param_1 = &PTR_thunk_FUN_100825c20_100dc0780;
  iVar1 = *(int *)(param_1 + 9);
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      plVar3 = *(long **)(param_1[8] + lVar6 * 8);
      if ((*(byte *)(plVar3 + 3) & 1) == 0) {
        (**(code **)(*plVar3 + 0x28))(plVar3);
        *(byte *)(plVar3 + 3) = *(byte *)(plVar3 + 3) | 1;
      }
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
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(int *)((long)param_1 + 0x4c) << 3);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  FUN_100818460(param_1);
  return;
}

