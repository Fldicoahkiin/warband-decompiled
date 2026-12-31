// FUN_10073bdf0  macOS 0x10073bdf0

void FUN_10073bdf0(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  char cVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  
  *param_1 = &PTR_thunk_FUN_10073bdf0_100db29e0;
  FUN_100816c10(param_1 + 8);
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],*(int *)((long)param_1 + 0x3c) << 2);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) * 2 & 0x7ffffffe);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  lVar9 = (long)*(int *)(param_1 + 3);
  if (0 < lVar9) {
    lVar4 = param_1[2];
    do {
      lVar9 = lVar9 + -1;
      lVar7 = lVar9 * 0x38;
      puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar7);
      *(undefined4 *)(lVar4 + 0x18 + lVar7) = 0;
      iVar2 = *(int *)(lVar4 + 0x1c + lVar7);
      if (-1 < iVar2) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*puVar1,iVar2 * 2 & 0x7ffffffe);
      }
      *puVar1 = 0;
      *(undefined4 *)(lVar4 + 0x1c + lVar7) = 0x80000000;
      plVar5 = *(long **)(lVar4 + 8 + lVar7);
      if ((plVar5 != (long *)0x0) && (0xffff < *(uint *)(plVar5 + 1))) {
        do {
          uVar3 = *(uint *)(plVar5 + 1);
          uVar8 = uVar3 + 0xffff & 0xffff;
          cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar8,plVar5 + 1);
        } while (cVar6 == '\0');
        if (uVar8 == 0) {
          (**(code **)(*plVar5 + 0x20))(plVar5);
        }
      }
      *(undefined8 *)(lVar4 + 8 + lVar7) = 0;
      plVar5 = *(long **)(lVar4 + lVar7);
      if ((plVar5 != (long *)0x0) && (0xffff < *(uint *)(plVar5 + 1))) {
        do {
          uVar3 = *(uint *)(plVar5 + 1);
          uVar8 = uVar3 + 0xffff & 0xffff;
          cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar8,plVar5 + 1);
        } while (cVar6 == '\0');
        if (uVar8 == 0) {
          (**(code **)(*plVar5 + 0x20))(plVar5);
        }
      }
      *(undefined8 *)(lVar7 + lVar4) = 0;
    } while (0 < (int)lVar9);
  }
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],(*(uint *)((long)param_1 + 0x1c) & 0x3fffffff) * 0x38);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  return;
}

