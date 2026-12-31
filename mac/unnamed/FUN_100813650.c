// FUN_100813650  macOS 0x100813650

void FUN_100813650(long param_1,int param_2)

{
  ulong uVar1;
  uint uVar2;
  
  uVar2 = param_2 + 0xfU & 0xfffffff0;
  if ((*(int *)(param_1 + 0x10) < (int)uVar2) ||
     (uVar1 = (long)(int)uVar2 + *(long *)(param_1 + 0x18), *(ulong *)(param_1 + 0x20) < uVar1)) {
    FUN_1008137f0();
    return;
  }
  *(ulong *)(param_1 + 0x18) = uVar1;
  return;
}

