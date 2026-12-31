// FUN_012792c0  Linux 0x12792c0

undefined8 FUN_012792c0(long param_1,long param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    return 1;
  }
  return CONCAT71((int7)((ulong)**(long **)(param_2 + 0x60) >> 8),
                  *(uint *)(**(long **)(param_1 + 0x60) + 0x134) <
                  *(uint *)(**(long **)(param_2 + 0x60) + 0x134));
}

