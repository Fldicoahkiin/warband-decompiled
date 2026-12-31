// FUN_100aeefe7  macOS 0x100aeefe7

void FUN_100aeefe7(void)

{
  long lVar1;
  
  lVar1 = 0x1300;
  do {
    if ((void *)(lVar1 + 0x101843d40) != *(void **)(lVar1 + 0x101843d30)) {
      _free(*(void **)(lVar1 + 0x101843d30));
    }
    lVar1 = lVar1 + -0x98;
  } while (lVar1 != 0);
  return;
}

