// FUN_100023590  macOS 0x100023590

bool FUN_100023590(undefined8 param_1,long param_2,long param_3)

{
  if (*(char *)(param_2 + 0xc4) == '\0') {
    return false;
  }
  return *(char *)(param_3 + 0x12) < '\x01';
}

