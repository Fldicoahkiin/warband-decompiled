// Server_network::can_view_message(int const&, int const&)  macOS 0x100a50cbc

undefined8 FUN_100a50cbc(int param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  
  uVar1 = (&DAT_1018562ac)[(long)param_1 * 0x40f2];
  iVar5 = (int)param_2;
  if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_1018450c8 + 0xc))) {
    lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
    lVar2 = (ulong)(uVar1 & 0xf) * 0x94a0;
    if ((*(int *)(lVar3 + 8 + lVar2) != 0) && (*(int *)(lVar3 + 0x34 + lVar2) == 1)) {
      if ((&DAT_101846f28)[(long)iVar5 * 0x40f2] != 2) {
        return 0;
      }
      if ((&DAT_1018562c0)[(long)iVar5 * 0x40f2] == 1) {
        return CONCAT71((int7)(int3)((ulong)param_2 >> 8),1);
      }
      return 0;
    }
  }
  lVar3 = (long)iVar5;
  if (((&DAT_101846f28)[lVar3 * 0x40f2] == 2) && ((&DAT_1018562c0)[lVar3 * 0x40f2] == 1)) {
    uVar1 = (&DAT_1018562ac)[lVar3 * 0x40f2];
    uVar4 = CONCAT71((int7)((ulong)(lVar3 * 0x103c8) >> 8),1);
    if ((int)uVar1 < 0) {
      return uVar4;
    }
    if (*(int *)(DAT_1018450c8 + 0xc) <= (int)uVar1) {
      return uVar4;
    }
    lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
    lVar2 = (ulong)(uVar1 & 0xf) * 0x94a0;
    if (*(int *)(lVar3 + 8 + lVar2) == 0) {
      return uVar4;
    }
    if (*(int *)(lVar3 + 0x34 + lVar2) != 1) {
      return uVar4;
    }
  }
  return 0;
}

