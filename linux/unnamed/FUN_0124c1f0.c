// FUN_0124c1f0  Linux 0x124c1f0

bool FUN_0124c1f0(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = *(ulong *)(param_1 + 0x60);
  uVar4 = *(ulong *)(param_2 + 0x60);
  uVar1 = *(uint *)(*(long *)(uVar4 + 8 + (ulong)*(byte *)(uVar4 + 0x30) * 8) + 0x134);
  uVar2 = *(uint *)(*(long *)(uVar3 + 8 + (ulong)*(byte *)(uVar3 + 0x30) * 8) + 0x134);
  if (uVar2 < uVar1) {
    return true;
  }
  if (uVar2 == uVar1) {
    return uVar3 < uVar4;
  }
  return false;
}

