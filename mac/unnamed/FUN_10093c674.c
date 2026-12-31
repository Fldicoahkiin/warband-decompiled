// FUN_10093c674  macOS 0x10093c674

void FUN_10093c674(long param_1)

{
  if (*(FILE **)(param_1 + 0x148) != (FILE *)0x0) {
    _fclose(*(FILE **)(param_1 + 0x148));
  }
  *(undefined1 *)(param_1 + 0x150) = 1;
  return;
}

