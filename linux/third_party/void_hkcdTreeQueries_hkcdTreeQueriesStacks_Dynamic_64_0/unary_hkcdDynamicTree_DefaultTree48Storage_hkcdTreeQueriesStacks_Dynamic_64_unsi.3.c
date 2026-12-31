// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdDynamicTree::DefaultTree48Storage, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<WrappedAabbHitsQuery<hkcdDynamicTree::DefaultTree48Storage>>>(hkcdDynamicTree::DefaultTree48Storage const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<WrappedAabbHitsQuery<hkcdDynamicTree::DefaultTree48Storage>>&)  Linux 0x117a130

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdDynamicTree::DefaultTree48Storage, hkcdTreeQueriesStacks::Dynamic<64, unsigned
   int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<WrappedAabbHitsQuery<hkcdDynamicTree::DefaultTree48Storage> >
   >(hkcdDynamicTree::DefaultTree48Storage const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned
   int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<WrappedAabbHitsQuery<hkcdDynamicTree::DefaultTree48Storage>
   >&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdDynamicTree::DefaultTree48Storage,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<WrappedAabbHitsQuery<hkcdDynamicTree::DefaultTree48Storage>>>
               (DefaultTree48Storage *param_1,Dynamic *param_2,
               AabbOverlapsNoEarlyExitWrapper *param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  long *plVar15;
  
  uVar10 = *(uint *)(param_1 + 0x1c);
  if (uVar10 != 0) {
    iVar2 = *(int *)(param_2 + 8);
    pfVar14 = (float *)((ulong)uVar10 * 0x30 + *(long *)param_1);
    auVar6._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar14[5] &&
                          pfVar14[1] <= *(float *)(param_3 + 0x24));
    auVar6._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar14[4] &&
                          *pfVar14 <= *(float *)(param_3 + 0x20));
    auVar6._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar14[6] &&
                          pfVar14[2] <= *(float *)(param_3 + 0x28));
    auVar6._12_4_ =
         -(uint)(*(float *)(param_3 + 0x1c) <= pfVar14[7] &&
                pfVar14[3] <= *(float *)(param_3 + 0x2c));
    uVar10 = movmskps(uVar10,auVar6);
    if ((uVar10 & 7) == 7) {
      do {
        do {
          fVar3 = pfVar14[9];
          if (fVar3 == 0.0) goto LAB_0117a27c;
LAB_0117a1c2:
          fVar4 = pfVar14[10];
          pfVar1 = (float *)(*(long *)param_1 + (ulong)(uint)fVar3 * 0x30);
          pfVar14 = (float *)((ulong)(uint)fVar4 * 0x30 + *(long *)param_1);
          auVar8._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar1[5] &&
                                pfVar1[1] <= *(float *)(param_3 + 0x24));
          auVar8._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar1[4] &&
                                *pfVar1 <= *(float *)(param_3 + 0x20));
          auVar8._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar1[6] &&
                                pfVar1[2] <= *(float *)(param_3 + 0x28));
          auVar8._12_4_ =
               -(uint)(*(float *)(param_3 + 0x1c) <= pfVar1[7] &&
                      pfVar1[3] <= *(float *)(param_3 + 0x2c));
          uVar10 = movmskps(fVar4,auVar8);
          auVar7._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar14[5] &&
                                pfVar14[1] <= *(float *)(param_3 + 0x24));
          auVar7._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar14[4] &&
                                *pfVar14 <= *(float *)(param_3 + 0x20));
          auVar7._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar14[6] &&
                                pfVar14[2] <= *(float *)(param_3 + 0x28));
          auVar7._12_4_ =
               -(uint)(*(float *)(param_3 + 0x1c) <= pfVar14[7] &&
                      pfVar14[3] <= *(float *)(param_3 + 0x2c));
          uVar11 = movmskps(uVar10 & 7,auVar7);
          bVar9 = ((uVar11 & 7) == 7) * '\x02' | (uVar10 & 7) == 7;
        } while (bVar9 == 2);
        if (bVar9 == 3) {
          uVar10 = *(uint *)(param_2 + 8);
          if (uVar10 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
            uVar10 = *(uint *)(param_2 + 8);
          }
          *(uint *)(param_2 + 8) = uVar10 + 1;
          *(float *)(*(long *)param_2 + (long)(int)uVar10 * 4) = fVar4;
        }
        else if (bVar9 != 1) {
LAB_0117a249:
          do {
            if (*(int *)(param_2 + 8) <= iVar2) {
              return;
            }
            iVar12 = *(int *)(param_2 + 8) + -1;
            *(int *)(param_2 + 8) = iVar12;
            pfVar14 = (float *)((ulong)*(uint *)(*(long *)param_2 + (long)iVar12 * 4) * 0x30 +
                               *(long *)param_1);
            fVar3 = pfVar14[9];
            if (fVar3 != 0.0) goto LAB_0117a1c2;
LAB_0117a27c:
            puVar5 = *(undefined8 **)param_3;
            if (*(int *)puVar5[1] == 0) {
              plVar15 = (long *)*puVar5;
              iVar12 = (int)plVar15[1];
              iVar13 = iVar12 + 1;
              uVar10 = *(uint *)((long)plVar15 + 0xc) & 0x3fffffff;
              if ((int)uVar10 < iVar13) {
                iVar12 = uVar10 * 2;
                if (iVar13 <= iVar12) {
                  iVar13 = iVar12;
                }
                iVar12 = hkArrayUtil::_reserve
                                   ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,plVar15,
                                    iVar13,4);
                if (iVar12 != 0) {
                  *(undefined4 *)puVar5[1] = 1;
                  goto LAB_0117a249;
                }
                plVar15 = (long *)*puVar5;
                iVar12 = (int)plVar15[1];
              }
              *(float *)(*plVar15 + (long)iVar12 * 4) = pfVar14[10];
              *(int *)(plVar15 + 1) = (int)plVar15[1] + 1;
            }
          } while( true );
        }
        pfVar14 = pfVar1;
      } while( true );
    }
  }
  return;
}

