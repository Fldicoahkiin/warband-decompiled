// FUN_10083aff0  macOS 0x10083aff0

bool FUN_10083aff0(long param_1)

{
  if (*(long *)(param_1 + 0x40) == 0) {
    return false;
  }
  return *(char *)(param_1 + 0x4c) != '\0';
}

