// FUN_010293a0  Linux 0x10293a0

bool FUN_010293a0(long param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  
  if ((param_2 < 0x2717) && (puVar1 = (uint *)(param_1 + (ulong)param_2 * 8), param_2 == *puVar1)) {
    uVar2 = puVar1[1];
  }
  else {
    lVar3 = (long)(int)(param_2 % 0x2717);
    if (param_2 != *(uint *)(param_1 + lVar3 * 8)) {
      iVar4 = 0;
      while( true ) {
        iVar4 = iVar4 + 1;
        lVar3 = (long)(((int)lVar3 + 0x4f) % 0x2717);
        if (param_2 == *(uint *)(param_1 + lVar3 * 8)) break;
        if (iVar4 == 1000) {
          return false;
        }
      }
      if (iVar4 == 1000) {
        return false;
      }
    }
    uVar2 = *(uint *)(param_1 + 4 + lVar3 * 8);
  }
  if ((int)uVar2 < 0) {
    return false;
  }
  return *(int *)((ulong)(uVar2 & 0xf) * 0x5e10 +
                  *(long *)(*(long *)(param_1 + 0x138d8) + (ulong)(uVar2 >> 4) * 8) + 8) == 1;
}

