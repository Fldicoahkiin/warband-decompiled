// FUN_100815e60  macOS 0x100815e60

int FUN_100815e60(long param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(long **)(param_1 + 0x10) == (long *)0x0) ||
     (iVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x50))(), -1 < iVar1)) {
    return iVar1 + *(int *)(param_1 + 0x20);
  }
  return -1;
}

