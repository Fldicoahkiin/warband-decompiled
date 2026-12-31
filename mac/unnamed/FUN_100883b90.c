// FUN_100883b90  macOS 0x100883b90

void FUN_100883b90(long param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
    if ((param_2 >> ((uint)lVar2 & 0x1f) & 1) != 0) {
      puVar1 = (uint *)(param_1 + 0x4c + lVar2 * 4);
      *puVar1 = *puVar1 & ~param_3;
    }
    if ((param_3 & 1 << ((byte)lVar2 & 0x1f)) != 0) {
      puVar1 = (uint *)(param_1 + 0x4c + lVar2 * 4);
      *puVar1 = *puVar1 & ~param_2;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x20);
  return;
}

