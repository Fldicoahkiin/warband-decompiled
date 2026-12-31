// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>&)  Linux 0x1307c10

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>
   >(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>&) */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
          (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this,
          hkpTreeBroadPhaseSpatialTree32 *param_1,Dynamic *param_2,
          KineticAabbOverlapsWrapper *param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  byte bVar24;
  int iVar25;
  float *pfVar26;
  long *plVar27;
  uint uVar28;
  ulong uVar29;
  hkpTreeBroadPhaseSpatialTree32 *phVar30;
  uint uVar31;
  uint uVar32;
  hkpTreeBroadPhaseSpatialTree32 *phVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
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
  float fVar57;
  
  if (*(uint *)(this + 0x1c) == 0) {
    return;
  }
  fVar54 = *(float *)(param_2 + 0x10);
  fVar55 = *(float *)(param_2 + 0x14);
  fVar56 = *(float *)(param_2 + 0x18);
  fVar57 = *(float *)(param_2 + 0x1c);
  fVar50 = *(float *)(param_2 + 0x20);
  fVar51 = *(float *)(param_2 + 0x24);
  fVar52 = *(float *)(param_2 + 0x28);
  fVar53 = *(float *)(param_2 + 0x2c);
  pfVar26 = (float *)((ulong)*(uint *)(this + 0x1c) * 0x30 + *(long *)this);
  iVar2 = *(int *)(param_1 + 8);
  fVar34 = *pfVar26;
  fVar35 = pfVar26[1];
  fVar36 = pfVar26[2];
  fVar37 = pfVar26[3];
  fVar38 = pfVar26[4];
  fVar39 = pfVar26[5];
  fVar40 = pfVar26[6];
  fVar41 = pfVar26[7];
  auVar8._4_4_ = -(uint)(fVar35 <= fVar51 && fVar55 <= fVar39);
  auVar8._0_4_ = -(uint)(fVar34 <= fVar50 && fVar54 <= fVar38);
  auVar8._8_4_ = -(uint)(fVar36 <= fVar52 && fVar56 <= fVar40);
  auVar8._12_4_ = -(uint)(fVar37 <= fVar53 && fVar57 <= fVar41);
  uVar28 = movmskps((int)param_3,auVar8);
  uVar29 = (ulong)uVar28;
  fVar42 = *(float *)(param_2 + 0x30);
  fVar43 = *(float *)(param_2 + 0x34);
  fVar44 = *(float *)(param_2 + 0x38);
  fVar45 = *(float *)(param_2 + 0x3c);
  fVar46 = *(float *)(param_2 + 0x40);
  fVar47 = *(float *)(param_2 + 0x44);
  fVar48 = *(float *)(param_2 + 0x48);
  fVar49 = *(float *)(param_2 + 0x4c);
  auVar11._4_4_ = -(uint)(fVar43 <= fVar39 && fVar35 <= fVar47);
  auVar11._0_4_ = -(uint)(fVar42 <= fVar38 && fVar34 <= fVar46);
  auVar11._8_4_ = -(uint)(fVar44 <= fVar40 && fVar36 <= fVar48);
  auVar11._12_4_ = -(uint)(fVar45 <= fVar41 && fVar37 <= fVar49);
  uVar31 = movmskps((int)param_2,auVar11);
  phVar33 = param_1;
  if (((uVar31 & 7) != 7) && (uVar29 = (ulong)(uVar28 & 7), (uVar28 & 7) != 7)) {
    return;
  }
LAB_01307c90:
  do {
    iVar25 = (int)uVar29;
    fVar3 = pfVar26[9];
    if (fVar3 == 0.0) goto LAB_01307dc6;
LAB_01307c9b:
    lVar5 = *(long *)this;
    fVar4 = pfVar26[10];
    pfVar1 = (float *)(lVar5 + (ulong)(uint)fVar3 * 0x30);
    fVar16 = *pfVar1;
    fVar17 = pfVar1[1];
    fVar18 = pfVar1[2];
    fVar19 = pfVar1[3];
    fVar20 = pfVar1[4];
    fVar21 = pfVar1[5];
    fVar22 = pfVar1[6];
    fVar23 = pfVar1[7];
    pfVar26 = (float *)((ulong)(uint)fVar4 * 0x30 + lVar5);
    fVar34 = *pfVar26;
    fVar35 = pfVar26[1];
    fVar36 = pfVar26[2];
    fVar37 = pfVar26[3];
    fVar38 = pfVar26[4];
    fVar39 = pfVar26[5];
    fVar40 = pfVar26[6];
    fVar41 = pfVar26[7];
    auVar12._4_4_ = -(uint)(fVar17 <= fVar51 && fVar55 <= fVar21);
    auVar12._0_4_ = -(uint)(fVar16 <= fVar50 && fVar54 <= fVar20);
    auVar12._8_4_ = -(uint)(fVar18 <= fVar52 && fVar56 <= fVar22);
    auVar12._12_4_ = -(uint)(fVar19 <= fVar53 && fVar57 <= fVar23);
    uVar28 = movmskps((int)lVar5,auVar12);
    auVar13._4_4_ = -(uint)(fVar17 <= fVar47 && fVar43 <= fVar21);
    auVar13._0_4_ = -(uint)(fVar16 <= fVar46 && fVar42 <= fVar20);
    auVar13._8_4_ = -(uint)(fVar18 <= fVar48 && fVar44 <= fVar22);
    auVar13._12_4_ = -(uint)(fVar19 <= fVar49 && fVar45 <= fVar23);
    uVar31 = movmskps((int)((ulong)(uint)fVar3 * 0x30),auVar13);
    auVar14._4_4_ = -(uint)(fVar35 <= fVar51 && fVar55 <= fVar39);
    auVar14._0_4_ = -(uint)(fVar34 <= fVar50 && fVar54 <= fVar38);
    auVar14._8_4_ = -(uint)(fVar36 <= fVar52 && fVar56 <= fVar40);
    auVar14._12_4_ = -(uint)(fVar37 <= fVar53 && fVar57 <= fVar41);
    uVar32 = movmskps((int)phVar33,auVar14);
    phVar33 = (hkpTreeBroadPhaseSpatialTree32 *)(ulong)uVar32;
    uVar28 = (uint)((uVar31 & 7) == 7 || (uVar28 & 7) == 7);
    uVar29 = (ulong)uVar28;
    auVar15._4_4_ = -(uint)(fVar35 <= fVar47 && fVar43 <= fVar39);
    auVar15._0_4_ = -(uint)(fVar34 <= fVar46 && fVar42 <= fVar38);
    auVar15._8_4_ = -(uint)(fVar36 <= fVar48 && fVar44 <= fVar40);
    auVar15._12_4_ = -(uint)(fVar37 <= fVar49 && fVar45 <= fVar41);
    uVar31 = movmskps(uVar28,auVar15);
    if (((uVar31 & 7) == 7) ||
       (phVar33 = (hkpTreeBroadPhaseSpatialTree32 *)(ulong)(uVar32 & 7), (uVar32 & 7) == 7)) {
      uVar28 = uVar28 | 2;
    }
    if (uVar28 == 2) {
      goto LAB_01307c90;
    }
    if (uVar28 == 3) {
      uVar28 = *(uint *)(param_1 + 8);
      if (uVar28 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
        phVar33 = param_1;
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4)
        ;
        uVar28 = *(uint *)(param_1 + 8);
      }
      uVar29 = (ulong)(int)uVar28;
      *(uint *)(param_1 + 8) = uVar28 + 1;
      *(float *)(*(long *)param_1 + uVar29 * 4) = fVar4;
      fVar54 = *(float *)(param_2 + 0x10);
      fVar55 = *(float *)(param_2 + 0x14);
      fVar56 = *(float *)(param_2 + 0x18);
      fVar57 = *(float *)(param_2 + 0x1c);
      fVar50 = *(float *)(param_2 + 0x20);
      fVar51 = *(float *)(param_2 + 0x24);
      fVar52 = *(float *)(param_2 + 0x28);
      fVar53 = *(float *)(param_2 + 0x2c);
      fVar42 = *(float *)(param_2 + 0x30);
      fVar43 = *(float *)(param_2 + 0x34);
      fVar44 = *(float *)(param_2 + 0x38);
      fVar45 = *(float *)(param_2 + 0x3c);
      fVar46 = *(float *)(param_2 + 0x40);
      fVar47 = *(float *)(param_2 + 0x44);
      fVar48 = *(float *)(param_2 + 0x48);
      fVar49 = *(float *)(param_2 + 0x4c);
    }
    else if (uVar28 != 1) {
      do {
        iVar25 = *(int *)(param_1 + 8);
        while( true ) {
          if (iVar25 <= iVar2) {
            return;
          }
          iVar25 = iVar25 + -1;
          *(int *)(param_1 + 8) = iVar25;
          fVar54 = *(float *)(param_2 + 0x10);
          fVar55 = *(float *)(param_2 + 0x14);
          fVar56 = *(float *)(param_2 + 0x18);
          fVar57 = *(float *)(param_2 + 0x1c);
          fVar50 = *(float *)(param_2 + 0x20);
          fVar51 = *(float *)(param_2 + 0x24);
          fVar52 = *(float *)(param_2 + 0x28);
          fVar53 = *(float *)(param_2 + 0x2c);
          fVar42 = *(float *)(param_2 + 0x30);
          fVar43 = *(float *)(param_2 + 0x34);
          fVar44 = *(float *)(param_2 + 0x38);
          fVar45 = *(float *)(param_2 + 0x3c);
          fVar46 = *(float *)(param_2 + 0x40);
          fVar47 = *(float *)(param_2 + 0x44);
          fVar48 = *(float *)(param_2 + 0x48);
          fVar49 = *(float *)(param_2 + 0x4c);
          pfVar26 = (float *)((ulong)*(uint *)(*(long *)param_1 + (long)iVar25 * 4) * 0x30 +
                             *(long *)this);
          fVar3 = pfVar26[9];
          fVar34 = *pfVar26;
          fVar35 = pfVar26[1];
          fVar36 = pfVar26[2];
          fVar37 = pfVar26[3];
          fVar38 = pfVar26[4];
          fVar39 = pfVar26[5];
          fVar40 = pfVar26[6];
          fVar41 = pfVar26[7];
          if (fVar3 != 0.0) goto LAB_01307c9b;
LAB_01307dc6:
          plVar6 = *(long **)param_2;
          auVar9._4_4_ = -(uint)(fVar43 <= fVar39 && fVar35 <= fVar47);
          auVar9._0_4_ = -(uint)(fVar42 <= fVar38 && fVar34 <= fVar46);
          auVar9._8_4_ = -(uint)(fVar44 <= fVar40 && fVar36 <= fVar48);
          auVar9._12_4_ = -(uint)(fVar45 <= fVar41 && fVar37 <= fVar49);
          uVar31 = movmskps(0,auVar9);
          auVar10._4_4_ = -(uint)(fVar55 <= fVar39 && fVar35 <= fVar51);
          auVar10._0_4_ = -(uint)(fVar54 <= fVar38 && fVar34 <= fVar50);
          auVar10._8_4_ = -(uint)(fVar56 <= fVar40 && fVar36 <= fVar52);
          auVar10._12_4_ = -(uint)(fVar57 <= fVar41 && fVar37 <= fVar53);
          uVar28 = movmskps(iVar25,auVar10);
          lVar5 = *(long *)((ulong)(uint)pfVar26[10] * 0x10 + *plVar6);
          if (lVar5 == plVar6[3]) break;
          bVar24 = ((uVar31 & 7) == 7) * '\x02' | (uVar28 & 7) == 7;
          if (bVar24 == 1) {
            phVar30 = (hkpTreeBroadPhaseSpatialTree32 *)plVar6[2];
            uVar28 = *(uint *)(phVar30 + 8);
            if (uVar28 == (*(uint *)(phVar30 + 0xc) & 0x3fffffff)) goto LAB_01307ef8;
          }
          else {
            if (bVar24 != 2) break;
            phVar30 = (hkpTreeBroadPhaseSpatialTree32 *)plVar6[1];
            uVar28 = *(uint *)(phVar30 + 8);
            if (uVar28 == (*(uint *)(phVar30 + 0xc) & 0x3fffffff)) {
LAB_01307ef8:
              phVar33 = phVar30;
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar30,0x10);
              uVar28 = *(uint *)(phVar30 + 8);
            }
          }
          *(uint *)(phVar30 + 8) = uVar28 + 1;
          plVar27 = (long *)((long)(int)uVar28 * 0x10 + *(long *)phVar30);
          lVar7 = plVar6[3];
          plVar27[1] = lVar5;
          *plVar27 = lVar7;
          iVar25 = *(int *)(param_1 + 8);
        }
      } while( true );
    }
    pfVar26 = pfVar1;
    fVar34 = fVar16;
    fVar35 = fVar17;
    fVar36 = fVar18;
    fVar37 = fVar19;
    fVar38 = fVar20;
    fVar39 = fVar21;
    fVar40 = fVar22;
    fVar41 = fVar23;
  } while( true );
}

