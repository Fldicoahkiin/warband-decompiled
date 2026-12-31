// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>>(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>&)  Linux 0x12f80f0

/* WARNING: Removing unreachable block (ram,0x012f81da) */
/* WARNING: Removing unreachable block (ram,0x012f8124) */
/* WARNING: Removing unreachable block (ram,0x012f81c4) */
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
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  byte bVar9;
  undefined4 in_EAX;
  uint uVar10;
  int iVar11;
  long *plVar12;
  uint uVar13;
  float *pfVar14;
  undefined1 auVar15 [16];
  
  if (*(ushort *)(param_1 + 0x1c) != 0) {
    pfVar14 = (float *)((ulong)*(ushort *)(param_1 + 0x1c) * 0x20 + *(long *)param_1);
    iVar4 = *(int *)(param_2 + 8);
    auVar7._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar14[5] &&
                          pfVar14[1] <= *(float *)(param_3 + 0x24));
    auVar7._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar14[4] &&
                          *pfVar14 <= *(float *)(param_3 + 0x20));
    auVar7._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar14[6] &&
                          pfVar14[2] <= *(float *)(param_3 + 0x28));
    auVar7._12_4_ =
         -(uint)(*(float *)(param_3 + 0x1c) <= 0.0 && pfVar14[3] <= *(float *)(param_3 + 0x2c));
    uVar10 = movmskps(in_EAX,auVar7);
    if ((uVar10 & 7) == 7) {
      do {
        uVar2 = *(ushort *)(pfVar14 + 7);
        if (uVar2 == 0) goto LAB_012f826b;
        while( true ) {
          lVar5 = *(long *)param_1;
          uVar3 = *(ushort *)((long)pfVar14 + 0x1e);
          pfVar1 = (float *)(lVar5 + (ulong)uVar2 * 0x20);
          pfVar14 = (float *)((ulong)uVar3 * 0x20 + lVar5);
          auVar15._0_4_ =
               -(uint)(*pfVar1 <= *(float *)(param_3 + 0x20) &&
                      *(float *)(param_3 + 0x10) <= pfVar1[4]);
          auVar15._4_4_ =
               -(uint)(pfVar1[1] <= *(float *)(param_3 + 0x24) &&
                      *(float *)(param_3 + 0x14) <= pfVar1[5]);
          auVar15._8_4_ =
               -(uint)(pfVar1[2] <= *(float *)(param_3 + 0x28) &&
                      *(float *)(param_3 + 0x18) <= pfVar1[6]);
          auVar15._12_4_ =
               -(uint)(pfVar1[3] <= *(float *)(param_3 + 0x2c) && *(float *)(param_3 + 0x1c) <= 0.0)
          ;
          uVar10 = movmskps((int)lVar5,auVar15);
          auVar8._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar14[5] &&
                                pfVar14[1] <= *(float *)(param_3 + 0x24));
          auVar8._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar14[4] &&
                                *pfVar14 <= *(float *)(param_3 + 0x20));
          auVar8._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar14[6] &&
                                pfVar14[2] <= *(float *)(param_3 + 0x28));
          auVar8._12_4_ =
               -(uint)(*(float *)(param_3 + 0x1c) <= 0.0 && pfVar14[3] <= *(float *)(param_3 + 0x2c)
                      );
          uVar13 = movmskps(uVar10 & 7,auVar8);
          bVar9 = ((uVar13 & 7) == 7) * '\x02' | (uVar10 & 7) == 7;
          if (bVar9 == 2) break;
          if (bVar9 == 3) {
            uVar10 = *(uint *)(param_2 + 8);
            if (uVar10 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2);
              uVar10 = *(uint *)(param_2 + 8);
            }
            *(uint *)(param_2 + 8) = uVar10 + 1;
            *(ushort *)(*(long *)param_2 + (long)(int)uVar10 * 2) = uVar3;
LAB_012f8186:
            pfVar14 = pfVar1;
            break;
          }
          if (bVar9 == 1) goto LAB_012f8186;
          while( true ) {
            if (*(int *)(param_2 + 8) <= iVar4) {
              return;
            }
            iVar11 = *(int *)(param_2 + 8) + -1;
            *(int *)(param_2 + 8) = iVar11;
            pfVar14 = (float *)((ulong)*(ushort *)(*(long *)param_2 + (long)iVar11 * 2) * 0x20 +
                               *(long *)param_1);
            uVar2 = *(ushort *)(pfVar14 + 7);
            if (uVar2 != 0) break;
LAB_012f826b:
            plVar6 = *(long **)param_3;
            plVar12 = (long *)plVar6[1];
            uVar10 = *(uint *)(plVar12 + 1);
            if (uVar10 == (*(uint *)((long)plVar12 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar12,0x10);
              uVar10 = *(uint *)(plVar12 + 1);
            }
            *(uint *)(plVar12 + 1) = uVar10 + 1;
            plVar12 = (long *)((long)(int)uVar10 * 0x10 + *plVar12);
            *plVar12 = plVar6[2];
            plVar12[1] = *(long *)((ulong)*(ushort *)((long)pfVar14 + 0x1e) * 0x10 + *plVar6);
          }
        }
      } while( true );
    }
  }
  return;
}

