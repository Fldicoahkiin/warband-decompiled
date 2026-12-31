// hkpWorldOperationUtil::splitSimulationIslands(hkpWorld*)  macOS 0x1007ae950

void FUN_1007ae950(long param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  
  if ((*(char *)(param_1 + 0x138) != '\0') &&
     (uVar3 = (ulong)*(int *)(param_1 + 0x48), 0 < (long)uVar3)) {
    lVar1 = uVar3 * 8;
    do {
      lVar1 = lVar1 + -8;
      if ((*(byte *)(*(long *)(*(long *)(param_1 + 0x40) + lVar1) + 0x31) & 1) != 0) {
        FUN_1007ae730(param_1);
      }
      uVar2 = (int)uVar3 - 1;
      uVar3 = (ulong)uVar2;
    } while (0 < (int)uVar2);
  }
  return;
}

