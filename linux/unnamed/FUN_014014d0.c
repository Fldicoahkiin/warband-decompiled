// FUN_014014d0  Linux 0x14014d0

undefined8 FUN_014014d0(long param_1,long param_2)

{
  return CONCAT71((int7)((ulong)*(long *)(param_2 + 8) >> 8),
                  *(uint *)(*(long *)(param_1 + 8) + 0x24) <
                  *(uint *)(*(long *)(param_2 + 8) + 0x24));
}

