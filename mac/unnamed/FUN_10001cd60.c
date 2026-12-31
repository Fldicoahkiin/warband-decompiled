// FUN_10001cd60  macOS 0x10001cd60

void FUN_10001cd60(long param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  
  lVar6 = (long)*(int *)(param_1 + 0x10);
  if (0 < lVar6) {
    lVar2 = *(long *)(param_1 + 8);
    do {
      lVar6 = lVar6 + -1;
      lVar5 = lVar6 * 0x10;
      plVar3 = *(long **)(lVar2 + 8 + lVar5);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar7 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar7 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + 8 + lVar5) = 0;
      FUN_100816c10(lVar5 + lVar2);
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (-1 < *(int *)(param_1 + 0x14)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*(undefined8 *)(param_1 + 8),*(int *)(param_1 + 0x14) << 4);
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x80000000;
  FUN_100816c10(param_1);
  return;
}

