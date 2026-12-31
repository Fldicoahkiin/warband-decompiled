// FUN_10001cf30  macOS 0x10001cf30

void FUN_10001cf30(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  char cVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  
  *param_1 = &PTR_thunk_FUN_10001cf30_100c142b0;
  lVar8 = (long)*(int *)(param_1 + 3);
  if (0 < lVar8) {
    lVar4 = param_1[2];
    do {
      lVar8 = lVar8 + -1;
      lVar9 = (long)*(int *)(lVar4 + 0x10 + lVar8 * 0x18);
      if (0 < lVar9) {
        lVar5 = *(long *)(lVar4 + 8 + lVar8 * 0x18);
        do {
          lVar9 = lVar9 + -1;
          lVar10 = lVar9 * 0x10;
          plVar6 = *(long **)(lVar5 + 8 + lVar10);
          if ((plVar6 != (long *)0x0) && (0xffff < *(uint *)(plVar6 + 1))) {
            do {
              uVar2 = *(uint *)(plVar6 + 1);
              uVar11 = uVar2 + 0xffff & 0xffff;
              cVar7 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar11,plVar6 + 1);
            } while (cVar7 == '\0');
            if (uVar11 == 0) {
              (**(code **)(*plVar6 + 0x20))(plVar6);
            }
          }
          *(undefined8 *)(lVar5 + 8 + lVar10) = 0;
          FUN_100816c10(lVar10 + lVar5);
        } while (0 < (int)lVar9);
      }
      puVar1 = (undefined8 *)(lVar4 + 8 + lVar8 * 0x18);
      *(undefined4 *)(lVar4 + 0x10 + lVar8 * 0x18) = 0;
      iVar3 = *(int *)(lVar4 + 0x14 + lVar8 * 0x18);
      if (-1 < iVar3) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*puVar1,iVar3 << 4);
      }
      *puVar1 = 0;
      *(undefined4 *)(lVar4 + 0x14 + lVar8 * 0x18) = 0x80000000;
      FUN_100816c10(lVar4 + lVar8 * 0x18);
    } while (0 < (int)lVar8);
  }
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],(*(uint *)((long)param_1 + 0x1c) & 0x3fffffff) * 0x18);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  return;
}

