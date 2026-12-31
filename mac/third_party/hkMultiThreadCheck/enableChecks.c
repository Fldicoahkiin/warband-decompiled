// hkMultiThreadCheck::enableChecks()  macOS 0x100812f30

void FUN_100812f30(undefined4 *param_1)

{
  if ((*(short *)(param_1 + 2) < 0) || (DAT_103b8a018 == 0)) {
    *param_1 = 0xfffffff1;
    *(undefined2 *)(param_1 + 2) = 0;
  }
  return;
}

