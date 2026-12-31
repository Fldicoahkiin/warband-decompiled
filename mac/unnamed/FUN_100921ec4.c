// FUN_100921ec4  macOS 0x100921ec4

void FUN_100921ec4(long param_1)

{
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if (*(undefined1 **)(param_1 + 0xb8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0xb8) = 0;
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}

