// FUN_10095e9cc  macOS 0x10095e9cc

long FUN_10095e9cc(long param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long local_20;
  
  local_20 = 0;
  lVar2 = *(long *)(param_1 + 0x170) - *(long *)(param_1 + 0x168);
  if (lVar2 != 0) {
    uVar3 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x168) + uVar3 * 8);
      if (*(int *)(lVar1 + 0x19c) == *param_2) {
        local_20 = lVar1;
        if (lVar1 != 0) {
          return lVar1;
        }
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (ulong)(lVar2 >> 3));
  }
  local_20 = FUN_10095ea66(param_1);
  if (*(long **)(param_1 + 0x170) == *(long **)(param_1 + 0x178)) {
    FUN_10095ebe0(param_1 + 0x168,&local_20);
  }
  else {
    **(long **)(param_1 + 0x170) = local_20;
    *(long *)(param_1 + 0x170) = *(long *)(param_1 + 0x170) + 8;
  }
  return local_20;
}

