// Troop::sort_inventory()  Linux 0x1057060

/* Troop::sort_inventory() */

void __thiscall Troop::sort_inventory(Troop *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  Troop *pTVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  Troop *pTVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  int local_48;
  int local_44;
  
  if (((byte)this[0x268] & 0x10) == 0) {
    local_44 = 0x5a;
  }
  else {
    uVar3 = *(ushort *)(this + 0x2a6) & 0xf;
    if ((int)skills._6220_4_ < (int)(*(ushort *)(this + 0x2a6) & 0xf)) {
      uVar3 = skills._6220_4_;
    }
    if (uVar3 < 0xb) {
      local_44 = *(int *)(&DAT_0143c0e0 + (ulong)uVar3 * 4);
      iVar12 = 0x60;
      if (local_44 < 1) goto LAB_010570b9;
    }
    else {
      local_44 = 0x60;
    }
  }
  iVar12 = local_44;
LAB_010570b9:
  pTVar10 = this + 0x2f0;
  iVar11 = 0;
  pTVar6 = pTVar10;
  do {
    if (*(int *)pTVar6 == -1) goto LAB_010570e2;
    iVar11 = iVar11 + 1;
    pTVar6 = pTVar6 + 8;
  } while (iVar12 != iVar11);
  iVar11 = iVar12;
LAB_010570e2:
  iVar4 = iVar11 + 1;
  if (iVar4 < iVar12) {
    do {
      while (lVar9 = (long)iVar4, *(int *)(this + lVar9 * 8 + 0x2f0) == -1) {
        iVar4 = iVar4 + 1;
        if (iVar12 == iVar4) goto LAB_01057130;
      }
      iVar4 = iVar4 + 1;
      lVar13 = (long)iVar11;
      iVar11 = iVar11 + 1;
      *(undefined8 *)(this + lVar13 * 8 + 0x2f0) = *(undefined8 *)(this + lVar9 * 8 + 0x2f0);
      *(undefined4 *)(this + lVar9 * 8 + 0x2f0) = 0xffffffff;
    } while (iVar4 < iVar12);
  }
LAB_01057130:
  if (1 < iVar11) {
    lVar9 = 0;
    pTVar6 = pTVar10;
    do {
      iVar12 = (int)lVar9 + 1;
      lVar13 = lVar9;
      if (iVar12 < iVar11) {
        iVar4 = iVar12;
        do {
          while( true ) {
            lVar9 = (long)iVar4;
            iVar5 = *(int *)(this + lVar13 * 8 + 0x2f0);
            iVar1 = *(int *)(this + lVar9 * 8 + 0x2f0);
            if (iVar1 <= iVar5) break;
            iVar4 = iVar4 + 1;
            lVar13 = lVar9;
            if (iVar11 == iVar4) goto LAB_010571c4;
          }
          if (iVar5 <= iVar1) {
            uVar7 = 0;
            if (-1 < iVar1) {
              uVar7 = (ulong)(byte)this[lVar9 * 8 + 0x2f7];
            }
            uVar8 = 0;
            if (-1 < iVar5) {
              uVar8 = (ulong)(byte)this[lVar13 * 8 + 0x2f7];
            }
            if (*(float *)(item_modifiers + uVar8 * 0x138 + 0x130) <=
                *(float *)(item_modifiers + uVar7 * 0x138 + 0x130) &&
                *(float *)(item_modifiers + uVar7 * 0x138 + 0x130) !=
                *(float *)(item_modifiers + uVar8 * 0x138 + 0x130)) {
              lVar13 = (long)iVar4;
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar11 != iVar4);
      }
LAB_010571c4:
      iVar4 = *(int *)pTVar6;
      iVar5 = *(int *)(pTVar6 + 4);
      *(undefined8 *)pTVar6 = *(undefined8 *)(this + lVar13 * 8 + 0x2f0);
      lVar9 = (long)iVar12;
      *(int *)(pTVar10 + lVar13 * 8) = iVar4;
      *(int *)(pTVar10 + lVar13 * 8 + 4) = iVar5;
      pTVar6 = pTVar6 + 8;
    } while (iVar11 + -1 != iVar12);
  }
  lVar9 = item_kinds;
  if (0 < local_44) {
    local_48 = 0;
    do {
      for (pTVar10 = this + 0x2f4; this + (ulong)(local_44 - 1) * 8 + 0x2f4 != pTVar10;
          pTVar10 = pTVar10 + 8) {
        iVar12 = *(int *)(pTVar10 + -4);
        if (iVar12 < 0) {
          iVar11 = 0;
        }
        else {
          fVar15 = (float)*(int *)(lVar9 + 0xcc0 + (long)iVar12 * 0xd28) *
                   *(float *)(item_modifiers + (ulong)(byte)pTVar10[3] * 0x138 + 0x130);
          fVar14 = floorf(fVar15);
          iVar11 = (int)fVar14 + 1;
          if (fVar15 - fVar14 <= 0.5) {
            iVar11 = (int)fVar14;
          }
        }
        iVar4 = *(int *)(pTVar10 + 4);
        iVar5 = 0;
        if (-1 < iVar4) {
          fVar15 = (float)*(int *)(lVar9 + 0xcc0 + (long)iVar4 * 0xd28) *
                   *(float *)(item_modifiers + (ulong)(byte)pTVar10[0xb] * 0x138 + 0x130);
          fVar14 = floorf(fVar15);
          iVar5 = (int)fVar14;
          if (0.5 < fVar15 - fVar14) {
            iVar5 = (int)fVar14 + 1;
          }
        }
        if ((iVar11 < iVar5) || ((iVar5 == iVar11 && (iVar4 < iVar12)))) {
          uVar2 = *(undefined4 *)pTVar10;
          *(int *)(pTVar10 + -4) = iVar4;
          *(int *)(pTVar10 + 4) = iVar12;
          *(undefined4 *)pTVar10 = *(undefined4 *)(pTVar10 + 8);
          *(undefined4 *)(pTVar10 + 8) = uVar2;
        }
      }
      local_48 = local_48 + 1;
    } while (local_48 != local_44);
  }
  return;
}

