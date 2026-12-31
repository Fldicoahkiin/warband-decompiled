// FUN_100869340  macOS 0x100869340

void FUN_100869340(long param_1)

{
  long lVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar2 = 0;
    lVar1 = 8;
    do {
      (**(code **)(**(long **)(*(long *)(param_1 + 0x10) + lVar1) + 0x18))();
      lVar1 = lVar1 + 0x10;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}

