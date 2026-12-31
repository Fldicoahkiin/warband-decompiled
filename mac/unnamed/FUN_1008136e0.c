// FUN_1008136e0  macOS 0x1008136e0

void FUN_1008136e0(long param_1,uint *param_2)

{
  ulong uVar1;
  uint uVar2;
  
  uVar2 = *param_2 + 0xf & 0xfffffff0;
  *param_2 = uVar2;
  if ((*(int *)(param_1 + 0x10) < (int)uVar2) ||
     (uVar1 = (long)(int)uVar2 + *(long *)(param_1 + 0x18), *(ulong *)(param_1 + 0x20) < uVar1)) {
    FUN_1008137f0();
    return;
  }
  *(ulong *)(param_1 + 0x18) = uVar1;
  return;
}

