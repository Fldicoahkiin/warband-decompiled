// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>&)  Linux 0x1307980

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>
   >(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>&) */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
          (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this,
          hkpTreeBroadPhaseSpatialTree32 *param_1,Dynamic *param_2,
          CoherentKineticAabbOverlapsWrapper *param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  float *pfVar22;
  long *plVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  
  if (*(uint *)(this + 0x1c) != 0) {
    iVar2 = *(int *)(param_1 + 8);
    pfVar22 = (float *)((ulong)*(uint *)(this + 0x1c) * 0x30 + *(long *)this);
    auVar8._4_4_ = -(uint)(pfVar22[1] <= *(float *)(param_2 + 100) &&
                          *(float *)(param_2 + 0x54) <= pfVar22[5]);
    auVar8._0_4_ = -(uint)(*pfVar22 <= *(float *)(param_2 + 0x60) &&
                          *(float *)(param_2 + 0x50) <= pfVar22[4]);
    auVar8._8_4_ = -(uint)(pfVar22[2] <= *(float *)(param_2 + 0x68) &&
                          *(float *)(param_2 + 0x58) <= pfVar22[6]);
    auVar8._12_4_ =
         -(uint)(pfVar22[3] <= *(float *)(param_2 + 0x6c) &&
                *(float *)(param_2 + 0x5c) <= pfVar22[7]);
    uVar25 = movmskps((int)param_2,auVar8);
    fVar27 = *pfVar22;
    fVar28 = pfVar22[1];
    fVar29 = pfVar22[2];
    fVar30 = pfVar22[3];
    fVar31 = pfVar22[4];
    fVar32 = pfVar22[5];
    fVar33 = pfVar22[6];
    fVar34 = pfVar22[7];
    if ((uVar25 & 7) == 7) {
      do {
        do {
          iVar21 = (int)param_3;
          fVar3 = pfVar22[9];
          if (fVar3 == 0.0) goto LAB_01307aca;
LAB_013079f9:
          fVar4 = pfVar22[10];
          pfVar1 = (float *)(*(long *)this + (ulong)(uint)fVar3 * 0x30);
          fVar13 = *pfVar1;
          fVar14 = pfVar1[1];
          fVar15 = pfVar1[2];
          fVar16 = pfVar1[3];
          fVar17 = pfVar1[4];
          fVar18 = pfVar1[5];
          fVar19 = pfVar1[6];
          fVar20 = pfVar1[7];
          pfVar22 = (float *)((ulong)(uint)fVar4 * 0x30 + *(long *)this);
          fVar27 = *pfVar22;
          fVar28 = pfVar22[1];
          fVar29 = pfVar22[2];
          fVar30 = pfVar22[3];
          fVar31 = pfVar22[4];
          fVar32 = pfVar22[5];
          fVar33 = pfVar22[6];
          fVar34 = pfVar22[7];
          auVar12._4_4_ =
               -(uint)(*(float *)(param_2 + 0x54) <= fVar18 && fVar14 <= *(float *)(param_2 + 100));
          auVar12._0_4_ =
               -(uint)(*(float *)(param_2 + 0x50) <= fVar17 && fVar13 <= *(float *)(param_2 + 0x60))
          ;
          auVar12._8_4_ =
               -(uint)(*(float *)(param_2 + 0x58) <= fVar19 && fVar15 <= *(float *)(param_2 + 0x68))
          ;
          auVar12._12_4_ =
               -(uint)(*(float *)(param_2 + 0x5c) <= fVar20 && fVar16 <= *(float *)(param_2 + 0x6c))
          ;
          uVar25 = movmskps((int)((ulong)(uint)fVar3 * 0x30),auVar12);
          uVar25 = uVar25 & 7;
          param_3 = (CoherentKineticAabbOverlapsWrapper *)(ulong)(uVar25 == 7);
          auVar9._4_4_ = -(uint)(*(float *)(param_2 + 0x54) <= fVar32 &&
                                fVar28 <= *(float *)(param_2 + 100));
          auVar9._0_4_ = -(uint)(*(float *)(param_2 + 0x50) <= fVar31 &&
                                fVar27 <= *(float *)(param_2 + 0x60));
          auVar9._8_4_ = -(uint)(*(float *)(param_2 + 0x58) <= fVar33 &&
                                fVar29 <= *(float *)(param_2 + 0x68));
          auVar9._12_4_ =
               -(uint)(*(float *)(param_2 + 0x5c) <= fVar34 && fVar30 <= *(float *)(param_2 + 0x6c))
          ;
          uVar26 = movmskps(uVar25,auVar9);
          bVar24 = ((uVar26 & 7) == 7) * '\x02' | uVar25 == 7;
        } while (bVar24 == 2);
        if (bVar24 == 3) {
          uVar25 = *(uint *)(param_1 + 8);
          if (uVar25 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
            uVar25 = *(uint *)(param_1 + 8);
          }
          param_3 = (CoherentKineticAabbOverlapsWrapper *)(long)(int)uVar25;
          *(uint *)(param_1 + 8) = uVar25 + 1;
          *(float *)(*(long *)param_1 + (long)param_3 * 4) = fVar4;
        }
        else if (bVar24 != 1) {
LAB_01307a90:
          do {
            if (*(int *)(param_1 + 8) <= iVar2) {
              return;
            }
            iVar21 = *(int *)(param_1 + 8) + -1;
            *(int *)(param_1 + 8) = iVar21;
            pfVar22 = (float *)((ulong)*(uint *)(*(long *)param_1 + (long)iVar21 * 4) * 0x30 +
                               *(long *)this);
            fVar3 = pfVar22[9];
            fVar27 = *pfVar22;
            fVar28 = pfVar22[1];
            fVar29 = pfVar22[2];
            fVar30 = pfVar22[3];
            fVar31 = pfVar22[4];
            fVar32 = pfVar22[5];
            fVar33 = pfVar22[6];
            fVar34 = pfVar22[7];
            if (fVar3 != 0.0) goto LAB_013079f9;
LAB_01307aca:
            plVar5 = *(long **)param_2;
            auVar10._4_4_ =
                 -(uint)(fVar28 <= *(float *)(param_2 + 0x44) &&
                        *(float *)(param_2 + 0x34) <= fVar32);
            auVar10._0_4_ =
                 -(uint)(fVar27 <= *(float *)(param_2 + 0x40) &&
                        *(float *)(param_2 + 0x30) <= fVar31);
            auVar10._8_4_ =
                 -(uint)(fVar29 <= *(float *)(param_2 + 0x48) &&
                        *(float *)(param_2 + 0x38) <= fVar33);
            auVar10._12_4_ =
                 -(uint)(fVar30 <= *(float *)(param_2 + 0x4c) &&
                        *(float *)(param_2 + 0x3c) <= fVar34);
            uVar26 = movmskps(0,auVar10);
            lVar6 = *(long *)((ulong)(uint)pfVar22[10] * 0x10 + *plVar5);
            auVar11._4_4_ =
                 -(uint)(fVar28 <= *(float *)(param_2 + 0x24) &&
                        *(float *)(param_2 + 0x14) <= fVar32);
            auVar11._0_4_ =
                 -(uint)(fVar27 <= *(float *)(param_2 + 0x20) &&
                        *(float *)(param_2 + 0x10) <= fVar31);
            auVar11._8_4_ =
                 -(uint)(fVar29 <= *(float *)(param_2 + 0x28) &&
                        *(float *)(param_2 + 0x18) <= fVar33);
            auVar11._12_4_ =
                 -(uint)(fVar30 <= *(float *)(param_2 + 0x2c) &&
                        *(float *)(param_2 + 0x1c) <= fVar34);
            uVar25 = movmskps(iVar21,auVar11);
            if (lVar6 != plVar5[3]) {
              bVar24 = ((uVar26 & 7) == 7) * '\x02' | (uVar25 & 7) == 7;
              if (bVar24 == 1) {
                plVar23 = (long *)plVar5[2];
                uVar25 = *(uint *)(plVar23 + 1);
                if (uVar25 == (*(uint *)((long)plVar23 + 0xc) & 0x3fffffff)) goto LAB_01307bb4;
              }
              else {
                if (bVar24 != 2) goto LAB_01307a90;
                plVar23 = (long *)plVar5[1];
                uVar25 = *(uint *)(plVar23 + 1);
                if (uVar25 == (*(uint *)((long)plVar23 + 0xc) & 0x3fffffff)) {
LAB_01307bb4:
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar23,0x10);
                  uVar25 = *(uint *)(plVar23 + 1);
                }
              }
              *(uint *)(plVar23 + 1) = uVar25 + 1;
              plVar23 = (long *)((long)(int)uVar25 * 0x10 + *plVar23);
              lVar7 = plVar5[3];
              plVar23[1] = lVar6;
              *plVar23 = lVar7;
            }
          } while( true );
        }
        pfVar22 = pfVar1;
        fVar27 = fVar13;
        fVar28 = fVar14;
        fVar29 = fVar15;
        fVar30 = fVar16;
        fVar31 = fVar17;
        fVar32 = fVar18;
        fVar33 = fVar19;
        fVar34 = fVar20;
      } while( true );
    }
  }
  return;
}

