// Mission::kick_clear(int) const  macOS 0x1009ba1ce

undefined8 FUN_1009ba1ce(long param_1,uint param_2)

{
  float *pfVar1;
  long lVar2;
  ulong uVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  undefined7 uVar8;
  undefined8 uVar7;
  long lVar9;
  long lVar10;
  undefined8 local_38;
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(param_2 >> 4) * 8);
  lVar10 = (ulong)(param_2 & 0xf) * 0x94a0;
  local_38 = 0;
  iVar5 = FUN_100a6fa64(lVar2 + lVar10,0);
  if (-1 < iVar5) {
    uVar3 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar5 * 0xd28);
    bVar4 = (byte)uVar3;
    if (((bVar4 < 0x12) && ((0x30700UL >> (uVar3 & 0x3f) & 1) != 0)) &&
       (-1 < *(int *)(lVar2 + 0x828 + lVar10))) {
      FUN_1009ba3ae(lVar2 + 0x828 + lVar10,&local_38,(long)&local_38 + 4);
      if ((int)local_38 == 1) {
        return 0;
      }
      bVar4 = (byte)*(undefined8 *)(DAT_1028261e8 + 0xcb0 + (long)iVar5 * 0xd28);
    }
    if (((bVar4 < 0x12) && ((0x30700UL >> ((ulong)bVar4 & 0x3f) & 1) != 0)) &&
       (*(int *)(lVar2 + 0x907c + lVar10) != 0)) {
      return 0;
    }
  }
  if (((0x1d < (*(uint *)(lVar2 + 0x80c + lVar10) & 0xffe)) ||
      (0x1d < (*(uint *)(lVar2 + 0x83c + lVar10) & 0xffe))) ||
     (lVar6 = (&DAT_101843d90)[*(int *)(lVar2 + 0x92f0 + lVar10)] -
              *(long *)(lVar2 + 0x92f8 + lVar10), (float)lVar6 / 100000.0 <= 0.0)) {
    return 0;
  }
  lVar9 = (long)*(int *)(lVar2 + 0xa04 + lVar10);
  uVar8 = (undefined7)((ulong)lVar6 >> 8);
  uVar7 = CONCAT71(uVar8,1);
  if (lVar9 < 0) {
    return uVar7;
  }
  if (*(int *)(lVar2 + lVar10 + 0x9a4 + lVar9 * 8) < 0) {
    return uVar7;
  }
  if (*(int *)(lVar2 + 0xa10 + lVar10) == 0) {
    pfVar1 = (float *)(lVar2 + 0x90b8 + lVar10);
    return CONCAT71(uVar8,*pfVar1 <= 0.2 && *pfVar1 != 0.2);
  }
  return uVar7;
}

