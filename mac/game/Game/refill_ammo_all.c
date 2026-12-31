// Game::refill_ammo_all()  macOS 0x1009b7f2a

void FUN_1009b7f2a(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  uint *local_50;
  int local_48;
  long *local_40;
  
  if (0 < *(int *)(param_1 + 0x141b0)) {
    uVar11 = 0;
    do {
      local_40 = (long *)(param_1 + 0x141a8);
      local_50 = (uint *)(param_1 + 0x74c);
      lVar8 = uVar11 * 0x1070;
      FUN_1009b85be(*local_40 + lVar8,uVar11 == *local_50);
      lVar6 = *local_40;
      lVar9 = lVar6 + 0x2f0 + lVar8;
      lVar13 = 0;
      do {
        lVar5 = (long)*(int *)(lVar9 + lVar13);
        if (((0 < lVar5) &&
            (uVar12 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + lVar5 * 0xd28), uVar12 < 0x12)) &&
           ((0x30200UL >> (uVar12 & 0x3f) & 1) != 0)) {
          FUN_1008db4a0(lVar9 + lVar13);
        }
        lVar13 = lVar13 + 8;
      } while (lVar13 != 0x300);
      lVar8 = lVar6 + 0x1008 + lVar8;
      lVar9 = 0;
      do {
        lVar6 = (long)*(int *)(lVar8 + lVar9);
        if (((0 < lVar6) &&
            (uVar12 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + lVar6 * 0xd28), uVar12 < 0x12)) &&
           ((0x30200UL >> (uVar12 & 0x3f) & 1) != 0)) {
          FUN_1008db4a0(lVar8 + lVar9);
        }
        lVar9 = lVar9 + 8;
      } while (lVar9 != 0x50);
      uVar11 = uVar11 + 1;
    } while ((long)uVar11 < (long)*(int *)(param_1 + 0x141b0));
  }
  lVar9 = *(long *)(param_1 + 0x141a8);
  lVar8 = (long)*(int *)(param_1 + 0x74c) * 0x1070;
  uVar7 = 0x5a;
  if ((*(byte *)(lVar9 + 0x268 + lVar8) & 0x10) != 0) {
    uVar1 = *(ushort *)(lVar9 + 0x2a6 + lVar8) & 0xf;
    if ((int)DAT_103835dec < (int)uVar1) {
      uVar1 = DAT_103835dec;
    }
    uVar7 = 0x60;
    if (uVar1 < 0xb) {
      uVar7 = *(uint *)(&DAT_100b4ebc0 + (long)(int)uVar1 * 4);
    }
  }
  lVar6 = lVar9 + 0x1008 + lVar8;
  lVar13 = 0;
  local_48 = 0;
  do {
    if ((0 < (long)*(int *)(lVar6 + lVar13)) &&
       ((*(ulong *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(lVar6 + lVar13) * 0xd28) & 0xfe) == 0x10)
       ) {
      iVar2 = FUN_1008db542(lVar6 + lVar13);
      iVar3 = FUN_1008db542(lVar6 + lVar13);
      local_48 = ((iVar2 + local_48) - iVar3) + (uint)*(byte *)(lVar6 + 4 + lVar13);
    }
    lVar13 = lVar13 + 8;
  } while (lVar13 != 0x50);
  if ((int)uVar7 < 1) {
    iVar2 = 0;
  }
  else {
    uVar11 = (ulong)uVar7;
    piVar10 = (int *)(lVar9 + 0x2f0 + lVar8);
    uVar12 = uVar11;
    do {
      if ((0 < (long)*piVar10) &&
         ((*(ulong *)(DAT_1028261e8 + 0xcb0 + (long)*piVar10 * 0xd28) & 0xfe) == 0x10)) {
        iVar2 = FUN_1008db542(piVar10);
        iVar3 = FUN_1008db542(piVar10);
        local_48 = ((iVar2 + local_48) - iVar3) + (uint)*(byte *)(piVar10 + 1);
      }
      piVar10 = piVar10 + 2;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    piVar10 = (int *)(lVar9 + 0x2f0 + lVar8);
    iVar2 = 0;
    do {
      if ((0 < (long)*piVar10) &&
         (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*piVar10 * 0xd28) == '\x12')) {
        iVar4 = FUN_1008db542(piVar10);
        iVar3 = iVar4 - (uint)*(byte *)(piVar10 + 1);
        if (local_48 <= (int)(iVar4 - (uint)*(byte *)(piVar10 + 1))) {
          iVar3 = local_48;
        }
        if (0 < iVar3) {
          iVar2 = iVar2 + iVar3;
          local_48 = local_48 - iVar3;
          FUN_10091a24a(piVar10,iVar3);
          iVar3 = FUN_1008db542(piVar10);
          if (iVar3 <= (int)(uint)*(byte *)(piVar10 + 1)) {
            *piVar10 = -1;
          }
        }
      }
      piVar10 = piVar10 + 2;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  lVar13 = 0;
  do {
    if ((0 < (long)*(int *)(lVar6 + lVar13)) &&
       (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(lVar6 + lVar13) * 0xd28) == '\x12')) {
      lVar5 = lVar6 + lVar13;
      iVar3 = FUN_1008db542(lVar5);
      iVar3 = iVar3 - (uint)*(byte *)(lVar6 + 4 + lVar13);
      if (local_48 <= iVar3) {
        iVar3 = local_48;
      }
      if (0 < iVar3) {
        iVar2 = iVar2 + iVar3;
        local_48 = local_48 - iVar3;
        FUN_10091a24a(lVar5,iVar3);
        iVar3 = FUN_1008db542(lVar5);
        if (iVar3 <= (int)(uint)*(byte *)(lVar6 + 4 + lVar13)) {
          *(undefined4 *)(lVar6 + lVar13) = 0xffffffff;
        }
      }
    }
    lVar13 = lVar13 + 8;
  } while (lVar13 != 0x50);
  lVar13 = 0;
  do {
    if ((0 < (long)*(int *)(lVar6 + lVar13)) &&
       ((*(ulong *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(lVar6 + lVar13) * 0xd28) & 0xfe) == 0x10)
       ) {
      lVar5 = lVar6 + lVar13;
      iVar3 = FUN_1008db542(lVar5);
      iVar4 = FUN_1008db542(lVar5);
      iVar3 = ((uint)*(byte *)(lVar6 + 4 + lVar13) - iVar4) + iVar3;
      if (0 < iVar3) {
        if (iVar2 <= iVar3) {
          iVar3 = iVar2;
        }
        if (0 < iVar3) {
          FUN_1008db4a0(lVar5,iVar3);
          iVar2 = iVar2 - iVar3;
        }
      }
    }
    lVar13 = lVar13 + 8;
  } while (lVar13 != 0x50);
  if (0 < (int)uVar7) {
    uVar11 = (ulong)uVar7;
    piVar10 = (int *)(lVar9 + 0x2f0 + lVar8);
    do {
      if ((0 < (long)*piVar10) &&
         ((*(ulong *)(DAT_1028261e8 + 0xcb0 + (long)*piVar10 * 0xd28) & 0xfe) == 0x10)) {
        iVar3 = FUN_1008db542(piVar10);
        iVar4 = FUN_1008db542(piVar10);
        iVar3 = ((uint)*(byte *)(piVar10 + 1) - iVar4) + iVar3;
        if (0 < iVar3) {
          if (iVar2 <= iVar3) {
            iVar3 = iVar2;
          }
          if (0 < iVar3) {
            FUN_1008db4a0(piVar10,iVar3);
            iVar2 = iVar2 - iVar3;
          }
        }
      }
      piVar10 = piVar10 + 2;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return;
}

