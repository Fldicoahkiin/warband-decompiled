// FUN_01257820  Linux 0x1257820

undefined8 FUN_01257820(long param_1,long param_2)

{
  return CONCAT71((int7)((ulong)**(long **)(param_2 + 0x60) >> 8),
                  *(uint *)(**(long **)(param_1 + 0x60) + 0x134) <
                  *(uint *)(**(long **)(param_2 + 0x60) + 0x134));
}

