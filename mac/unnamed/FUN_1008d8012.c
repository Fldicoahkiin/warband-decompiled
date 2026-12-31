// FUN_1008d8012  macOS 0x1008d8012

void FUN_1008d8012(long param_1)

{
  long lVar1;
  
  if (*(char *)(param_1 + 0x230) == '\0') {
    lVar1 = *(long *)(param_1 + 0xb0);
    if (lVar1 != param_1) {
      FUN_1008d9052(param_1 + 0x218,*(undefined8 *)(lVar1 + 0x218),*(undefined8 *)(lVar1 + 0x220));
    }
    *(undefined1 *)(param_1 + 0x230) = 1;
  }
  return;
}

