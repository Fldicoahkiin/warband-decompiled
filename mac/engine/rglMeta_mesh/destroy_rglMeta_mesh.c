// rglMeta_mesh::~rglMeta_mesh()  macOS 0x10090b22e

void FUN_10090b22e(long param_1)

{
  long lVar1;
  long lVar2;
  
  if (0 < *(int *)(param_1 + 0xc0)) {
    lVar1 = param_1 + 0x48;
    lVar2 = 0;
    do {
      FUN_10090b2e4(lVar1);
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0x18;
    } while (lVar2 < *(int *)(param_1 + 0xc0));
  }
  if (*(void **)(param_1 + 0x118) != (void *)(param_1 + 0x128)) {
    _free(*(void **)(param_1 + 0x118));
  }
  lVar1 = 0xa8;
  do {
    FUN_1008dd1f4(param_1 + lVar1);
    lVar1 = lVar1 + -0x18;
  } while (lVar1 != 0x30);
  return;
}

