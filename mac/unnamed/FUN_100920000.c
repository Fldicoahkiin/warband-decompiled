// FUN_100920000  macOS 0x100920000

void FUN_100920000(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    if (*(long *)(lVar1 + -8) != 0) {
      lVar2 = *(long *)(lVar1 + -8) * 0xc0;
      do {
        FUN_1008db236(lVar1 + -0xb8 + lVar2);
        lVar2 = lVar2 + -0xc0;
      } while (lVar2 != 0);
    }
    operator_delete__((void *)(lVar1 + -8));
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}

