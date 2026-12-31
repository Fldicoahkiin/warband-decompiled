// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>>(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>&)  Linux 0x12f8970

/* WARNING: Removing unreachable block (ram,0x012f8a58) */
/* WARNING: Removing unreachable block (ram,0x012f89a4) */
/* WARNING: Removing unreachable block (ram,0x012f8a42) */
/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>
   >(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>>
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
  int iVar9;
  float *pfVar10;
  long *plVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  undefined1 auVar16 [16];
  
  if (*(ushort *)(param_1 + 0x1c) != 0) {
    pfVar10 = (float *)((ulong)*(ushort *)(param_1 + 0x1c) * 0x20 + *(long *)param_1);
    iVar4 = *(int *)(param_2 + 8);
    auVar7._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar10[5] &&
                          pfVar10[1] <= *(float *)(param_3 + 0x24));
    auVar7._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar10[4] &&
                          *pfVar10 <= *(float *)(param_3 + 0x20));
    auVar7._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar10[6] &&
                          pfVar10[2] <= *(float *)(param_3 + 0x28));
    auVar7._12_4_ =
         -(uint)(*(float *)(param_3 + 0x1c) <= 0.0 && pfVar10[3] <= *(float *)(param_3 + 0x2c));
    uVar13 = movmskps((int)param_3,auVar7);
    if ((uVar13 & 7) == 7) {
      do {
        uVar2 = *(ushort *)(pfVar10 + 7);
        if (uVar2 == 0) goto LAB_012f8ae8;
        while( true ) {
          lVar5 = *(long *)param_1;
          uVar3 = *(ushort *)((long)pfVar10 + 0x1e);
          pfVar1 = (float *)(lVar5 + (ulong)uVar2 * 0x20);
          pfVar10 = (float *)((ulong)uVar3 * 0x20 + lVar5);
          auVar16._0_4_ =
               -(uint)(*pfVar1 <= *(float *)(param_3 + 0x20) &&
                      *(float *)(param_3 + 0x10) <= pfVar1[4]);
          auVar16._4_4_ =
               -(uint)(pfVar1[1] <= *(float *)(param_3 + 0x24) &&
                      *(float *)(param_3 + 0x14) <= pfVar1[5]);
          auVar16._8_4_ =
               -(uint)(pfVar1[2] <= *(float *)(param_3 + 0x28) &&
                      *(float *)(param_3 + 0x18) <= pfVar1[6]);
          auVar16._12_4_ =
               -(uint)(pfVar1[3] <= *(float *)(param_3 + 0x2c) && *(float *)(param_3 + 0x1c) <= 0.0)
          ;
          uVar13 = movmskps((int)lVar5,auVar16);
          auVar8._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar10[5] &&
                                pfVar10[1] <= *(float *)(param_3 + 0x24));
          auVar8._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar10[4] &&
                                *pfVar10 <= *(float *)(param_3 + 0x20));
          auVar8._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar10[6] &&
                                pfVar10[2] <= *(float *)(param_3 + 0x28));
          auVar8._12_4_ =
               -(uint)(*(float *)(param_3 + 0x1c) <= 0.0 && pfVar10[3] <= *(float *)(param_3 + 0x2c)
                      );
          uVar14 = movmskps(uVar13 & 7,auVar8);
          bVar12 = ((uVar14 & 7) == 7) * '\x02' | (uVar13 & 7) == 7;
          if (bVar12 == 2) break;
          if (bVar12 == 3) {
            uVar13 = *(uint *)(param_2 + 8);
            if (uVar13 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2);
              uVar13 = *(uint *)(param_2 + 8);
            }
            *(uint *)(param_2 + 8) = uVar13 + 1;
            *(ushort *)(*(long *)param_2 + (long)(int)uVar13 * 2) = uVar3;
LAB_012f8a06:
            pfVar10 = pfVar1;
            break;
          }
          if (bVar12 == 1) goto LAB_012f8a06;
          while( true ) {
            if (*(int *)(param_2 + 8) <= iVar4) {
              return;
            }
            iVar9 = *(int *)(param_2 + 8) + -1;
            *(int *)(param_2 + 8) = iVar9;
            pfVar10 = (float *)((ulong)*(ushort *)(*(long *)param_2 + (long)iVar9 * 2) * 0x20 +
                               *(long *)param_1);
            uVar2 = *(ushort *)(pfVar10 + 7);
            if (uVar2 != 0) break;
LAB_012f8ae8:
            plVar6 = *(long **)param_3;
            plVar15 = (long *)((ulong)*(ushort *)((long)pfVar10 + 0x1e) * 0x10 + *plVar6);
            if (plVar6[2] != *plVar15) {
              plVar11 = (long *)plVar6[1];
              uVar13 = *(uint *)(plVar11 + 1);
              if (uVar13 == (*(uint *)((long)plVar11 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar11,0x10);
                uVar13 = *(uint *)(plVar11 + 1);
              }
              *(uint *)(plVar11 + 1) = uVar13 + 1;
              plVar11 = (long *)((long)(int)uVar13 * 0x10 + *plVar11);
              *plVar11 = plVar6[2];
              plVar11[1] = *plVar15;
            }
          }
        }
      } while( true );
    }
  }
  return;
}

