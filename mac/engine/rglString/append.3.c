// rglString::append(rglString const&)  macOS 0x100ab192e

void FUN_100ab192e(long param_1,long param_2)

{
  int iVar1;
  
  if (*(long *)(param_2 + 8) != 0) {
    iVar1 = *(int *)(param_2 + 0x14) + *(int *)(param_1 + 0x14);
    FUN_100ab15ea(param_1,iVar1);
    _memcpy((void *)((long)*(int *)(param_1 + 0x14) + *(long *)(param_1 + 8)),
            *(void **)(param_2 + 8),(long)*(int *)(param_2 + 0x14) + 1);
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return;
}

