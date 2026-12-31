// hkpWorld::removePhantom(hkpPhantom*)  macOS 0x1007bf5e0

void FUN_1007bf5e0(long param_1,long *param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  undefined1 local_30 [8];
  long *local_28;
  
  if (*(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xe8) == 0) {
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    FUN_1007cf1e0(param_1,param_2);
    FUN_1007e0430(param_2);
    FUN_1007acac0(param_1,param_2);
    iVar4 = *(int *)(param_1 + 400);
    iVar5 = -1;
    if (0 < iVar4) {
      lVar6 = 0;
      do {
        if (*(long **)(*(long *)(param_1 + 0x188) + lVar6 * 8) == param_2) {
          iVar5 = (int)lVar6;
          break;
        }
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < iVar4);
    }
    iVar4 = iVar4 + -1;
    *(int *)(param_1 + 400) = iVar4;
    if (iVar4 != iVar5) {
      *(undefined8 *)(*(long *)(param_1 + 0x188) + (long)iVar5 * 8) =
           *(undefined8 *)(*(long *)(param_1 + 0x188) + (long)iVar4 * 8);
    }
    param_2[2] = 0;
    if ((0xffff < *(uint *)(param_2 + 1)) ||
       ((**(code **)(*param_2 + 0x80))(param_2), 0xffff < *(uint *)(param_2 + 1))) {
      do {
        uVar2 = *(uint *)(param_2 + 1);
        uVar7 = uVar2 + 0xffff & 0xffff;
        cVar3 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar7,param_2 + 1);
      } while (cVar3 == '\0');
      if (uVar7 == 0) {
        (**(code **)(*param_2 + 0x20))(param_2);
      }
    }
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
    local_30[0] = 0xf;
    local_28 = param_2;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_30);
  }
  return;
}

