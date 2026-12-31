// FUN_100ae70ba  macOS 0x100ae70ba

undefined8 FUN_100ae70ba(int param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  if ((param_1 + 0x2bU < 4) && (param_1 + 0x2bU != 2)) {
    uVar1 = *(uint *)(DAT_1018450c0 + 0x197cc);
    if ((-1 < (int)uVar1) &&
       (lVar2 = *(long *)(*(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(uVar1 >> 4) * 8) +
                          0x268 + (ulong)(uVar1 & 0xf) * 0x2b8),
       puVar3 = *(undefined8 **)(lVar2 + 0x108), *(undefined8 **)(lVar2 + 0x110) != puVar3)) {
      return *puVar3;
    }
  }
  else if (param_1 + 0x33U < 2) {
    return *(undefined8 *)(DAT_1018450c0 + 0x197d8);
  }
  return 0;
}

