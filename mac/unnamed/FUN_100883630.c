// FUN_100883630  macOS 0x100883630

undefined4 FUN_100883630(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_2 + 0x2c);
  uVar1 = *(uint *)(param_3 + 0x2c);
  if ((0xffff < (uVar1 ^ uVar2)) || (uVar2 < 0x10000)) {
    uVar2 = *(uint *)(param_1 + 0x4c + (ulong)(uVar2 & 0x1f) * 4);
    return CONCAT31((int3)(uVar2 >> 8),(uVar2 >> (uVar1 & 0x1f) & 1) != 0);
  }
  if (((uVar1 >> 10 ^ uVar2 >> 5) & 0x1f) == 0) {
    return 0;
  }
  uVar2 = uVar2 >> 10 ^ uVar1 >> 5;
  return CONCAT31((int3)(uVar2 >> 8),(uVar2 & 0x1f) != 0);
}

