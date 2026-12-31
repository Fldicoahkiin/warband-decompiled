// FUN_1008d5cca  macOS 0x1008d5cca

void FUN_1008d5cca(long param_1)

{
  long lVar1;
  long lVar2;
  
  if ((*(byte *)(param_1 + 0x18c) & 0x10) == 0) {
    lVar1 = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    lVar2 = 0;
    if (8 < *(ulong *)(param_1 + 0x60)) {
      if (*(char *)(param_1 + 0x192) == '\0') {
        lVar1 = *(long *)(param_1 + 0x68);
        lVar2 = lVar1 + -1 + *(long *)(param_1 + 0x70);
      }
      else {
        lVar1 = *(long *)(param_1 + 0x40);
        lVar2 = lVar1 + -1 + *(ulong *)(param_1 + 0x60);
      }
    }
    *(long *)(param_1 + 0x30) = lVar1;
    *(long *)(param_1 + 0x28) = lVar1;
    *(long *)(param_1 + 0x38) = lVar2;
    *(undefined4 *)(param_1 + 0x18c) = 0x10;
  }
  return;
}

