// FUN_100836580  macOS 0x100836580

bool FUN_100836580(long param_1)

{
  if (0.0 < *(float *)(param_1 + 0x80)) {
    return 0.0 < *(float *)(param_1 + 0x84);
  }
  return false;
}

