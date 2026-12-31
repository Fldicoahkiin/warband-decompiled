// rglEntity::frame_changed()  macOS 0x10090aa78

bool FUN_10090aa78(long param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if ((*(char *)(param_1 + 0x171) == '\0') && (*(char *)(param_1 + 0x172) == '\0')) {
    bVar1 = *(char *)(param_1 + 0x158) != '\0';
  }
  return bVar1;
}

