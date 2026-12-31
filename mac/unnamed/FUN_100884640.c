// FUN_100884640  macOS 0x100884640

void FUN_100884640(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x60 + (ulong)(param_2 >> 5) * 4);
  uVar2 = ~(1 << ((byte)param_2 & 0x1f)) & uVar1;
  if (uVar1 != uVar2) {
    *(uint *)(param_1 + 0x60 + (ulong)(param_2 >> 5) * 4) = uVar2;
    *(short *)(param_1 + 0x3a) = *(short *)(param_1 + 0x3a) + 1;
  }
  return;
}

