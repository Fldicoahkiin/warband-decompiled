// FUN_100ae4bc4  macOS 0x100ae4bc4

undefined8 FUN_100ae4bc4(int param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((param_1 + 0x2bU < 4) && (param_1 + 0x2bU != 2)) {
    uVar4 = *(undefined8 *)
             (*(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) +
                       (ulong)(*(uint *)(DAT_1018450c0 + 0x197cc) >> 4) * 8) + 0x268 +
             (ulong)(*(uint *)(DAT_1018450c0 + 0x197cc) & 0xf) * 0x2b8);
  }
  else {
    if ((param_1 + 0x33U < 2) &&
       ((uVar1 = *(uint *)(DAT_1018450c0 + 0x197d0), -1 < (int)uVar1 &&
        ((int)uVar1 < *(int *)(DAT_1018450c8 + 0xc))))) {
      lVar2 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
      lVar3 = (ulong)(uVar1 & 0xf) * 0x94a0;
      if (*(int *)(lVar2 + 8 + lVar3) != 0) {
        return *(undefined8 *)(lVar2 + 0xa38 + lVar3);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}

