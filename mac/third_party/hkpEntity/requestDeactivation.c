// hkpEntity::requestDeactivation()  macOS 0x1007c3050

void FUN_1007c3050(long param_1)

{
  if (((*(long *)(param_1 + 0x128) == 0) ||
      ((*(byte *)(*(long *)(param_1 + 0x128) + 0x32) & 4) == 0)) ||
     (*(char *)(param_1 + 0x15d) == -1)) {
    return;
  }
  FUN_1007b94e0(param_1 + 0x150);
  return;
}

