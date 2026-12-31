// FUN_10081d1b0  macOS 0x10081d1b0

undefined8 FUN_10081d1b0(long param_1,long param_2,long param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = 0;
  if (*(char *)(param_2 + 0x28) == '\x01') {
    lVar7 = *(char *)(param_2 + 0x20) + param_2;
  }
  lVar5 = 0;
  if (*(char *)(param_3 + 0x28) == '\x01') {
    lVar5 = *(char *)(param_3 + 0x20) + param_3;
  }
  if ((*(long **)(param_1 + 0x50) != (long *)0x0) &&
     (cVar1 = (**(code **)(**(long **)(param_1 + 0x50) + 0x30))(), cVar1 == '\0')) {
    return 0;
  }
  if ((lVar7 != 0) && (lVar5 != 0)) {
    iVar2 = FUN_1007c3650(lVar7);
    iVar3 = FUN_1007c3650(lVar5);
    lVar6 = lVar7;
    if (iVar3 < iVar2) {
      lVar6 = lVar5;
    }
    iVar4 = FUN_1007c3650(lVar6);
    if (0 < iVar4) {
      if (iVar3 < iVar2) {
        lVar5 = lVar7;
      }
      iVar2 = 0;
      do {
        lVar7 = FUN_1007c3660(lVar6,iVar2);
        if ((lVar7 != 0) &&
           (iVar3 = (**(code **)(**(long **)(lVar7 + 0x18) + 0x28))(), iVar3 != 0xb)) {
          if (*(long *)(lVar7 + 0x28) == lVar5) {
            return 0;
          }
          if (*(long *)(lVar7 + 0x30) == lVar5) {
            return 0;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
    }
  }
  return 1;
}

