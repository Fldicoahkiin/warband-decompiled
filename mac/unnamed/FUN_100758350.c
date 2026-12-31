// FUN_100758350  macOS 0x100758350

uint FUN_100758350(long param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar4 = 0;
    lVar3 = 0x30;
    do {
      plVar2 = (long *)(**(code **)(**(long **)(*(long *)(param_1 + 0x10) + lVar3) + 0x80))();
      if (plVar2 == (long *)0x0) {
        return iVar4 << (*(byte *)(param_1 + 8) & 0x1f);
      }
      uVar1 = (**(code **)(*plVar2 + 0x18))(plVar2);
      if (uVar1 != 0xffffffff) {
        return iVar4 << (*(byte *)(param_1 + 8) & 0x1f) | uVar1;
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0x50;
    } while (iVar4 < *(int *)(param_1 + 0x18));
  }
  return 0xffffffff;
}

