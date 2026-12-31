// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>  macOS 0x100790010

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>
   >(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
               (hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,
               KineticAabbOverlapsWrapper *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  byte bVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  if ((ulong)*(ushort *)(param_1 + 0x1c) != 0) {
    iVar8 = *(int *)(param_2 + 8);
    lVar15 = *(long *)param_1;
    lVar13 = (ulong)*(ushort *)(param_1 + 0x1c) * 0x20;
    fVar23 = *(float *)(lVar15 + 0x10 + lVar13);
    fVar22 = *(float *)(lVar15 + 0x14 + lVar13);
    fVar26 = *(float *)(lVar15 + 0x18 + lVar13);
    fVar27 = *(float *)(lVar15 + lVar13);
    fVar25 = *(float *)(lVar15 + 4 + lVar13);
    fVar24 = *(float *)(lVar15 + 8 + lVar13);
    bVar18 = false;
    bVar21 = false;
    if ((((*(float *)(param_3 + 0x10) <= fVar23) &&
         (bVar21 = false, *(float *)(param_3 + 0x14) <= fVar22)) &&
        (bVar21 = false, *(float *)(param_3 + 0x18) <= fVar26)) &&
       ((bVar21 = false, fVar27 < *(float *)(param_3 + 0x20) || fVar27 == *(float *)(param_3 + 0x20)
        && (bVar21 = false,
           fVar25 < *(float *)(param_3 + 0x24) || fVar25 == *(float *)(param_3 + 0x24))))) {
      bVar21 = fVar24 < *(float *)(param_3 + 0x28) || fVar24 == *(float *)(param_3 + 0x28);
    }
    if (((*(float *)(param_3 + 0x30) <= fVar23) && (*(float *)(param_3 + 0x34) <= fVar22)) &&
       ((*(float *)(param_3 + 0x38) <= fVar26 &&
        ((fVar27 < *(float *)(param_3 + 0x40) || fVar27 == *(float *)(param_3 + 0x40) &&
         (fVar25 < *(float *)(param_3 + 0x44) || fVar25 == *(float *)(param_3 + 0x44))))))) {
      bVar18 = fVar24 < *(float *)(param_3 + 0x48) || fVar24 == *(float *)(param_3 + 0x48);
    }
    if (bVar18 || bVar21) {
      lVar15 = lVar15 + lVar13;
LAB_100790151:
      if ((ulong)*(ushort *)(lVar15 + 0x1c) != 0) goto code_r0x000100790161;
      plVar9 = *(long **)param_3;
      bVar18 = false;
      bVar21 = false;
      if ((((*(float *)(param_3 + 0x10) <= fVar23) &&
           (bVar21 = false, *(float *)(param_3 + 0x14) <= fVar22)) &&
          (bVar21 = false, *(float *)(param_3 + 0x18) <= fVar26)) &&
         ((bVar21 = false,
          fVar27 < *(float *)(param_3 + 0x20) || fVar27 == *(float *)(param_3 + 0x20) &&
          (bVar21 = false,
          fVar25 < *(float *)(param_3 + 0x24) || fVar25 == *(float *)(param_3 + 0x24))))) {
        bVar21 = fVar24 < *(float *)(param_3 + 0x28) || fVar24 == *(float *)(param_3 + 0x28);
      }
      if (((*(float *)(param_3 + 0x30) <= fVar23) && (*(float *)(param_3 + 0x34) <= fVar22)) &&
         ((*(float *)(param_3 + 0x38) <= fVar26 &&
          ((fVar27 < *(float *)(param_3 + 0x40) || fVar27 == *(float *)(param_3 + 0x40) &&
           (fVar25 < *(float *)(param_3 + 0x44) || fVar25 == *(float *)(param_3 + 0x44))))))) {
        bVar18 = fVar24 < *(float *)(param_3 + 0x48) || fVar24 == *(float *)(param_3 + 0x48);
      }
      lVar15 = *(long *)(*plVar9 + (ulong)*(ushort *)(lVar15 + 0x1e) * 0x10);
      if (lVar15 != plVar9[3]) {
        bVar20 = bVar18 * '\x02' | bVar21;
        if (bVar20 == 2) {
          plVar10 = (long *)plVar9[1];
          uVar12 = *(uint *)(plVar10 + 1);
          if (uVar12 == (*(uint *)((long)plVar10 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,plVar10,0x10);
            uVar12 = *(uint *)(plVar10 + 1);
          }
          *(uint *)(plVar10 + 1) = uVar12 + 1;
          lVar13 = *plVar10;
        }
        else {
          if (bVar20 != 1) goto LAB_100790558;
          plVar10 = (long *)plVar9[2];
          uVar12 = *(uint *)(plVar10 + 1);
          if (uVar12 == (*(uint *)((long)plVar10 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,plVar10,0x10);
            uVar12 = *(uint *)(plVar10 + 1);
          }
          *(uint *)(plVar10 + 1) = uVar12 + 1;
          lVar13 = *plVar10;
        }
        *(long *)(lVar13 + (long)(int)uVar12 * 0x10) = plVar9[3];
        *(long *)(lVar13 + 8 + (long)(int)uVar12 * 0x10) = lVar15;
      }
      goto LAB_100790558;
    }
  }
  return;
code_r0x000100790161:
  lVar13 = *(long *)param_1;
  lVar16 = (ulong)*(ushort *)(lVar15 + 0x1c) * 0x20;
  fVar23 = *(float *)(lVar13 + 0x10 + lVar16);
  fVar22 = *(float *)(lVar13 + 0x14 + lVar16);
  fVar26 = *(float *)(lVar13 + 0x18 + lVar16);
  fVar27 = *(float *)(lVar13 + lVar16);
  fVar25 = *(float *)(lVar13 + 4 + lVar16);
  fVar24 = *(float *)(lVar13 + 8 + lVar16);
  uVar7 = *(ushort *)(lVar15 + 0x1e);
  lVar14 = (ulong)uVar7 * 0x20;
  fVar1 = *(float *)(lVar13 + 0x10 + lVar14);
  fVar2 = *(float *)(lVar13 + 0x14 + lVar14);
  fVar3 = *(float *)(lVar13 + 0x18 + lVar14);
  fVar4 = *(float *)(lVar13 + lVar14);
  fVar5 = *(float *)(lVar13 + 4 + lVar14);
  fVar6 = *(float *)(lVar13 + 8 + lVar14);
  bVar18 = false;
  bVar21 = false;
  if ((((*(float *)(param_3 + 0x10) <= fVar23) &&
       (bVar21 = false, *(float *)(param_3 + 0x14) <= fVar22)) &&
      (bVar21 = false, *(float *)(param_3 + 0x18) <= fVar26)) &&
     ((bVar21 = false, fVar27 < *(float *)(param_3 + 0x20) || fVar27 == *(float *)(param_3 + 0x20)
      && (bVar21 = false,
         fVar25 < *(float *)(param_3 + 0x24) || fVar25 == *(float *)(param_3 + 0x24))))) {
    bVar21 = fVar24 < *(float *)(param_3 + 0x28) || fVar24 == *(float *)(param_3 + 0x28);
  }
  if (((*(float *)(param_3 + 0x30) <= fVar23) && (*(float *)(param_3 + 0x34) <= fVar22)) &&
     ((*(float *)(param_3 + 0x38) <= fVar26 &&
      ((fVar27 < *(float *)(param_3 + 0x40) || fVar27 == *(float *)(param_3 + 0x40) &&
       (fVar25 < *(float *)(param_3 + 0x44) || fVar25 == *(float *)(param_3 + 0x44))))))) {
    bVar18 = fVar24 < *(float *)(param_3 + 0x48) || fVar24 == *(float *)(param_3 + 0x48);
  }
  bVar19 = false;
  bVar17 = false;
  if ((((*(float *)(param_3 + 0x10) <= fVar1) &&
       (bVar17 = false, *(float *)(param_3 + 0x14) <= fVar2)) &&
      (bVar17 = false, *(float *)(param_3 + 0x18) <= fVar3)) &&
     ((bVar17 = false, fVar4 < *(float *)(param_3 + 0x20) || fVar4 == *(float *)(param_3 + 0x20) &&
      (bVar17 = false, fVar5 < *(float *)(param_3 + 0x24) || fVar5 == *(float *)(param_3 + 0x24)))))
  {
    bVar17 = fVar6 < *(float *)(param_3 + 0x28) || fVar6 == *(float *)(param_3 + 0x28);
  }
  if (((*(float *)(param_3 + 0x30) <= fVar1) && (*(float *)(param_3 + 0x34) <= fVar2)) &&
     ((*(float *)(param_3 + 0x38) <= fVar3 &&
      ((fVar4 < *(float *)(param_3 + 0x40) || fVar4 == *(float *)(param_3 + 0x40) &&
       (fVar5 < *(float *)(param_3 + 0x44) || fVar5 == *(float *)(param_3 + 0x44))))))) {
    bVar19 = fVar6 < *(float *)(param_3 + 0x48) || fVar6 == *(float *)(param_3 + 0x48);
  }
  bVar20 = (bVar19 | bVar17) * '\x02' | bVar18 | bVar21;
  lVar15 = lVar16 + lVar13;
  if (bVar20 != 1) {
    if (bVar20 == 3) {
      uVar12 = *(uint *)(param_2 + 8);
      if (uVar12 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_2,2);
        uVar12 = *(uint *)(param_2 + 8);
      }
      *(uint *)(param_2 + 8) = uVar12 + 1;
      *(ushort *)(*(long *)param_2 + (long)(int)uVar12 * 2) = uVar7;
    }
    else {
      lVar15 = lVar14 + lVar13;
      fVar22 = fVar2;
      fVar23 = fVar1;
      fVar24 = fVar6;
      fVar25 = fVar5;
      fVar26 = fVar3;
      fVar27 = fVar4;
      if (bVar20 != 2) {
LAB_100790558:
        if (*(int *)(param_2 + 8) <= iVar8) {
          return;
        }
        iVar11 = *(int *)(param_2 + 8) + -1;
        *(int *)(param_2 + 8) = iVar11;
        lVar13 = *(long *)param_1;
        lVar14 = (ulong)*(ushort *)(*(long *)param_2 + (long)iVar11 * 2) * 0x20;
        lVar15 = lVar13 + lVar14;
        fVar23 = *(float *)(lVar13 + 0x10 + lVar14);
        fVar22 = *(float *)(lVar13 + 0x14 + lVar14);
        fVar26 = *(float *)(lVar13 + 0x18 + lVar14);
        fVar27 = *(float *)(lVar13 + lVar14);
        fVar25 = *(float *)(lVar13 + 4 + lVar14);
        fVar24 = *(float *)(lVar13 + 8 + lVar14);
      }
    }
  }
  goto LAB_100790151;
}

