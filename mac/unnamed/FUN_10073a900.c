// FUN_10073a900  macOS 0x10073a900

long FUN_10073a900(undefined8 param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  
  if (0xffff < *(uint *)(param_2 + 8)) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar2 == '\0');
  }
  return param_2;
}

