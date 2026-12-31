// FUN_1007c5430  macOS 0x1007c5430

void FUN_1007c5430(long param_1)

{
  if (*(long *)(param_1 + 0x10) == 0) {
    return;
  }
  FUN_1007bec30(*(long *)(param_1 + 0x10),param_1);
  return;
}

