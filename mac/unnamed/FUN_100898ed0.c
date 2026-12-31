// FUN_100898ed0  macOS 0x100898ed0

undefined4 FUN_100898ed0(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = (*(long **)(param_1 + 0x28))[1];
  iVar1 = (int)lVar2;
  if (iVar1 < 1) {
    return 0;
  }
  lVar3 = 0;
  do {
    if (*(int *)(**(long **)(param_1 + 0x28) + lVar3 * 4) == param_2) {
      return CONCAT31((int3)((ulong)lVar2 >> 8),-1 < (int)lVar3);
    }
    lVar3 = lVar3 + 1;
  } while ((int)lVar3 < iVar1);
  return 0;
}

