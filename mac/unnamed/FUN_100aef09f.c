// FUN_100aef09f  macOS 0x100aef09f

void FUN_100aef09f(void)

{
  long lVar1;
  
  lVar1 = 0x4ec0;
  do {
    if (&DAT_103834508 + lVar1 != *(undefined **)(lVar1 + 0x1038344f8)) {
      _free(*(undefined **)(lVar1 + 0x1038344f8));
    }
    if ((void *)(lVar1 + 0x103834470) != *(void **)(lVar1 + 0x103834460)) {
      _free(*(void **)(lVar1 + 0x103834460));
    }
    if ((void *)(lVar1 + 0x1038343d8) != *(void **)(lVar1 + 0x1038343c8)) {
      _free(*(void **)(lVar1 + 0x1038343c8));
    }
    lVar1 = lVar1 + -0x1e0;
  } while (lVar1 != 0);
  return;
}

