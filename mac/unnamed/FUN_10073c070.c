// FUN_10073c070  macOS 0x10073c070

void FUN_10073c070(long param_1,int param_2,ulong param_3,undefined1 *param_4)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  
  lVar4 = *(long *)(param_1 + 0x10);
  lVar7 = (long)param_2 * 0x38;
  *param_4 = *(undefined1 *)(lVar4 + 0x20 + lVar7);
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)(lVar4 + 0x24 + lVar7);
  uVar3 = FUN_100734450(*(undefined1 *)(lVar4 + 0x20 + lVar7),*(undefined4 *)(lVar4 + 0x24 + lVar7))
  ;
  *(undefined4 *)(param_4 + 8) = uVar3;
  *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(lVar4 + 0x2c + lVar7);
  param_4[0x14] = *(undefined1 *)(lVar4 + 0x28 + lVar7);
  *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(lVar4 + 0x30 + lVar7);
  *(long *)(param_4 + 0x30) = lVar4 + 0x10 + lVar7;
  *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(lVar4 + 8 + lVar7);
  if ((param_3 & 2) == 0) {
    *(undefined8 *)(param_4 + 0x20) = 0;
  }
  else {
    plVar5 = *(long **)(lVar4 + lVar7);
    if (plVar5 == (long *)0x0) {
      *(undefined8 *)(param_4 + 0x20) = 0;
    }
    else {
      if (*(uint *)(plVar5 + 1) < 0x10000) {
        *(long **)(param_4 + 0x20) = plVar5;
      }
      else {
        do {
          uVar1 = *(uint *)(plVar5 + 1);
          cVar2 = _OSAtomicCompareAndSwap32
                            (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,plVar5 + 1);
        } while (cVar2 == '\0');
        plVar5 = *(long **)(lVar4 + lVar7);
        *(long **)(param_4 + 0x20) = plVar5;
        if (plVar5 == (long *)0x0) goto LAB_10073c1ef;
      }
      if (0xffff < *(uint *)(plVar5 + 1)) {
        do {
          uVar1 = *(uint *)(plVar5 + 1);
          uVar6 = uVar1 + 0xffff & 0xffff;
          cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar5 + 1);
        } while (cVar2 == '\0');
        if (uVar6 == 0) {
          (**(code **)(*plVar5 + 0x20))(plVar5);
        }
      }
    }
  }
LAB_10073c1ef:
  *(undefined8 *)(param_4 + 0x18) = 0;
  if (((param_3 & 1) != 0) && (cVar2 = *(char *)(lVar4 + 0x28 + lVar7), cVar2 != '\0')) {
    if (cVar2 == '\x01') {
      lVar4 = (long)*(int *)(lVar4 + 0x34 + lVar7) * 2 + *(long *)(param_1 + 0x20);
    }
    else {
      lVar4 = (long)*(int *)(lVar4 + 0x34 + lVar7) * 4 + *(long *)(param_1 + 0x30);
    }
    *(long *)(param_4 + 0x18) = lVar4;
  }
  *(int *)(param_4 + 0x38) = param_2;
  return;
}

