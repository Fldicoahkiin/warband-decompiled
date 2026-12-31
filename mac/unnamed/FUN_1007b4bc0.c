// FUN_1007b4bc0  macOS 0x1007b4bc0

void FUN_1007b4bc0(long param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    if (0xffff < *(uint *)(param_2 + 8)) {
      do {
        uVar2 = *(uint *)(param_2 + 8);
        cVar1 = _OSAtomicCompareAndSwap32
                          (uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,(uint *)(param_2 + 8));
      } while (cVar1 == '\0');
    }
    uVar2 = *(uint *)(param_1 + 0x28);
    if (uVar2 == (*(uint *)(param_1 + 0x2c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x20,8);
      uVar2 = *(uint *)(param_1 + 0x28);
    }
    *(long *)(*(long *)(param_1 + 0x20) + (long)(int)uVar2 * 8) = param_2;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  return;
}

