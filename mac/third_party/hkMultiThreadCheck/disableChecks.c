// hkMultiThreadCheck::disableChecks()  macOS 0x100812f20

void FUN_100812f20(long param_1)

{
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x80;
  return;
}

