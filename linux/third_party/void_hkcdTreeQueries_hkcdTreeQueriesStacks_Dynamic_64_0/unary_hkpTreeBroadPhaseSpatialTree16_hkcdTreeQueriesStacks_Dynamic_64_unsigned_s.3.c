// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>&)  Linux 0x12f85d0

/* WARNING: Removing unreachable block (ram,0x012f87a9) */
/* WARNING: Removing unreachable block (ram,0x012f8696) */
/* WARNING: Removing unreachable block (ram,0x012f8616) */
/* WARNING: Removing unreachable block (ram,0x012f86bd) */
/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>
   >(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>&) */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
          (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this,
          hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,
          KineticAabbOverlapsWrapper *param_3)

{
  float *pfVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong uVar11;
  float fVar12;
  float fVar13;
  byte bVar14;
  int iVar15;
  float *pfVar16;
  long *plVar17;
  uint uVar18;
  ulong uVar19;
  hkpTreeBroadPhaseSpatialTree16 *phVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  hkpTreeBroadPhaseSpatialTree16 *phVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar35;
  float fVar37;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar36;
  float fVar38;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  
  if (*(ushort *)(this + 0x1c) == 0) {
    return;
  }
  fVar41 = *(float *)(param_2 + 0x10);
  fVar42 = *(float *)(param_2 + 0x14);
  fVar43 = *(float *)(param_2 + 0x18);
  fVar44 = *(float *)(param_2 + 0x1c);
  pfVar16 = (float *)((ulong)*(ushort *)(this + 0x1c) * 0x20 + *(long *)this);
  fVar53 = *(float *)(param_2 + 0x20);
  fVar54 = *(float *)(param_2 + 0x24);
  fVar55 = *(float *)(param_2 + 0x28);
  fVar56 = *(float *)(param_2 + 0x2c);
  fVar49 = *(float *)(param_2 + 0x40);
  fVar50 = *(float *)(param_2 + 0x44);
  fVar51 = *(float *)(param_2 + 0x48);
  fVar52 = *(float *)(param_2 + 0x4c);
  iVar4 = *(int *)(param_1 + 8);
  uVar11 = *(ulong *)(pfVar16 + 4);
  fVar25 = *pfVar16;
  fVar26 = pfVar16[1];
  fVar27 = pfVar16[2];
  fVar28 = pfVar16[3];
  auVar29._0_8_ = uVar11 << 0x20;
  auVar29._8_8_ = *(long *)(pfVar16 + 6) << 0x20 | uVar11 >> 0x20;
  fVar35 = (float)(uVar11 >> 0x20);
  fVar37 = (float)*(long *)(pfVar16 + 6);
  auVar58._0_12_ = auVar29._4_12_;
  auVar58._12_4_ = 0;
  auVar39._0_4_ = -(uint)(fVar25 <= fVar53 && fVar41 <= (float)uVar11);
  auVar39._4_4_ = -(uint)(fVar26 <= fVar54 && fVar42 <= fVar35);
  auVar39._8_4_ = -(uint)(fVar27 <= fVar55 && fVar43 <= fVar37);
  auVar39._12_4_ = -(uint)(fVar28 <= fVar56 && fVar44 <= 0.0);
  fVar45 = *(float *)(param_2 + 0x30);
  fVar46 = *(float *)(param_2 + 0x34);
  fVar47 = *(float *)(param_2 + 0x38);
  fVar48 = *(float *)(param_2 + 0x3c);
  uVar18 = movmskps((int)param_3,auVar39);
  uVar19 = (ulong)uVar18;
  auVar30._0_4_ = -(uint)(fVar25 <= fVar49 && fVar45 <= (float)uVar11);
  auVar30._4_4_ = -(uint)(fVar26 <= fVar50 && fVar46 <= fVar35);
  auVar30._8_4_ = -(uint)(fVar27 <= fVar51 && fVar47 <= fVar37);
  auVar30._12_4_ = -(uint)(fVar28 <= fVar52 && fVar48 <= 0.0);
  uVar21 = movmskps((int)param_2,auVar30);
  phVar24 = param_1;
  if (((uVar21 & 7) != 7) && (uVar19 = (ulong)(uVar18 & 7), (uVar18 & 7) != 7)) {
    return;
  }
LAB_012f8660:
  do {
    iVar15 = (int)uVar19;
    uVar2 = *(ushort *)(pfVar16 + 7);
    if (uVar2 == 0) goto LAB_012f87bc;
LAB_012f866d:
    lVar5 = *(long *)this;
    uVar3 = *(ushort *)((long)pfVar16 + 0x1e);
    pfVar1 = (float *)(lVar5 + (ulong)uVar2 * 0x20);
    uVar11 = *(ulong *)(pfVar1 + 4);
    fVar35 = *pfVar1;
    fVar37 = pfVar1[1];
    fVar12 = pfVar1[2];
    fVar13 = pfVar1[3];
    auVar31._0_8_ = uVar11 << 0x20;
    auVar31._8_8_ = *(long *)(pfVar1 + 6) << 0x20 | uVar11 >> 0x20;
    pfVar16 = (float *)((ulong)uVar3 * 0x20 + lVar5);
    uVar19 = *(ulong *)(pfVar16 + 4);
    fVar36 = (float)(uVar11 >> 0x20);
    fVar38 = (float)*(long *)(pfVar1 + 6);
    auVar58._12_4_ = 0;
    auVar58._0_12_ = auVar31._4_12_;
    fVar25 = *pfVar16;
    fVar26 = pfVar16[1];
    fVar27 = pfVar16[2];
    fVar28 = pfVar16[3];
    auVar40._0_8_ = uVar19 << 0x20;
    auVar40._8_8_ = *(long *)(pfVar16 + 6) << 0x20 | uVar19 >> 0x20;
    auVar10._4_4_ = -(uint)(fVar42 <= fVar36 && fVar37 <= fVar54);
    auVar10._0_4_ = -(uint)(fVar41 <= (float)uVar11 && fVar35 <= fVar53);
    auVar10._8_4_ = -(uint)(fVar43 <= fVar38 && fVar12 <= fVar55);
    auVar10._12_4_ = -(uint)(fVar44 <= 0.0 && fVar13 <= fVar56);
    uVar21 = movmskps((int)phVar24,auVar10);
    auVar32._0_4_ = -(uint)(fVar35 <= fVar49 && fVar45 <= (float)uVar11);
    auVar32._4_4_ = -(uint)(fVar37 <= fVar50 && fVar46 <= fVar36);
    auVar32._8_4_ = -(uint)(fVar12 <= fVar51 && fVar47 <= fVar38);
    auVar32._12_4_ = -(uint)(fVar13 <= fVar52 && fVar48 <= 0.0);
    uVar18 = movmskps((int)lVar5,auVar32);
    fVar36 = (float)(uVar19 >> 0x20);
    fVar38 = (float)*(long *)(pfVar16 + 6);
    uVar18 = (uint)((uVar18 & 7) == 7);
    auVar33._0_4_ = -(uint)(fVar25 <= fVar53 && fVar41 <= (float)uVar19);
    auVar33._4_4_ = -(uint)(fVar26 <= fVar54 && fVar42 <= fVar36);
    auVar33._8_4_ = -(uint)(fVar27 <= fVar55 && fVar43 <= fVar38);
    auVar33._12_4_ = -(uint)(fVar28 <= fVar56 && fVar44 <= 0.0);
    uVar23 = movmskps(uVar21 & 7,auVar33);
    phVar24 = (hkpTreeBroadPhaseSpatialTree16 *)(ulong)uVar23;
    uVar22 = (uint)CONCAT71((int7)((ulong)uVar2 * 0x20 >> 8),(uVar21 & 7) == 7);
    uVar21 = uVar18 | uVar22 & 0xff;
    auVar34._0_4_ = -(uint)(fVar25 <= fVar49 && fVar45 <= (float)uVar19);
    auVar34._4_4_ = -(uint)(fVar26 <= fVar50 && fVar46 <= fVar36);
    auVar34._8_4_ = -(uint)(fVar27 <= fVar51 && fVar47 <= fVar38);
    auVar34._12_4_ = -(uint)(fVar28 <= fVar52 && fVar48 <= 0.0);
    uVar18 = movmskps(uVar18 | uVar22,auVar34);
    if (((uVar18 & 7) == 7) ||
       (phVar24 = (hkpTreeBroadPhaseSpatialTree16 *)(ulong)(uVar23 & 7), (uVar23 & 7) == 7)) {
      uVar21 = uVar21 | 2;
    }
    uVar19 = (ulong)uVar21;
    if (uVar21 == 2) {
      auVar58._12_4_ = 0;
      auVar58._0_12_ = auVar40._4_12_;
      goto LAB_012f8660;
    }
    if (uVar21 == 3) {
      uVar18 = *(uint *)(param_1 + 8);
      if (uVar18 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
        phVar24 = param_1;
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,2)
        ;
        uVar18 = *(uint *)(param_1 + 8);
      }
      uVar19 = (ulong)(int)uVar18;
      *(uint *)(param_1 + 8) = uVar18 + 1;
      *(ushort *)(*(long *)param_1 + uVar19 * 2) = uVar3;
      fVar41 = *(float *)(param_2 + 0x10);
      fVar42 = *(float *)(param_2 + 0x14);
      fVar43 = *(float *)(param_2 + 0x18);
      fVar44 = *(float *)(param_2 + 0x1c);
      fVar53 = *(float *)(param_2 + 0x20);
      fVar54 = *(float *)(param_2 + 0x24);
      fVar55 = *(float *)(param_2 + 0x28);
      fVar56 = *(float *)(param_2 + 0x2c);
      fVar45 = *(float *)(param_2 + 0x30);
      fVar46 = *(float *)(param_2 + 0x34);
      fVar47 = *(float *)(param_2 + 0x38);
      fVar48 = *(float *)(param_2 + 0x3c);
      fVar49 = *(float *)(param_2 + 0x40);
      fVar50 = *(float *)(param_2 + 0x44);
      fVar51 = *(float *)(param_2 + 0x48);
      fVar52 = *(float *)(param_2 + 0x4c);
    }
    else if (uVar21 != 1) {
      do {
        iVar15 = *(int *)(param_1 + 8);
        while( true ) {
          if (iVar15 <= iVar4) {
            return;
          }
          iVar15 = iVar15 + -1;
          *(int *)(param_1 + 8) = iVar15;
          fVar41 = *(float *)(param_2 + 0x10);
          fVar42 = *(float *)(param_2 + 0x14);
          fVar43 = *(float *)(param_2 + 0x18);
          fVar44 = *(float *)(param_2 + 0x1c);
          fVar53 = *(float *)(param_2 + 0x20);
          fVar54 = *(float *)(param_2 + 0x24);
          fVar55 = *(float *)(param_2 + 0x28);
          fVar56 = *(float *)(param_2 + 0x2c);
          fVar45 = *(float *)(param_2 + 0x30);
          fVar46 = *(float *)(param_2 + 0x34);
          fVar47 = *(float *)(param_2 + 0x38);
          fVar48 = *(float *)(param_2 + 0x3c);
          fVar49 = *(float *)(param_2 + 0x40);
          fVar50 = *(float *)(param_2 + 0x44);
          fVar51 = *(float *)(param_2 + 0x48);
          fVar52 = *(float *)(param_2 + 0x4c);
          pfVar16 = (float *)((ulong)*(ushort *)(*(long *)param_1 + (long)iVar15 * 2) * 0x20 +
                             *(long *)this);
          uVar2 = *(ushort *)(pfVar16 + 7);
          fVar25 = *pfVar16;
          fVar26 = pfVar16[1];
          fVar27 = pfVar16[2];
          fVar28 = pfVar16[3];
          auVar57._0_8_ = *(ulong *)(pfVar16 + 4) << 0x20;
          auVar57._8_8_ = *(long *)(pfVar16 + 6) << 0x20 | *(ulong *)(pfVar16 + 4) >> 0x20;
          auVar58 = auVar57 >> 0x20;
          if (uVar2 != 0) goto LAB_012f866d;
LAB_012f87bc:
          plVar6 = *(long **)param_2;
          auVar9._4_4_ = -(uint)(fVar46 <= auVar58._4_4_ && fVar26 <= fVar50);
          auVar9._0_4_ = -(uint)(fVar45 <= auVar58._0_4_ && fVar25 <= fVar49);
          auVar9._8_4_ = -(uint)(fVar47 <= auVar58._8_4_ && fVar27 <= fVar51);
          auVar9._12_4_ = -(uint)(fVar48 <= auVar58._12_4_ && fVar28 <= fVar52);
          uVar21 = movmskps(0,auVar9);
          auVar8._4_4_ = -(uint)(fVar42 <= auVar58._4_4_ && fVar26 <= fVar54);
          auVar8._0_4_ = -(uint)(fVar41 <= auVar58._0_4_ && fVar25 <= fVar53);
          auVar8._8_4_ = -(uint)(fVar43 <= auVar58._8_4_ && fVar27 <= fVar55);
          auVar8._12_4_ = -(uint)(fVar44 <= auVar58._12_4_ && fVar28 <= fVar56);
          uVar18 = movmskps(iVar15,auVar8);
          lVar5 = *(long *)((ulong)*(ushort *)((long)pfVar16 + 0x1e) * 0x10 + *plVar6);
          if (lVar5 == plVar6[3]) break;
          bVar14 = ((uVar21 & 7) == 7) * '\x02' | (uVar18 & 7) == 7;
          if (bVar14 == 1) {
            phVar20 = (hkpTreeBroadPhaseSpatialTree16 *)plVar6[2];
            uVar18 = *(uint *)(phVar20 + 8);
            if (uVar18 == (*(uint *)(phVar20 + 0xc) & 0x3fffffff)) goto LAB_012f88f8;
          }
          else {
            if (bVar14 != 2) break;
            phVar20 = (hkpTreeBroadPhaseSpatialTree16 *)plVar6[1];
            uVar18 = *(uint *)(phVar20 + 8);
            if (uVar18 == (*(uint *)(phVar20 + 0xc) & 0x3fffffff)) {
LAB_012f88f8:
              phVar24 = phVar20;
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar20,0x10);
              uVar18 = *(uint *)(phVar20 + 8);
            }
          }
          *(uint *)(phVar20 + 8) = uVar18 + 1;
          plVar17 = (long *)((long)(int)uVar18 * 0x10 + *(long *)phVar20);
          lVar7 = plVar6[3];
          plVar17[1] = lVar5;
          *plVar17 = lVar7;
          iVar15 = *(int *)(param_1 + 8);
        }
      } while( true );
    }
    pfVar16 = pfVar1;
    fVar25 = fVar35;
    fVar26 = fVar37;
    fVar27 = fVar12;
    fVar28 = fVar13;
  } while( true );
}

