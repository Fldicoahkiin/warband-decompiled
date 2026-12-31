// FUN_1008a5e40  macOS 0x1008a5e40

uint FUN_1008a5e40(long param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((param_2 & 1) == 0) {
    return (uint)param_2 | 1;
  }
  uVar2 = (uint)param_2 >> 0x10;
  iVar1 = ((uint)(param_2 >> 1) & 0x7fff) + 1;
  if (iVar1 == *(int *)(*(long *)(param_1 + 0x10) + 0x34) + -1) {
    uVar2 = uVar2 + 1;
    iVar1 = 0;
    if (uVar2 == *(int *)(*(long *)(param_1 + 0x10) + 0x38) - 1U) {
      return 0xffffffff;
    }
  }
  return uVar2 * 0x10000 + iVar1 * 2;
}

