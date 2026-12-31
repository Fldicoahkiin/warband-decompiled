// hkpPairCollisionFilter::disableCollisionsBetween(hkpEntity const*, hkpEntity const*)  macOS 0x1007b6430

ulong FUN_1007b6430(long param_1,ulong param_2,ulong param_3)

{
  hkMemoryAllocator *phVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar12 = param_3;
  uVar4 = param_2;
  if (param_2 < param_3) {
    uVar12 = param_2;
    uVar4 = param_3;
  }
  phVar1 = (hkMemoryAllocator *)(param_1 + 0x48);
  uVar5 = *(uint *)(param_1 + 0x54);
  lVar8 = 0;
  if (0 < (int)uVar5) {
    uVar7 = (uVar12 * 0x10000000 + uVar4 >> 4) * 0x9e3779b1 & (ulong)uVar5;
    lVar6 = *(long *)phVar1;
    uVar9 = *(ulong *)(lVar6 + 8 + uVar7 * 0x18);
    lVar8 = 0;
    if ((uVar9 != 0) && (uVar11 = *(ulong *)(lVar6 + uVar7 * 0x18), uVar11 != 0)) {
      lVar8 = 0;
      while ((uVar11 != uVar12 || (uVar9 != uVar4))) {
        uVar7 = (ulong)((int)uVar7 + 1U & uVar5);
        uVar9 = *(ulong *)(lVar6 + 8 + uVar7 * 0x18);
        if ((uVar9 == 0) || (uVar11 = *(ulong *)(lVar6 + uVar7 * 0x18), uVar11 == 0))
        goto LAB_1007b64d0;
      }
      lVar8 = *(long *)(lVar6 + 0x10 + uVar7 * 0x18);
    }
  }
LAB_1007b64d0:
  if ((int)uVar5 < *(int *)(param_1 + 0x50) * 2) {
    hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
    ::resizeTable(phVar1,0x3b87f60);
    uVar5 = *(uint *)(param_1 + 0x54);
  }
  uVar7 = (ulong)uVar5 & (uVar12 * 0x10000000 + uVar4 >> 4) * 0x9e3779b1;
  lVar6 = *(long *)phVar1;
  uVar9 = *(ulong *)(lVar6 + 8 + uVar7 * 0x18);
  while ((uVar9 != 0 && (uVar11 = *(ulong *)(lVar6 + uVar7 * 0x18), uVar11 != 0))) {
    if ((uVar11 == uVar12) && (iVar10 = 0, uVar9 == uVar4)) goto LAB_1007b654f;
    uVar7 = (ulong)((int)uVar7 + 1U & uVar5);
    uVar9 = *(ulong *)(lVar6 + 8 + uVar7 * 0x18);
  }
  iVar10 = 1;
LAB_1007b654f:
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + iVar10;
  lVar3 = uVar7 * 0x18;
  *(ulong *)(lVar6 + lVar3) = uVar12;
  *(ulong *)(lVar6 + 8 + lVar3) = uVar4;
  *(ulong *)(*(long *)(param_1 + 0x48) + 0x10 + lVar3) = lVar8 + 1U;
  if (((lVar8 == 0) && (lVar6 = FUN_1008bd930(param_2 + 0x20,param_3 + 0x20), lVar6 != 0)) &&
     (lVar3 = *(long *)(param_2 + 0x10), lVar3 != 0)) {
    *(int *)(lVar3 + 0xe8) = *(int *)(lVar3 + 0xe8) + 1;
    FUN_1007a9920(lVar6);
    piVar2 = (int *)(lVar3 + 0xe8);
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (*(char *)(lVar3 + 0xf0) == '\0')) {
      if (*(int *)(lVar3 + 0xe0) != 0) {
        FUN_1007c1bc0(lVar3);
      }
      if ((*(int *)(lVar3 + 0x100) == 1) && (*(int *)(lVar3 + 0xe4) != 0)) {
        FUN_1007c1be0(lVar3);
      }
    }
  }
  return lVar8 + 1U & 0xffffffff;
}

