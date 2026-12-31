// FUN_100869970  macOS 0x100869970

undefined8 FUN_100869970(long param_1,int param_2)

{
  return *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x10) + 0x10) + (long)param_2 * 0x10);
}

