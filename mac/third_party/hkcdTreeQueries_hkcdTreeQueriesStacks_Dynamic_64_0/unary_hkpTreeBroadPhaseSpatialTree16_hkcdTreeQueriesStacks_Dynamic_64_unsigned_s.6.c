// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>  macOS 0x100790580

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>
   >(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
               (hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,
               CoherentKineticAabbOverlapsWrapper *param_3)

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
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  bool bVar14;
  byte bVar15;
  long lVar16;
  long lVar17;
  bool bVar18;
  long *plVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  if ((ulong)*(ushort *)(param_1 + 0x1c) != 0) {
    lVar16 = *(long *)param_1;
    lVar12 = (ulong)*(ushort *)(param_1 + 0x1c) * 0x20;
    fVar22 = *(float *)(lVar16 + 0x10 + lVar12);
    if ((((*(float *)(param_3 + 0x50) <= fVar22) &&
         (fVar20 = *(float *)(lVar16 + 0x14 + lVar12), *(float *)(param_3 + 0x54) <= fVar20)) &&
        (fVar21 = *(float *)(lVar16 + 0x18 + lVar12), *(float *)(param_3 + 0x58) <= fVar21)) &&
       (((fVar23 = *(float *)(lVar16 + lVar12),
         fVar23 < *(float *)(param_3 + 0x60) || fVar23 == *(float *)(param_3 + 0x60) &&
         (fVar24 = *(float *)(lVar16 + 4 + lVar12),
         fVar24 < *(float *)(param_3 + 100) || fVar24 == *(float *)(param_3 + 100))) &&
        (fVar25 = *(float *)(lVar16 + 8 + lVar12),
        fVar25 < *(float *)(param_3 + 0x68) || fVar25 == *(float *)(param_3 + 0x68))))) {
      iVar8 = *(int *)(param_2 + 8);
      lVar16 = lVar16 + lVar12;
LAB_100790680:
      if ((ulong)*(ushort *)(lVar16 + 0x1c) != 0) goto code_r0x000100790690;
      plVar9 = *(long **)param_3;
      bVar14 = false;
      bVar18 = false;
      if (((*(float *)(param_3 + 0x10) <= fVar22) &&
          (bVar18 = false, *(float *)(param_3 + 0x14) <= fVar20)) &&
         ((bVar18 = false, *(float *)(param_3 + 0x18) <= fVar21 &&
          ((bVar18 = false,
           fVar23 < *(float *)(param_3 + 0x20) || fVar23 == *(float *)(param_3 + 0x20) &&
           (bVar18 = false,
           fVar24 < *(float *)(param_3 + 0x24) || fVar24 == *(float *)(param_3 + 0x24))))))) {
        bVar18 = fVar25 < *(float *)(param_3 + 0x28) || fVar25 == *(float *)(param_3 + 0x28);
      }
      if ((((*(float *)(param_3 + 0x30) <= fVar22) && (*(float *)(param_3 + 0x34) <= fVar20)) &&
          (*(float *)(param_3 + 0x38) <= fVar21)) &&
         ((fVar23 < *(float *)(param_3 + 0x40) || fVar23 == *(float *)(param_3 + 0x40) &&
          (fVar24 < *(float *)(param_3 + 0x44) || fVar24 == *(float *)(param_3 + 0x44))))) {
        bVar14 = fVar25 < *(float *)(param_3 + 0x48) || fVar25 == *(float *)(param_3 + 0x48);
      }
      lVar16 = *(long *)(*plVar9 + (ulong)*(ushort *)(lVar16 + 0x1e) * 0x10);
      if (lVar16 != plVar9[3]) {
        bVar15 = bVar14 * '\x02' | bVar18;
        if (bVar15 == 2) {
          plVar19 = (long *)plVar9[1];
        }
        else {
          if (bVar15 != 1) goto LAB_1007909a0;
          plVar19 = (long *)plVar9[2];
        }
        uVar11 = *(uint *)(plVar19 + 1);
        if (uVar11 == (*(uint *)((long)plVar19 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,plVar19,0x10);
          uVar11 = *(uint *)(plVar19 + 1);
        }
        *(uint *)(plVar19 + 1) = uVar11 + 1;
        lVar12 = *plVar19;
        *(long *)(lVar12 + (long)(int)uVar11 * 0x10) = plVar9[3];
        *(long *)(lVar12 + 8 + (long)(int)uVar11 * 0x10) = lVar16;
      }
      goto LAB_1007909a0;
    }
  }
  return;
code_r0x000100790690:
  lVar12 = *(long *)param_1;
  lVar17 = (ulong)*(ushort *)(lVar16 + 0x1c) * 0x20;
  fVar22 = *(float *)(lVar12 + 0x10 + lVar17);
  fVar20 = *(float *)(lVar12 + 0x14 + lVar17);
  fVar21 = *(float *)(lVar12 + 0x18 + lVar17);
  fVar23 = *(float *)(lVar12 + lVar17);
  fVar24 = *(float *)(lVar12 + 4 + lVar17);
  fVar25 = *(float *)(lVar12 + 8 + lVar17);
  uVar7 = *(ushort *)(lVar16 + 0x1e);
  lVar13 = (ulong)uVar7 * 0x20;
  fVar1 = *(float *)(lVar12 + 0x10 + lVar13);
  fVar2 = *(float *)(lVar12 + 0x14 + lVar13);
  fVar3 = *(float *)(lVar12 + 0x18 + lVar13);
  fVar4 = *(float *)(lVar12 + lVar13);
  fVar5 = *(float *)(lVar12 + 4 + lVar13);
  fVar6 = *(float *)(lVar12 + 8 + lVar13);
  bVar15 = 0;
  bVar18 = false;
  if (*(float *)(param_3 + 0x50) <= fVar22) {
    if (*(float *)(param_3 + 0x54) <= fVar20) {
      if (*(float *)(param_3 + 0x58) <= fVar21) {
        if (fVar23 < *(float *)(param_3 + 0x60) || fVar23 == *(float *)(param_3 + 0x60)) {
          if (fVar24 < *(float *)(param_3 + 100) || fVar24 == *(float *)(param_3 + 100)) {
            bVar18 = fVar25 < *(float *)(param_3 + 0x68) || fVar25 == *(float *)(param_3 + 0x68);
          }
          else {
            bVar18 = false;
          }
        }
        else {
          bVar18 = false;
        }
      }
      else {
        bVar18 = false;
      }
    }
    else {
      bVar18 = false;
    }
  }
  if (((*(float *)(param_3 + 0x50) <= fVar1) && (*(float *)(param_3 + 0x54) <= fVar2)) &&
     ((*(float *)(param_3 + 0x58) <= fVar3 &&
      (((fVar4 < *(float *)(param_3 + 0x60) || fVar4 == *(float *)(param_3 + 0x60) &&
        (fVar5 < *(float *)(param_3 + 100) || fVar5 == *(float *)(param_3 + 100))) &&
       (bVar15 = 2, *(float *)(param_3 + 0x68) <= fVar6 && fVar6 != *(float *)(param_3 + 0x68)))))))
  {
    bVar15 = 0;
  }
  bVar15 = bVar18 | bVar15;
  lVar16 = lVar17 + lVar12;
  if (bVar15 != 1) {
    if (bVar15 == 3) {
      uVar11 = *(uint *)(param_2 + 8);
      if (uVar11 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_2,2);
        uVar11 = *(uint *)(param_2 + 8);
      }
      *(uint *)(param_2 + 8) = uVar11 + 1;
      *(ushort *)(*(long *)param_2 + (long)(int)uVar11 * 2) = uVar7;
    }
    else {
      lVar16 = lVar13 + lVar12;
      fVar20 = fVar2;
      fVar21 = fVar3;
      fVar22 = fVar1;
      fVar23 = fVar4;
      fVar24 = fVar5;
      fVar25 = fVar6;
      if (bVar15 != 2) {
LAB_1007909a0:
        if (*(int *)(param_2 + 8) <= iVar8) {
          return;
        }
        iVar10 = *(int *)(param_2 + 8) + -1;
        *(int *)(param_2 + 8) = iVar10;
        lVar12 = *(long *)param_1;
        lVar13 = (ulong)*(ushort *)(*(long *)param_2 + (long)iVar10 * 2) * 0x20;
        lVar16 = lVar12 + lVar13;
        fVar22 = *(float *)(lVar12 + 0x10 + lVar13);
        fVar20 = *(float *)(lVar12 + 0x14 + lVar13);
        fVar21 = *(float *)(lVar12 + 0x18 + lVar13);
        fVar23 = *(float *)(lVar12 + lVar13);
        fVar24 = *(float *)(lVar12 + 4 + lVar13);
        fVar25 = *(float *)(lVar12 + 8 + lVar13);
      }
    }
  }
  goto LAB_100790680;
}

