// FUN_1008fe833  macOS 0x1008fe833

undefined8 FUN_1008fe833(long param_1,long param_2)

{
  ulong uVar1;
  
  uVar1 = *(ulong *)(*(long *)(param_1 + 0x940) + 0x380);
  return CONCAT71((int7)(uVar1 >> 8),uVar1 < *(ulong *)(*(long *)(param_2 + 0x940) + 0x380));
}

