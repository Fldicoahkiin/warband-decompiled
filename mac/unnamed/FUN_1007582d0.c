// FUN_1007582d0  macOS 0x1007582d0

uint FUN_1007582d0(long param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar4 = 0;
    lVar3 = 0x30;
    do {
      plVar2 = (long *)(**(code **)(**(long **)(*(long *)(param_1 + 0x30) + lVar3) + 0x80))();
      if (plVar2 == (long *)0x0) {
        return iVar4 << (*(byte *)(param_1 + 0x28) & 0x1f);
      }
      uVar1 = (**(code **)(*plVar2 + 0x18))(plVar2);
      if (uVar1 != 0xffffffff) {
        return iVar4 << (*(byte *)(param_1 + 0x28) & 0x1f) | uVar1;
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0x50;
    } while (iVar4 < *(int *)(param_1 + 0x38));
  }
  return 0xffffffff;
}

