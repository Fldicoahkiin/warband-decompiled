// FUN_100a50eca  macOS 0x100a50eca

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a50eca(undefined8 param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  
  if (*(char *)(DAT_1018450c0 + 0x768) != '\0') {
    lVar2 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                     (ulong)(*(uint *)(DAT_1018450c8 + 0xd0) >> 4) * 8);
    lVar3 = (ulong)(*(uint *)(DAT_1018450c8 + 0xd0) & 0xf) * 0x94a0;
    FUN_100a9dfd0(lVar2 + lVar3,param_1);
    uVar1 = *(uint *)(lVar2 + 0x28 + lVar3);
    fVar4 = (float)((uint)(*(ulong *)(DAT_1028261f8 + 0x98 +
                                     (long)*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) +
                                                             (ulong)(uVar1 >> 4) * 8) + 0x1b8 +
                                                   (ulong)(uVar1 & 0xf) * 0x2b8) * 0x118) >> 0x1c) &
                   0xff) / *(float *)(lVar2 + 0x91dc + lVar3);
    if (0.0 < fVar4) {
      _DAT_1028220c8 = (&DAT_101843d90)[DAT_1028220c0] - (long)(int)(fVar4 * -100000.0);
      DAT_1028220a8 = 0;
    }
    *(undefined1 *)(DAT_1018450c0 + 0x768) = 0;
  }
  return;
}

