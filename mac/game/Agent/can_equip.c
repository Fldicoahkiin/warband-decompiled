// Agent::can_equip(Item const&) const  macOS 0x100a875c6

undefined8 FUN_100a875c6(long param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = DAT_1028261e8;
  iVar3 = *param_2;
  if (((*(byte *)(DAT_1028261e8 + 0xcb4 + (long)iVar3 * 0xd28) & 0x20) == 0) &&
     (cVar4 = FUN_1009097ac((long)*(int *)(param_1 + 0x2d0) * 0x1070 +
                            *(long *)(DAT_1018450c0 + 0x141a8)), cVar4 != '\0')) {
    pbVar1 = (byte *)(lVar7 + 0xcb0 + (long)iVar3 * 0xd28);
    bVar2 = *pbVar1;
    uVar5 = CONCAT71((int7)((ulong)pbVar1 >> 8),1);
    if (0x12 < (ulong)bVar2) {
      return uVar5;
    }
    if ((0x40060UL >> ((ulong)bVar2 & 0x3f) & 1) == 0) {
      return uVar5;
    }
    uVar6 = 0xffffffffffffffff;
    do {
      lVar7 = (long)*(int *)(param_1 + 0x9ac + uVar6 * 8);
      if (-1 < lVar7) {
        if (bVar2 == 0x12) {
          if ((*(ulong *)(DAT_1028261e8 + 0xcb0 + lVar7 * 0xd28) & 0xfe) == 0x10) {
            return uVar5;
          }
        }
        else if (bVar2 == 6) {
          if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar7 * 0xd28) == '\t') {
            return uVar5;
          }
        }
        else if ((bVar2 == 5) && (*(char *)(DAT_1028261e8 + 0xcb0 + lVar7 * 0xd28) == '\b')) {
          return uVar5;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
  }
  return 0;
}

