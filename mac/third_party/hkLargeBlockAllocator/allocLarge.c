// hkLargeBlockAllocator::_allocLarge(unsigned long)  macOS 0x1008013b0

long FUN_1008013b0(long param_1,ulong param_2)

{
  byte *pbVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  
  uVar5 = 0;
  if ((param_2 >> 8 != 0) && (uVar5 = 0x1f, param_2 < 0x1000000)) {
    iVar16 = (int)(param_2 >> 8);
    uVar5 = iVar16 + 0xfff00U >> 0x10 & 8;
    iVar16 = iVar16 << (sbyte)uVar5;
    uVar9 = iVar16 + 0x7f000U >> 0x10 & 4;
    iVar16 = iVar16 << (sbyte)uVar9;
    uVar10 = iVar16 + 0x3c000U >> 0x10 & 2;
    iVar3 = -(uVar5 | uVar9 | uVar10);
    uVar5 = (uint)(iVar16 << (sbyte)uVar10) >> 0xf;
    uVar5 = (uint)(param_2 >> ((char)iVar3 + '\x15' + (char)uVar5 & 0x3fU)) & 1 |
            (iVar3 + 0xe + uVar5) * 2;
  }
  uVar17 = (ulong)-(int)param_2;
  lVar7 = *(long *)(param_1 + 0x38 + (long)(int)uVar5 * 8);
  lVar13 = 0;
  if (lVar7 == 0) {
    lVar21 = 0;
  }
  else {
    bVar8 = 0;
    if (uVar5 != 0x1f) {
      bVar8 = 0x39 - (char)((int)uVar5 >> 1);
    }
    lVar20 = param_2 << (bVar8 & 0x3f);
    lVar21 = 0;
    lVar14 = 0;
    uVar18 = uVar17;
    do {
      lVar13 = lVar7;
      uVar6 = *(ulong *)(lVar13 + 8) & 0xfffffffffffffffc;
      uVar17 = uVar6 - param_2;
      if (uVar17 < uVar18) {
        uVar18 = uVar17;
        lVar21 = lVar13;
        if (uVar6 == param_2) break;
      }
      uVar17 = uVar18;
      lVar2 = *(long *)(lVar13 + 0x28);
      lVar7 = *(long *)(lVar13 + 0x20 + (lVar20 >> 0x3f) * -8);
      lVar13 = lVar14;
      if (lVar2 != lVar7 && lVar2 != 0) {
        lVar13 = lVar2;
      }
      lVar20 = lVar20 * 2;
      lVar14 = lVar13;
      uVar18 = uVar17;
    } while (lVar7 != 0);
  }
  if ((lVar13 == 0) && (lVar21 == 0)) {
    uVar5 = 2 << ((byte)uVar5 & 0x1f);
    uVar5 = (-uVar5 | uVar5) & *(uint *)(param_1 + 0x18);
    if (uVar5 != 0) {
      uVar19 = (-uVar5 & uVar5) - 1;
      uVar5 = uVar19 >> 0xc & 0x10;
      uVar19 = uVar19 >> (sbyte)uVar5;
      uVar9 = uVar19 >> 5 & 8;
      uVar19 = uVar19 >> (sbyte)uVar9;
      uVar10 = uVar19 >> 2 & 4;
      uVar19 = uVar19 >> (sbyte)uVar10;
      uVar11 = uVar19 >> 1 & 2;
      uVar19 = uVar19 >> (sbyte)uVar11;
      uVar12 = uVar19 >> 1 & 1;
      lVar13 = *(long *)(param_1 + 0x38 +
                        (ulong)((uVar19 >> (sbyte)uVar12) +
                               (uVar5 | uVar9 | uVar10 | uVar11 | uVar12)) * 8);
      goto LAB_100801534;
    }
  }
  else {
LAB_100801534:
    while (lVar13 != 0) {
      do {
        lVar7 = lVar13;
        uVar18 = (*(ulong *)(lVar7 + 8) & 0xfffffffffffffffc) - param_2;
        if (uVar18 < uVar17) {
          lVar21 = lVar7;
          uVar17 = uVar18;
        }
        else {
        }
        lVar13 = *(long *)(lVar7 + 0x20);
      } while (*(long *)(lVar7 + 0x20) != 0);
      lVar13 = *(long *)(lVar7 + 0x28);
    }
  }
  if (lVar21 == 0) {
    return 0;
  }
  lVar7 = *(long *)(lVar21 + 0x18);
  lVar13 = *(long *)(lVar21 + 0x30);
  if (lVar7 == lVar21) {
    if (*(long *)(lVar21 + 0x28) == 0) {
      lVar7 = 0;
      if (*(long *)(lVar21 + 0x20) == 0) goto LAB_1008015d7;
      puVar4 = (undefined8 *)(lVar21 + 0x20);
      lVar20 = *(long *)(lVar21 + 0x20);
    }
    else {
      puVar4 = (undefined8 *)(lVar21 + 0x28);
      lVar20 = *(long *)(lVar21 + 0x28);
    }
    do {
      do {
        lVar7 = lVar20;
        puVar15 = puVar4;
        puVar4 = (undefined8 *)(lVar7 + 0x28);
        lVar20 = *(long *)(lVar7 + 0x28);
      } while (*(long *)(lVar7 + 0x28) != 0);
      puVar4 = (undefined8 *)(lVar7 + 0x20);
      lVar20 = *(long *)(lVar7 + 0x20);
    } while (*(long *)(lVar7 + 0x20) != 0);
    *puVar15 = 0;
  }
  else {
    lVar20 = *(long *)(lVar21 + 0x10);
    *(long *)(lVar20 + 0x18) = lVar7;
    *(long *)(lVar7 + 0x10) = lVar20;
  }
LAB_1008015d7:
  if (lVar13 != 0) {
    if (*(long *)(param_1 + 0x38 + (ulong)*(uint *)(lVar21 + 0x38) * 8) == lVar21) {
      *(long *)(param_1 + 0x38 + (ulong)*(uint *)(lVar21 + 0x38) * 8) = lVar7;
      if (lVar7 == 0) {
        *(uint *)(param_1 + 0x18) =
             *(uint *)(param_1 + 0x18) & ~(1 << (*(byte *)(lVar21 + 0x38) & 0x1f));
        goto LAB_10080163e;
      }
    }
    else {
      if (*(long *)(lVar13 + 0x20) == lVar21) {
        *(long *)(lVar13 + 0x20) = lVar7;
      }
      else {
        *(long *)(lVar13 + 0x28) = lVar7;
      }
      if (lVar7 == 0) goto LAB_10080163e;
    }
    *(long *)(lVar7 + 0x30) = lVar13;
    lVar13 = *(long *)(lVar21 + 0x20);
    if (lVar13 != 0) {
      *(long *)(lVar7 + 0x20) = lVar13;
      *(long *)(lVar13 + 0x30) = lVar7;
    }
    lVar13 = *(long *)(lVar21 + 0x28);
    if (lVar13 != 0) {
      *(long *)(lVar7 + 0x28) = lVar13;
      *(long *)(lVar13 + 0x30) = lVar7;
    }
  }
LAB_10080163e:
  if (uVar17 < 0x100) {
    uVar18 = uVar17 + param_2;
    *(ulong *)(lVar21 + 8) = uVar18 | 3;
    pbVar1 = (byte *)(lVar21 + 8 + uVar18);
    *pbVar1 = *pbVar1 | 1;
    *(ulong *)(param_1 + 0x1a0) = uVar18 + *(long *)(param_1 + 0x1a0);
    *(ulong *)(param_1 + 0x1a8) = (uVar17 - 0x10) + param_2 + *(long *)(param_1 + 0x1a8);
  }
  else {
    *(ulong *)(lVar21 + 8) = param_2 | 3;
    *(ulong *)(param_1 + 0x1a0) = param_2 + *(long *)(param_1 + 0x1a0);
    *(ulong *)(param_1 + 0x1a8) = (param_2 - 0x10) + *(long *)(param_1 + 0x1a8);
    *(ulong *)(param_2 + 8 + lVar21) = uVar17 | 1;
    *(ulong *)(lVar21 + param_2 + uVar17) = uVar17;
    FUN_100801270(param_1,lVar21 + param_2);
  }
  return lVar21 + 0x10;
}

