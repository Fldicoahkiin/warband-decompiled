// FUN_100aad974  macOS 0x100aad974

void FUN_100aad974(long param_1)

{
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  FUN_100aad9a6(param_1 + 0x20);
  return;
}

