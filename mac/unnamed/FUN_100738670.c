// FUN_100738670  macOS 0x100738670

undefined8 FUN_100738670(long param_1,int param_2)

{
  return *(undefined8 *)(*(long *)(param_1 + 0x60) + (long)param_2 * 8);
}

