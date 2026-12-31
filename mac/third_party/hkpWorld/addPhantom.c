// hkpWorld::addPhantom(hkpPhantom*)  macOS 0x1007bef00

long * FUN_1007bef00(long param_1,long *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined1 local_28 [8];
  long *local_20;
  
  if (*(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xe8) == 0) {
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    if (param_2[6] == 0) {
      lVar4 = (**(code **)(*param_2 + 0x38))(param_2);
      param_2[6] = lVar4;
    }
    param_2[2] = param_1;
    if (0xffff < *(uint *)(param_2 + 1)) {
      do {
        uVar3 = *(uint *)(param_2 + 1);
        cVar2 = _OSAtomicCompareAndSwap32(uVar3,uVar3 + 1 & 0xffff | uVar3 & 0xffff0000,param_2 + 1)
        ;
      } while (cVar2 == '\0');
    }
    uVar3 = *(uint *)(param_1 + 400);
    if (uVar3 == (*(uint *)(param_1 + 0x194) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x188,8);
      uVar3 = *(uint *)(param_1 + 400);
    }
    *(long **)(*(long *)(param_1 + 0x188) + (long)(int)uVar3 * 8) = param_2;
    *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + 1;
    FUN_1007ac620(param_1,param_2);
    FUN_1007cf0a0(param_1,param_2);
    FUN_1007e04f0(param_2);
    piVar1 = (int *)(param_1 + 0xe8);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
      if (*(int *)(param_1 + 0xe0) != 0) {
        *(undefined4 *)(param_1 + 0xe0) = 0;
        FUN_1007e5760(*(undefined8 *)(param_1 + 0xd8));
      }
      if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
        *(undefined4 *)(param_1 + 0xe4) = 0;
        FUN_1007e5530(*(undefined8 *)(param_1 + 0xd8));
      }
    }
  }
  else {
    local_28[0] = 0xe;
    local_20 = param_2;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_28);
    param_2 = (long *)0x0;
  }
  return param_2;
}

