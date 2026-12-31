// FUN_100839e20  macOS 0x100839e20

bool FUN_100839e20(long param_1)

{
  if (0.0 < *(float *)(param_1 + 0x70)) {
    return *(float *)(param_1 + 0x70) <= *(float *)(param_1 + 0x74);
  }
  return false;
}

