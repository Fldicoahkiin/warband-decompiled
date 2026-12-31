// hkpShapePhantom::setShape(hkpShape const*)  macOS 0x1007e0260

undefined8 FUN_1007e0260(long param_1,long param_2)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  uint uVar6;
  undefined1 local_40 [8];
  long local_38;
  long local_30;
  
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0xe8) != 0) {
      local_40[0] = 5;
      local_38 = param_1;
      local_30 = param_2;
      FUN_1007bcf90(lVar3,local_40);
      return 0;
    }
    *(undefined4 *)(lVar3 + 0xe8) = 1;
    FUN_1007acac0(*(undefined8 *)(param_1 + 0x10),param_1);
  }
  if (0xffff < *(uint *)(param_2 + 8)) {
    do {
      uVar2 = *(uint *)(param_2 + 8);
      cVar5 = _OSAtomicCompareAndSwap32
                        (uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar5 == '\0');
  }
  plVar4 = *(long **)(param_1 + 0x20);
  if ((plVar4 != (long *)0x0) && (0xffff < *(uint *)(plVar4 + 1))) {
    do {
      uVar2 = *(uint *)(plVar4 + 1);
      uVar6 = uVar2 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar6,plVar4 + 1);
    } while (cVar5 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
    }
  }
  *(long *)(param_1 + 0x20) = param_2;
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_1007cf320(*(long *)(param_1 + 0x10),param_1);
  }
  FUN_1007e05b0(param_1);
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_1007ac620(*(long *)(param_1 + 0x10),param_1);
    lVar3 = *(long *)(param_1 + 0x10);
    piVar1 = (int *)(lVar3 + 0xe8);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(lVar3 + 0xf0) == '\0')) {
      if (*(int *)(lVar3 + 0xe0) != 0) {
        FUN_1007c1bc0(lVar3);
      }
      if ((*(int *)(lVar3 + 0x100) == 1) && (*(int *)(lVar3 + 0xe4) != 0)) {
        FUN_1007c1be0(lVar3);
      }
    }
  }
  return 1;
}

