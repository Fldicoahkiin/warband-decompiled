// FUN_1009202b8  macOS 0x1009202b8

void FUN_1009202b8(long param_1)

{
  long lVar1;
  
  for (lVar1 = *(long *)(param_1 + 8); param_1 != lVar1; lVar1 = *(long *)(lVar1 + 8)) {
    if (*(void **)(lVar1 + 0x10) != (void *)0x0) {
      operator_delete__(*(void **)(lVar1 + 0x10));
    }
  }
  FUN_10092037e(param_1);
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}

