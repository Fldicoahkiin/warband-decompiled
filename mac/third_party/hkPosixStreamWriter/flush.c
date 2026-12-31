// hkPosixStreamWriter::flush()  macOS 0x10080c850

void FUN_10080c850(long param_1)

{
  if (*(int *)(param_1 + 0xc) < 0) {
    return;
  }
  _fsync(*(int *)(param_1 + 0xc));
  return;
}

