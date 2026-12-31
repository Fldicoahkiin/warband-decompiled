// FUN_1009c6098  macOS 0x1009c6098

void FUN_1009c6098(long param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)(param_1 + 0x3b0);
  if (0 < (int)((ulong)(*(long *)(param_1 + 0x3b8) - lVar2) >> 3)) {
    uVar3 = 0;
    do {
      plVar1 = *(long **)(lVar2 + uVar3 * 8);
      (**(code **)(*plVar1 + 0x88))(plVar1,uVar3 == *(uint *)(param_1 + 0x2f8));
      uVar3 = uVar3 + 1;
      lVar2 = *(long *)(param_1 + 0x3b0);
    } while ((long)uVar3 < (long)(int)((ulong)(*(long *)(param_1 + 0x3b8) - lVar2) >> 3));
  }
  return;
}

