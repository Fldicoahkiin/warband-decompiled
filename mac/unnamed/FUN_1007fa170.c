// FUN_1007fa170  macOS 0x1007fa170

void FUN_1007fa170(long param_1,ulong *param_2)

{
  *param_2 = (ulong)*(uint *)(param_1 + 0xc);
  param_2[2] = (ulong)*(uint *)(param_1 + 0x10);
  return;
}

