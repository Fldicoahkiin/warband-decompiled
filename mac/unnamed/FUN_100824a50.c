// FUN_100824a50  macOS 0x100824a50

void FUN_100824a50(long param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  
  *(byte *)(*(long *)(param_2 + 0xc) + 0x13) = *(byte *)(*(long *)(param_2 + 0xc) + 0x13) | 8;
  lVar1 = *(long *)(param_2 + (long)(1 - *param_2) * 2 + 2);
  if (param_2[8] == 1) {
    uVar4 = *(uint *)(param_1 + 0x40);
    if (uVar4 == (*(uint *)(param_1 + 0x44) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x38,0x18);
      uVar4 = *(uint *)(param_1 + 0x40);
    }
    lVar5 = (long)(int)uVar4;
    *(uint *)(param_1 + 0x40) = uVar4 + 1;
    lVar2 = *(long *)(param_1 + 0x38);
    *(long *)(lVar2 + 8 + lVar5 * 0x18) = lVar1;
    *(undefined4 *)(lVar2 + 0x10 + lVar5 * 0x18) = 2;
    *(ulong *)(lVar2 + lVar5 * 0x18) =
         CONCAT44(*(undefined4 *)(lVar1 + 0x134),*(undefined4 *)(param_1 + 0x50));
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    if (0xffff < *(uint *)(lVar1 + 8)) {
      do {
        uVar4 = *(uint *)(lVar1 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar4,uVar4 + 1 & 0xffff | uVar4 & 0xffff0000,(uint *)(lVar1 + 8));
      } while (cVar3 == '\0');
    }
  }
  else if (param_2[8] == 0) {
    uVar4 = *(uint *)(param_1 + 0x40);
    if (uVar4 == (*(uint *)(param_1 + 0x44) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x38,0x18);
      uVar4 = *(uint *)(param_1 + 0x40);
    }
    lVar5 = (long)(int)uVar4;
    *(uint *)(param_1 + 0x40) = uVar4 + 1;
    lVar2 = *(long *)(param_1 + 0x38);
    *(long *)(lVar2 + 8 + lVar5 * 0x18) = lVar1;
    *(undefined4 *)(lVar2 + 0x10 + lVar5 * 0x18) = 3;
    *(ulong *)(lVar2 + lVar5 * 0x18) =
         CONCAT44(*(undefined4 *)(lVar1 + 0x134),*(undefined4 *)(param_1 + 0x50));
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    if (0xffff < *(uint *)(lVar1 + 8)) {
      do {
        uVar4 = *(uint *)(lVar1 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar4,uVar4 + 1 & 0xffff | uVar4 & 0xffff0000,(uint *)(lVar1 + 8));
      } while (cVar3 == '\0');
    }
  }
  return;
}

