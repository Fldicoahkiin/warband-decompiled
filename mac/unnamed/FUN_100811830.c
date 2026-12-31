// FUN_100811830  macOS 0x100811830

int FUN_100811830(long param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(long **)(param_1 + 0x18) + 0x58))();
  iVar2 = -1;
  if (-1 < iVar1) {
    iVar2 = (iVar1 - *(int *)(param_1 + 0x2c)) + *(int *)(param_1 + 0x28);
  }
  return iVar2;
}

