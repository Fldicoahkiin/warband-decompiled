// Server_network::can_view_team_message(int const&, int const&)  macOS 0x100a50d8e

undefined8 FUN_100a50d8e(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  lVar3 = (long)param_1;
  uVar1 = (&DAT_1018562ac)[lVar3 * 0x40f2];
  if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_1018450c8 + 0xc))) {
    lVar4 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
    lVar6 = (ulong)(uVar1 & 0xf) * 0x94a0;
    if ((*(int *)(lVar4 + 8 + lVar6) != 0) && (*(int *)(lVar4 + 0x34 + lVar6) == 1)) {
      lVar4 = (long)param_2;
      if ((&DAT_101846f28)[lVar4 * 0x40f2] != 2) {
        return 0;
      }
      if ((&DAT_1018562c0)[lVar4 * 0x40f2] != 1) {
        return 0;
      }
      iVar2 = (&DAT_1018562b4)[lVar4 * 0x40f2];
      if (iVar2 != (&DAT_1018562b4)[lVar3 * 0x40f2]) {
        return 0;
      }
      if (*(int *)(DAT_1018450c8 + (long)iVar2 * 0x44 + 0xc64c) == 1) {
        return CONCAT71((int7)((ulong)((long)iVar2 * 0x40) >> 8),1);
      }
      return 0;
    }
  }
  lVar4 = (long)param_2;
  if (((((&DAT_101846f28)[lVar4 * 0x40f2] == 2) && ((&DAT_1018562c0)[lVar4 * 0x40f2] == 1)) &&
      (iVar2 = (&DAT_1018562b4)[lVar4 * 0x40f2], iVar2 == (&DAT_1018562b4)[lVar3 * 0x40f2])) &&
     (lVar3 = (long)iVar2 * 0x40 + DAT_1018450c8, *(int *)(lVar3 + 0xc64c + (long)iVar2 * 4) == 1))
  {
    uVar1 = (&DAT_1018562ac)[lVar4 * 0x40f2];
    uVar5 = CONCAT71((int7)((ulong)lVar3 >> 8),1);
    if ((int)uVar1 < 0) {
      return uVar5;
    }
    if (*(int *)(DAT_1018450c8 + 0xc) <= (int)uVar1) {
      return uVar5;
    }
    lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
    lVar4 = (ulong)(uVar1 & 0xf) * 0x94a0;
    if (*(int *)(lVar3 + 8 + lVar4) == 0) {
      return uVar5;
    }
    if (*(int *)(lVar3 + 0x34 + lVar4) != 1) {
      return uVar5;
    }
  }
  return 0;
}

