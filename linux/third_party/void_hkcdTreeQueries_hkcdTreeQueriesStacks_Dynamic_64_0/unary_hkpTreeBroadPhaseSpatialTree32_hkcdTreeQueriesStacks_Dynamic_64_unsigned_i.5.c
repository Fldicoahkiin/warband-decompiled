// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>>(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>&)  Linux 0x1308290

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>
   >(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>>
               (hkpTreeBroadPhaseSpatialTree32 *param_1,Dynamic *param_2,
               AabbOverlapsNoEarlyExitWrapper *param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  float *pfVar10;
  long *plVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  
  if (*(uint *)(param_1 + 0x1c) != 0) {
    iVar2 = *(int *)(param_2 + 8);
    pfVar10 = (float *)((ulong)*(uint *)(param_1 + 0x1c) * 0x30 + *(long *)param_1);
    auVar6._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar10[5] &&
                          pfVar10[1] <= *(float *)(param_3 + 0x24));
    auVar6._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar10[4] &&
                          *pfVar10 <= *(float *)(param_3 + 0x20));
    auVar6._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar10[6] &&
                          pfVar10[2] <= *(float *)(param_3 + 0x28));
    auVar6._12_4_ =
         -(uint)(*(float *)(param_3 + 0x1c) <= pfVar10[7] &&
                pfVar10[3] <= *(float *)(param_3 + 0x2c));
    uVar13 = movmskps((int)param_3,auVar6);
    if ((uVar13 & 7) == 7) {
      do {
        fVar3 = pfVar10[9];
        if (fVar3 == 0.0) goto LAB_013083d9;
        while( true ) {
          fVar4 = pfVar10[10];
          pfVar1 = (float *)(*(long *)param_1 + (ulong)(uint)fVar3 * 0x30);
          pfVar10 = (float *)((ulong)(uint)fVar4 * 0x30 + *(long *)param_1);
          auVar8._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar1[5] &&
                                pfVar1[1] <= *(float *)(param_3 + 0x24));
          auVar8._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar1[4] &&
                                *pfVar1 <= *(float *)(param_3 + 0x20));
          auVar8._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar1[6] &&
                                pfVar1[2] <= *(float *)(param_3 + 0x28));
          auVar8._12_4_ =
               -(uint)(*(float *)(param_3 + 0x1c) <= pfVar1[7] &&
                      pfVar1[3] <= *(float *)(param_3 + 0x2c));
          uVar13 = movmskps((int)((ulong)(uint)fVar3 * 0x30),auVar8);
          auVar7._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar10[5] &&
                                pfVar10[1] <= *(float *)(param_3 + 0x24));
          auVar7._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar10[4] &&
                                *pfVar10 <= *(float *)(param_3 + 0x20));
          auVar7._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar10[6] &&
                                pfVar10[2] <= *(float *)(param_3 + 0x28));
          auVar7._12_4_ =
               -(uint)(*(float *)(param_3 + 0x1c) <= pfVar10[7] &&
                      pfVar10[3] <= *(float *)(param_3 + 0x2c));
          uVar14 = movmskps(uVar13 & 7,auVar7);
          bVar12 = ((uVar14 & 7) == 7) * '\x02' | (uVar13 & 7) == 7;
          if (bVar12 == 2) break;
          if (bVar12 == 3) {
            uVar13 = *(uint *)(param_2 + 8);
            if (uVar13 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
              uVar13 = *(uint *)(param_2 + 8);
            }
            *(uint *)(param_2 + 8) = uVar13 + 1;
            *(float *)(*(long *)param_2 + (long)(int)uVar13 * 4) = fVar4;
LAB_01308315:
            pfVar10 = pfVar1;
            break;
          }
          if (bVar12 == 1) goto LAB_01308315;
          while( true ) {
            if (*(int *)(param_2 + 8) <= iVar2) {
              return;
            }
            iVar9 = *(int *)(param_2 + 8) + -1;
            *(int *)(param_2 + 8) = iVar9;
            pfVar10 = (float *)((ulong)*(uint *)(*(long *)param_2 + (long)iVar9 * 4) * 0x30 +
                               *(long *)param_1);
            fVar3 = pfVar10[9];
            if (fVar3 != 0.0) break;
LAB_013083d9:
            plVar5 = *(long **)param_3;
            plVar15 = (long *)((ulong)(uint)pfVar10[10] * 0x10 + *plVar5);
            if (plVar5[2] != *plVar15) {
              plVar11 = (long *)plVar5[1];
              uVar13 = *(uint *)(plVar11 + 1);
              if (uVar13 == (*(uint *)((long)plVar11 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar11,0x10);
                uVar13 = *(uint *)(plVar11 + 1);
              }
              *(uint *)(plVar11 + 1) = uVar13 + 1;
              plVar11 = (long *)((long)(int)uVar13 * 0x10 + *plVar11);
              *plVar11 = plVar5[2];
              plVar11[1] = *plVar15;
            }
          }
        }
      } while( true );
    }
  }
  return;
}

