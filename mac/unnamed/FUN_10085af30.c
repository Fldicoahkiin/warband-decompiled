// FUN_10085af30  macOS 0x10085af30

void FUN_10085af30(long *param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  
  lVar5 = (long)(int)param_1[1];
  if (0 < lVar5) {
    lVar2 = *param_1;
    do {
      lVar5 = lVar5 + -1;
      plVar3 = *(long **)(lVar2 + 0x10 + lVar5 * 0x18);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar6 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar6 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + 0x10 + lVar5 * 0x18) = 0;
      FUN_100816c10(lVar2 + 8 + lVar5 * 0x18);
      FUN_100816c10(lVar2 + lVar5 * 0x18);
    } while (0 < (int)lVar5);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*param_1,(*(uint *)((long)param_1 + 0xc) & 0x3fffffff) * 0x18);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

