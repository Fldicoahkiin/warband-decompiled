// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>&)  Linux 0x12f8310

/* WARNING: Removing unreachable block (ram,0x012f8471) */
/* WARNING: Removing unreachable block (ram,0x012f83c5) */
/* WARNING: Removing unreachable block (ram,0x012f8347) */
/* WARNING: Removing unreachable block (ram,0x012f83e8) */
/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>
   >(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>&) */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
          (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this,
          hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,
          CoherentKineticAabbOverlapsWrapper *param_3)

{
  float *pfVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulong uVar14;
  int iVar15;
  float *pfVar16;
  long *plVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  
  if (*(ushort *)(this + 0x1c) != 0) {
    pfVar16 = (float *)((ulong)*(ushort *)(this + 0x1c) * 0x20 + *(long *)this);
    iVar4 = *(int *)(param_1 + 8);
    uVar9 = *(ulong *)(pfVar16 + 4);
    auVar32._0_8_ = uVar9 << 0x20;
    auVar32._8_8_ = *(long *)(pfVar16 + 6) << 0x20 | uVar9 >> 0x20;
    auVar34._0_12_ = auVar32._4_12_;
    auVar34._12_4_ = 0;
    auVar25._0_4_ =
         -(uint)(*(float *)(param_2 + 0x50) <= (float)uVar9 &&
                *pfVar16 <= *(float *)(param_2 + 0x60));
    auVar25._4_4_ =
         -(uint)(*(float *)(param_2 + 0x54) <= (float)(uVar9 >> 0x20) &&
                pfVar16[1] <= *(float *)(param_2 + 100));
    auVar25._8_4_ =
         -(uint)(*(float *)(param_2 + 0x58) <= (float)*(long *)(pfVar16 + 6) &&
                pfVar16[2] <= *(float *)(param_2 + 0x68));
    auVar25._12_4_ =
         -(uint)(*(float *)(param_2 + 0x5c) <= 0.0 && pfVar16[3] <= *(float *)(param_2 + 0x6c));
    uVar20 = movmskps((int)param_2,auVar25);
    fVar21 = *pfVar16;
    fVar22 = pfVar16[1];
    fVar23 = pfVar16[2];
    fVar24 = pfVar16[3];
    if ((uVar20 & 7) == 7) {
      do {
        do {
          iVar15 = (int)param_3;
          uVar2 = *(ushort *)(pfVar16 + 7);
          if (uVar2 == 0) goto LAB_012f8484;
LAB_012f8393:
          lVar5 = *(long *)this;
          uVar3 = *(ushort *)((long)pfVar16 + 0x1e);
          pfVar1 = (float *)(lVar5 + (ulong)uVar2 * 0x20);
          uVar9 = *(ulong *)(pfVar1 + 4);
          fVar10 = *pfVar1;
          fVar11 = pfVar1[1];
          fVar12 = pfVar1[2];
          fVar13 = pfVar1[3];
          auVar26._0_8_ = uVar9 << 0x20;
          auVar26._8_8_ = *(long *)(pfVar1 + 6) << 0x20 | uVar9 >> 0x20;
          pfVar16 = (float *)((ulong)uVar3 * 0x20 + lVar5);
          uVar14 = *(ulong *)(pfVar16 + 4);
          auVar30._12_4_ = 0;
          auVar30._0_12_ = auVar26._4_12_;
          fVar21 = *pfVar16;
          fVar22 = pfVar16[1];
          fVar23 = pfVar16[2];
          fVar24 = pfVar16[3];
          auVar33._0_8_ = uVar14 << 0x20;
          auVar33._8_8_ = *(long *)(pfVar16 + 6) << 0x20 | uVar14 >> 0x20;
          auVar34 = auVar33 >> 0x20;
          auVar8._4_4_ = -(uint)(*(float *)(param_2 + 0x54) <= (float)(uVar9 >> 0x20) &&
                                fVar11 <= *(float *)(param_2 + 100));
          auVar8._0_4_ = -(uint)(*(float *)(param_2 + 0x50) <= (float)uVar9 &&
                                fVar10 <= *(float *)(param_2 + 0x60));
          auVar8._8_4_ = -(uint)(*(float *)(param_2 + 0x58) <= (float)*(long *)(pfVar1 + 6) &&
                                fVar12 <= *(float *)(param_2 + 0x68));
          auVar8._12_4_ =
               -(uint)(*(float *)(param_2 + 0x5c) <= 0.0 && fVar13 <= *(float *)(param_2 + 0x6c));
          uVar20 = movmskps((int)lVar5,auVar8);
          auVar27._0_4_ =
               -(uint)(fVar21 <= *(float *)(param_2 + 0x60) &&
                      *(float *)(param_2 + 0x50) <= (float)uVar14);
          auVar27._4_4_ =
               -(uint)(fVar22 <= *(float *)(param_2 + 100) &&
                      *(float *)(param_2 + 0x54) <= (float)(uVar14 >> 0x20));
          auVar27._8_4_ =
               -(uint)(fVar23 <= *(float *)(param_2 + 0x68) &&
                      *(float *)(param_2 + 0x58) <= (float)*(long *)(pfVar16 + 6));
          auVar27._12_4_ =
               -(uint)(fVar24 <= *(float *)(param_2 + 0x6c) && *(float *)(param_2 + 0x5c) <= 0.0);
          uVar18 = movmskps(uVar20 & 7,auVar27);
          param_3 = (CoherentKineticAabbOverlapsWrapper *)(ulong)(uVar18 & 7);
          bVar19 = ((uVar18 & 7) == 7) * '\x02' | (uVar20 & 7) == 7;
        } while (bVar19 == 2);
        if (bVar19 == 3) {
          uVar20 = *(uint *)(param_1 + 8);
          if (uVar20 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,2);
            uVar20 = *(uint *)(param_1 + 8);
          }
          param_3 = (CoherentKineticAabbOverlapsWrapper *)(long)(int)uVar20;
          *(uint *)(param_1 + 8) = uVar20 + 1;
          *(ushort *)(*(long *)param_1 + (long)param_3 * 2) = uVar3;
        }
        else if (bVar19 != 1) {
LAB_012f8440:
          do {
            if (*(int *)(param_1 + 8) <= iVar4) {
              return;
            }
            iVar15 = *(int *)(param_1 + 8) + -1;
            *(int *)(param_1 + 8) = iVar15;
            pfVar16 = (float *)((ulong)*(ushort *)(*(long *)param_1 + (long)iVar15 * 2) * 0x20 +
                               *(long *)this);
            uVar2 = *(ushort *)(pfVar16 + 7);
            fVar21 = *pfVar16;
            fVar22 = pfVar16[1];
            fVar23 = pfVar16[2];
            fVar24 = pfVar16[3];
            auVar31._0_8_ = *(ulong *)(pfVar16 + 4) << 0x20;
            auVar31._8_8_ = *(long *)(pfVar16 + 6) << 0x20 | *(ulong *)(pfVar16 + 4) >> 0x20;
            auVar34 = auVar31 >> 0x20;
            if (uVar2 != 0) goto LAB_012f8393;
LAB_012f8484:
            plVar6 = *(long **)param_2;
            auVar28._0_4_ =
                 -(uint)(*(float *)(param_2 + 0x30) <= auVar34._0_4_ &&
                        fVar21 <= *(float *)(param_2 + 0x40));
            auVar28._4_4_ =
                 -(uint)(*(float *)(param_2 + 0x34) <= auVar34._4_4_ &&
                        fVar22 <= *(float *)(param_2 + 0x44));
            auVar28._8_4_ =
                 -(uint)(*(float *)(param_2 + 0x38) <= auVar34._8_4_ &&
                        fVar23 <= *(float *)(param_2 + 0x48));
            auVar28._12_4_ =
                 -(uint)(*(float *)(param_2 + 0x3c) <= auVar34._12_4_ &&
                        fVar24 <= *(float *)(param_2 + 0x4c));
            uVar18 = movmskps(0,auVar28);
            lVar5 = *(long *)((ulong)*(ushort *)((long)pfVar16 + 0x1e) * 0x10 + *plVar6);
            auVar29._0_4_ =
                 -(uint)(fVar21 <= *(float *)(param_2 + 0x20) &&
                        *(float *)(param_2 + 0x10) <= auVar34._0_4_);
            auVar29._4_4_ =
                 -(uint)(fVar22 <= *(float *)(param_2 + 0x24) &&
                        *(float *)(param_2 + 0x14) <= auVar34._4_4_);
            auVar29._8_4_ =
                 -(uint)(fVar23 <= *(float *)(param_2 + 0x28) &&
                        *(float *)(param_2 + 0x18) <= auVar34._8_4_);
            auVar29._12_4_ =
                 -(uint)(fVar24 <= *(float *)(param_2 + 0x2c) &&
                        *(float *)(param_2 + 0x1c) <= auVar34._12_4_);
            uVar20 = movmskps(iVar15,auVar29);
            if (lVar5 != plVar6[3]) {
              bVar19 = ((uVar18 & 7) == 7) * '\x02' | (uVar20 & 7) == 7;
              if (bVar19 == 1) {
                plVar17 = (long *)plVar6[2];
                uVar20 = *(uint *)(plVar17 + 1);
                if (uVar20 == (*(uint *)((long)plVar17 + 0xc) & 0x3fffffff)) goto LAB_012f8574;
              }
              else {
                if (bVar19 != 2) goto LAB_012f8440;
                plVar17 = (long *)plVar6[1];
                uVar20 = *(uint *)(plVar17 + 1);
                if (uVar20 == (*(uint *)((long)plVar17 + 0xc) & 0x3fffffff)) {
LAB_012f8574:
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar17,0x10);
                  uVar20 = *(uint *)(plVar17 + 1);
                }
              }
              *(uint *)(plVar17 + 1) = uVar20 + 1;
              plVar17 = (long *)((long)(int)uVar20 * 0x10 + *plVar17);
              lVar7 = plVar6[3];
              plVar17[1] = lVar5;
              *plVar17 = lVar7;
            }
          } while( true );
        }
        pfVar16 = pfVar1;
        fVar21 = fVar10;
        fVar22 = fVar11;
        fVar23 = fVar12;
        fVar24 = fVar13;
        auVar34 = auVar30;
      } while( true );
    }
  }
  return;
}

