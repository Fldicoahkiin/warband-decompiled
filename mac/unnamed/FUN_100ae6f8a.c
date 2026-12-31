// FUN_100ae6f8a  macOS 0x100ae6f8a

undefined8 FUN_100ae6f8a(int param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_100ae4bc4();
  if ((param_1 + 0x33U < 2) && (lVar1 != 0)) {
    if (-1 < (long)*(int *)(DAT_1018450c0 + 0x197e8)) {
      lVar1 = (long)*(int *)((ulong)(*(uint *)(DAT_1018450c0 + 0x197d0) & 0xf) * 0x94a0 +
                             *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                      (ulong)(*(uint *)(DAT_1018450c0 + 0x197d0) >> 4) * 8) + 0x9a4
                            + (long)*(int *)(DAT_1018450c0 + 0x197e8) * 8);
      if (-1 < lVar1) {
        uVar2 = FUN_100a76e90(lVar1 * 0xd28 + DAT_1028261e8);
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}

