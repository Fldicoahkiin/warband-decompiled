// FUN_100836d80  macOS 0x100836d80

undefined8 FUN_100836d80(long param_1)

{
  if ((*(char *)(param_1 + 0x62) == '\0') && (*(char *)(param_1 + 0x52) == '\0')) {
    return 0;
  }
  return 1;
}

