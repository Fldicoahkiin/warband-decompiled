// FUN_1007af8e0  macOS 0x1007af8e0

void FUN_1007af8e0(long param_1,long *param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  
  lVar2 = *(long *)(param_1 + 0x10);
  uVar6 = (ulong)*(ushort *)(param_1 + 0x100);
  if (uVar6 != 0) {
    do {
      uVar6 = uVar6 - 1;
      lVar7 = *(long *)(*(long *)(param_1 + 0xf8) + uVar6 * 0x50);
      if (0xffff < *(uint *)(lVar7 + 8)) {
        do {
          uVar5 = *(uint *)(lVar7 + 8);
          cVar4 = _OSAtomicCompareAndSwap32
                            (uVar5,uVar5 + 1 & 0xffff | uVar5 & 0xffff0000,(uint *)(lVar7 + 8));
        } while (cVar4 == '\0');
      }
      *(ushort *)(*(long *)(lVar7 + 0x10) + 0x31) =
           *(ushort *)(*(long *)(lVar7 + 0x10) + 0x31) & 0xfffc | 1;
      if (*(int *)(lVar2 + 0xe8) == 0) {
        *(undefined4 *)(lVar2 + 0xe8) = 1;
        FUN_1007e81d0(lVar7);
        piVar1 = (int *)(lVar2 + 0xe8);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (*(char *)(lVar2 + 0xf0) == '\0')) {
          if (*(int *)(lVar2 + 0xe0) != 0) {
            FUN_1007c1bc0(lVar2);
          }
          if ((*(int *)(lVar2 + 0x100) == 1) && (*(int *)(lVar2 + 0xe4) != 0)) {
            FUN_1007c1be0(lVar2);
          }
        }
      }
      else {
        FUN_1007e81d0(lVar7);
      }
      uVar5 = *(uint *)(param_2 + 1);
      if (uVar5 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_2,8);
        uVar5 = *(uint *)(param_2 + 1);
      }
      *(long *)(*param_2 + (long)(int)uVar5 * 8) = lVar7;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    } while (0 < (int)uVar6);
  }
  lVar7 = (long)*(int *)(param_1 + 0x110);
  if (0 < lVar7) {
    do {
      lVar3 = *(long *)(*(long *)(param_1 + 0x108) + -8 + lVar7 * 8);
      if (0xffff < *(uint *)(lVar3 + 8)) {
        do {
          uVar5 = *(uint *)(lVar3 + 8);
          cVar4 = _OSAtomicCompareAndSwap32
                            (uVar5,uVar5 + 1 & 0xffff | uVar5 & 0xffff0000,(uint *)(lVar3 + 8));
        } while (cVar4 == '\0');
      }
      lVar7 = lVar7 + -1;
      *(ushort *)(*(long *)(lVar3 + 0x10) + 0x31) =
           *(ushort *)(*(long *)(lVar3 + 0x10) + 0x31) & 0xfffc | 1;
      if (*(int *)(lVar2 + 0xe8) == 0) {
        *(undefined4 *)(lVar2 + 0xe8) = 1;
        FUN_1007e81d0(lVar3);
        piVar1 = (int *)(lVar2 + 0xe8);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (*(char *)(lVar2 + 0xf0) == '\0')) {
          if (*(int *)(lVar2 + 0xe0) != 0) {
            FUN_1007c1bc0(lVar2);
          }
          if ((*(int *)(lVar2 + 0x100) == 1) && (*(int *)(lVar2 + 0xe4) != 0)) {
            FUN_1007c1be0(lVar2);
          }
        }
      }
      else {
        FUN_1007e81d0(lVar3);
      }
      uVar5 = *(uint *)(param_2 + 1);
      if (uVar5 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_2,8);
        uVar5 = *(uint *)(param_2 + 1);
      }
      *(long *)(*param_2 + (long)(int)uVar5 * 8) = lVar3;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    } while (0 < (int)lVar7);
  }
  return;
}

