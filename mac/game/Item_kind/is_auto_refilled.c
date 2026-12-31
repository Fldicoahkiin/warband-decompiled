// Item_kind::is_auto_refilled() const  macOS 0x1009b85be

void FUN_1009b85be(long param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = 0;
  do {
    lVar2 = (long)*(int *)(param_1 + 0x2f0 + lVar3);
    if ((0 < lVar2) &&
       ((param_2 == 0 ||
        (((uVar1 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar2 * 0xd28), (byte)uVar1 < 0xb &&
          ((0x4e0UL >> (uVar1 & 0x3f) & 1) != 0)) && ((uVar1 & 0x400000000) == 0)))))) {
      FUN_1008db4a0(param_1 + 0x2f0 + lVar3,0);
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x300);
  lVar3 = 0;
  do {
    lVar2 = (long)*(int *)(param_1 + 0x1008 + lVar3);
    if ((0 < lVar2) &&
       ((param_2 == 0 ||
        (((uVar1 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar2 * 0xd28), (byte)uVar1 < 0xb &&
          ((0x4e0UL >> (uVar1 & 0x3f) & 1) != 0)) && ((uVar1 & 0x400000000) == 0)))))) {
      FUN_1008db4a0(param_1 + 0x1008 + lVar3,0);
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x50);
  return;
}

