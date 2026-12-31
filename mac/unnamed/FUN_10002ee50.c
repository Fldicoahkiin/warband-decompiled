// FUN_10002ee50  macOS 0x10002ee50

void FUN_10002ee50(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  int *local_38;
  
  *param_1 = &PTR_thunk_FUN_10002ee50_100c17250;
  param_1[2] = &PTR_FUN_100c172b8;
  if (param_1[4] != 0) {
    FUN_1007bfb70(param_1[4],param_1 + 2);
    param_1[4] = 0;
    iVar7 = *(int *)(param_1 + 9);
    if (0 < iVar7) {
      lVar9 = 0;
      do {
        local_38 = (int *)(param_1 + 9);
        lVar4 = param_1[8];
        lVar8 = lVar9 * 0x160;
        if (*(long *)(lVar4 + 0x120 + lVar8) != 0) {
          plVar2 = (long *)(lVar4 + 0x120 + lVar8);
          FUN_1007beac0(*(undefined8 *)(*(long *)(param_1[3] + 0x30) + 0x10));
          plVar5 = (long *)*plVar2;
          if (0xffff < *(uint *)(plVar5 + 1)) {
            do {
              uVar3 = *(uint *)(plVar5 + 1);
              uVar10 = uVar3 + 0xffff & 0xffff;
              cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar10,plVar5 + 1);
            } while (cVar6 == '\0');
            if (uVar10 == 0) {
              (**(code **)(*plVar5 + 0x20))(plVar5);
            }
          }
          *plVar2 = 0;
          piVar1 = (int *)(lVar4 + 0x28 + lVar8);
          *piVar1 = *piVar1 + -1;
          iVar7 = *local_38;
        }
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < iVar7);
    }
  }
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],(*(uint *)((long)param_1 + 0x4c) & 0x3fffffff) * 0x160);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  return;
}

