// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>>  macOS 0x1007909c0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>
   >(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>>
               (hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,
               AabbOverlapsNoEarlyExitWrapper *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  byte bVar14;
  long lVar15;
  long lVar16;
  bool bVar17;
  
  if ((ulong)*(ushort *)(param_1 + 0x1c) != 0) {
    lVar15 = *(long *)param_1;
    lVar12 = (ulong)*(ushort *)(param_1 + 0x1c) * 0x20;
    pfVar1 = (float *)(lVar15 + 0x10 + lVar12);
    if ((((*(float *)(param_3 + 0x10) < *pfVar1 || *(float *)(param_3 + 0x10) == *pfVar1) &&
         (pfVar1 = (float *)(lVar15 + 0x14 + lVar12),
         *(float *)(param_3 + 0x14) < *pfVar1 || *(float *)(param_3 + 0x14) == *pfVar1)) &&
        (pfVar1 = (float *)(lVar15 + 0x18 + lVar12),
        *(float *)(param_3 + 0x18) < *pfVar1 || *(float *)(param_3 + 0x18) == *pfVar1)) &&
       (((*(float *)(lVar15 + lVar12) < *(float *)(param_3 + 0x20) ||
          *(float *)(lVar15 + lVar12) == *(float *)(param_3 + 0x20) &&
         (fVar2 = *(float *)(lVar15 + 4 + lVar12),
         fVar2 < *(float *)(param_3 + 0x24) || fVar2 == *(float *)(param_3 + 0x24))) &&
        (fVar2 = *(float *)(lVar15 + 8 + lVar12),
        fVar2 < *(float *)(param_3 + 0x28) || fVar2 == *(float *)(param_3 + 0x28))))) {
      iVar7 = *(int *)(param_2 + 8);
      lVar15 = lVar15 + lVar12;
LAB_100790a76:
      if ((ulong)*(ushort *)(lVar15 + 0x1c) != 0) goto code_r0x000100790a82;
      plVar8 = *(long **)param_3;
      plVar9 = (long *)plVar8[1];
      uVar11 = *(uint *)(plVar9 + 1);
      if (uVar11 == (*(uint *)((long)plVar9 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,plVar9,0x10);
        uVar11 = *(uint *)(plVar9 + 1);
      }
      *(uint *)(plVar9 + 1) = uVar11 + 1;
      lVar12 = *plVar9;
      *(long *)(lVar12 + (long)(int)uVar11 * 0x10) = plVar8[2];
      *(undefined8 *)(lVar12 + 8 + (long)(int)uVar11 * 0x10) =
           *(undefined8 *)(*plVar8 + (ulong)*(ushort *)(lVar15 + 0x1e) * 0x10);
      goto LAB_100790b4e;
    }
  }
  return;
code_r0x000100790a82:
  lVar12 = *(long *)param_1;
  lVar16 = (ulong)*(ushort *)(lVar15 + 0x1c) * 0x20;
  uVar6 = *(ushort *)(lVar15 + 0x1e);
  lVar13 = (ulong)uVar6 * 0x20;
  fVar2 = *(float *)(lVar12 + 4 + lVar13);
  fVar3 = *(float *)(lVar12 + 8 + lVar13);
  fVar4 = *(float *)(param_3 + 0x10);
  bVar14 = 0;
  pfVar1 = (float *)(lVar12 + 0x10 + lVar16);
  bVar17 = false;
  if (fVar4 < *pfVar1 || fVar4 == *pfVar1) {
    pfVar1 = (float *)(lVar12 + 0x14 + lVar16);
    if (*(float *)(param_3 + 0x14) < *pfVar1 || *(float *)(param_3 + 0x14) == *pfVar1) {
      pfVar1 = (float *)(lVar12 + 0x18 + lVar16);
      if (*(float *)(param_3 + 0x18) < *pfVar1 || *(float *)(param_3 + 0x18) == *pfVar1) {
        if (*(float *)(lVar12 + lVar16) < *(float *)(param_3 + 0x20) ||
            *(float *)(lVar12 + lVar16) == *(float *)(param_3 + 0x20)) {
          fVar5 = *(float *)(lVar12 + 4 + lVar16);
          if (fVar5 < *(float *)(param_3 + 0x24) || fVar5 == *(float *)(param_3 + 0x24)) {
            fVar5 = *(float *)(lVar12 + 8 + lVar16);
            bVar17 = fVar5 < *(float *)(param_3 + 0x28) || fVar5 == *(float *)(param_3 + 0x28);
          }
          else {
            bVar17 = false;
          }
        }
        else {
          bVar17 = false;
        }
      }
      else {
        bVar17 = false;
      }
    }
    else {
      bVar17 = false;
    }
  }
  if (((fVar4 <= *(float *)(lVar12 + 0x10 + lVar13)) &&
      (*(float *)(param_3 + 0x14) <= *(float *)(lVar12 + 0x14 + lVar13))) &&
     ((*(float *)(param_3 + 0x18) <= *(float *)(lVar12 + 0x18 + lVar13) &&
      (((*(float *)(lVar12 + lVar13) < *(float *)(param_3 + 0x20) ||
         *(float *)(lVar12 + lVar13) == *(float *)(param_3 + 0x20) &&
        (fVar2 < *(float *)(param_3 + 0x24) || fVar2 == *(float *)(param_3 + 0x24))) &&
       (bVar14 = 2, *(float *)(param_3 + 0x28) <= fVar3 && fVar3 != *(float *)(param_3 + 0x28)))))))
  {
    bVar14 = 0;
  }
  bVar14 = bVar17 | bVar14;
  lVar15 = lVar16 + lVar12;
  if (bVar14 != 1) {
    if (bVar14 == 3) {
      uVar11 = *(uint *)(param_2 + 8);
      if (uVar11 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_2,2);
        uVar11 = *(uint *)(param_2 + 8);
      }
      *(uint *)(param_2 + 8) = uVar11 + 1;
      *(ushort *)(*(long *)param_2 + (long)(int)uVar11 * 2) = uVar6;
    }
    else {
      lVar15 = lVar13 + lVar12;
      if (bVar14 != 2) {
LAB_100790b4e:
        if (*(int *)(param_2 + 8) <= iVar7) {
          return;
        }
        iVar10 = *(int *)(param_2 + 8) + -1;
        *(int *)(param_2 + 8) = iVar10;
        lVar15 = (ulong)*(ushort *)(*(long *)param_2 + (long)iVar10 * 2) * 0x20 + *(long *)param_1;
      }
    }
  }
  goto LAB_100790a76;
}

