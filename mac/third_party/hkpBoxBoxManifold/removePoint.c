// hkpBoxBoxManifold::removePoint(int)  macOS 0x1008c82c0

void FUN_1008c82c0(long param_1,int param_2)

{
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + (long)param_2 * 4) =
       *(undefined4 *)(param_1 + -4 + (ulong)*(byte *)(param_1 + 0x21) * 4);
  *(char *)(param_1 + 0x21) = *(char *)(param_1 + 0x21) + -1;
  return;
}

