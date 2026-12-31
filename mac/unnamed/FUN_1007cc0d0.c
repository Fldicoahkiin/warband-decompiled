// FUN_1007cc0d0  macOS 0x1007cc0d0

undefined4 FUN_1007cc0d0(long param_1,long param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(**(long **)(param_1 + 0x60) + 0x134);
  return CONCAT31((int3)(uVar1 >> 8),uVar1 < *(uint *)(**(long **)(param_2 + 0x60) + 0x134));
}

