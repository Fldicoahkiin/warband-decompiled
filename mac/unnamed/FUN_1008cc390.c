// FUN_1008cc390  macOS 0x1008cc390

undefined4 FUN_1008cc390(long param_1,long param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(long *)(param_1 + 8) + 0x24);
  return CONCAT31((int3)(uVar1 >> 8),uVar1 < *(uint *)(*(long *)(param_2 + 8) + 0x24));
}

