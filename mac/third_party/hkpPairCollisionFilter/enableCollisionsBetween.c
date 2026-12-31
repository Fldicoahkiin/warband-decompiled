// hkpPairCollisionFilter::enableCollisionsBetween(hkpEntity const*, hkpEntity const*)  macOS 0x1007b61c0

ulong FUN_1007b61c0(long param_1,ulong param_2,ulong param_3)

{
  Dummy *pDVar1;
  int *piVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  char cVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  
  uVar16 = param_3;
  uVar5 = param_2;
  if (param_2 < param_3) {
    uVar16 = param_2;
    uVar5 = param_3;
  }
  uVar13 = *(uint *)(param_1 + 0x54);
  if ((int)uVar13 < 1) {
    return 0;
  }
  pDVar1 = (Dummy *)(param_1 + 0x48);
  uVar17 = (uVar16 * 0x10000000 + uVar5 >> 4) * 0x9e3779b1;
  uVar11 = uVar13 & uVar17;
  lVar15 = *(long *)pDVar1;
  uVar12 = *(ulong *)(lVar15 + 8 + uVar11 * 0x18);
  if (uVar12 == 0) {
    return 0;
  }
  uVar14 = *(ulong *)(lVar15 + uVar11 * 0x18);
  if (uVar14 == 0) {
    return 0;
  }
  uVar7 = uVar11;
  uVar9 = uVar12;
  uVar8 = uVar14;
  while ((uVar8 != uVar16 || (uVar9 != uVar5))) {
    uVar7 = (ulong)((int)uVar7 + 1U & uVar13);
    uVar9 = *(ulong *)(lVar15 + 8 + uVar7 * 0x18);
    if (uVar9 == 0) {
      return 0;
    }
    uVar8 = *(ulong *)(lVar15 + uVar7 * 0x18);
    if (uVar8 == 0) {
      return 0;
    }
  }
  lVar3 = *(long *)(lVar15 + 0x10 + uVar7 * 0x18);
  if (lVar3 == 0) {
    return 0;
  }
  uVar9 = lVar3 - 1;
  if (uVar9 == 0) {
    do {
      iVar10 = (int)uVar11;
      if ((uVar14 == uVar16) && (uVar12 == uVar5)) goto LAB_1007b635d;
      uVar11 = (ulong)(iVar10 + 1U & uVar13);
      uVar12 = *(ulong *)(lVar15 + 8 + uVar11 * 0x18);
    } while ((uVar12 != 0) && (uVar14 = *(ulong *)(lVar15 + uVar11 * 0x18), uVar14 != 0));
    iVar10 = uVar13 + 1;
LAB_1007b635d:
    if (iVar10 <= (int)uVar13) {
      hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
      ::remove(pDVar1);
    }
  }
  else {
    if ((int)uVar13 < *(int *)(param_1 + 0x50) * 2) {
      hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
      ::resizeTable((hkMemoryAllocator *)pDVar1,0x3b87f60);
      uVar13 = *(uint *)(param_1 + 0x54);
      lVar15 = *(long *)(param_1 + 0x48);
    }
    uVar17 = uVar13 & uVar17;
    uVar12 = *(ulong *)(lVar15 + 8 + uVar17 * 0x18);
    if (uVar12 == 0) {
      iVar10 = 1;
    }
    else {
      uVar11 = *(ulong *)(lVar15 + uVar17 * 0x18);
      while (uVar11 != 0) {
        if ((uVar11 == uVar16) && (iVar10 = 0, uVar12 == uVar5)) goto LAB_1007b6373;
        uVar17 = (ulong)((int)uVar17 + 1U & uVar13);
        uVar12 = *(ulong *)(lVar15 + 8 + uVar17 * 0x18);
        if (uVar12 == 0) break;
        uVar11 = *(ulong *)(lVar15 + uVar17 * 0x18);
      }
      iVar10 = 1;
    }
LAB_1007b6373:
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + iVar10;
    lVar3 = uVar17 * 0x18;
    *(ulong *)(lVar15 + lVar3) = uVar16;
    *(ulong *)(lVar15 + 8 + lVar3) = uVar5;
    *(ulong *)(*(long *)(param_1 + 0x48) + 0x10 + lVar3) = uVar9;
  }
  if (uVar9 != 0) {
    return uVar9 & 0xffffffff;
  }
  plVar4 = *(long **)(param_1 + 0x58);
  if (((plVar4 == (long *)0x0) ||
      (cVar6 = (**(code **)(*plVar4 + 0x30))(plVar4,param_2 + 0x20,param_3 + 0x20), cVar6 != '\0'))
     && (lVar15 = *(long *)(param_2 + 0x10), lVar15 != 0)) {
    *(int *)(lVar15 + 0xe8) = *(int *)(lVar15 + 0xe8) + 1;
    FUN_1007bdba0(lVar15,param_2,param_3);
    piVar2 = (int *)(lVar15 + 0xe8);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      if (*(char *)(lVar15 + 0xf0) != '\0') {
        return 0;
      }
      if (*(int *)(lVar15 + 0xe0) != 0) {
        FUN_1007c1bc0(lVar15);
      }
      if (*(int *)(lVar15 + 0x100) != 1) {
        return 0;
      }
      if (*(int *)(lVar15 + 0xe4) != 0) {
        FUN_1007c1be0(lVar15);
      }
    }
  }
  return 0;
}

