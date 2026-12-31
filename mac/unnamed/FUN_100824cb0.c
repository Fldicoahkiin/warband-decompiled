// FUN_100824cb0  macOS 0x100824cb0

void FUN_100824cb0(long param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  
  lVar1 = *(long *)(param_2 + (long)(1 - *param_2) * 2 + 2);
  uVar4 = *(uint *)(param_1 + 0x40);
  if (uVar4 == (*(uint *)(param_1 + 0x44) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x38,0x18);
    uVar4 = *(uint *)(param_1 + 0x40);
  }
  lVar5 = (long)(int)uVar4;
  *(uint *)(param_1 + 0x40) = uVar4 + 1;
  lVar2 = *(long *)(param_1 + 0x38);
  *(long *)(lVar2 + 8 + lVar5 * 0x18) = lVar1;
  *(undefined4 *)(lVar2 + 0x10 + lVar5 * 0x18) = 1;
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
  return;
}

