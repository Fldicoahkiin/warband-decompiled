// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, hkcdTreeQueriesStacks::Dynamic<64, unsigned long>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned long>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>&)  Linux 0x13f0290

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,
   hkcdTreeQueriesStacks::Dynamic<64, unsigned long>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>
   >(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&,
   hkcdTreeQueriesStacks::Dynamic<64, unsigned long>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueriesStacks::Dynamic<64,unsigned_long>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>>
               (Tree *param_1,Dynamic *param_2,AabbOverlapsWithEarlyExitWrapper *param_3)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  Dynamic *pDVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 in_EAX;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  int iVar12;
  float *pfVar13;
  uint uVar14;
  Dynamic *pDVar15;
  byte bVar16;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    iVar12 = *(int *)(param_3 + 8);
    pfVar13 = (float *)(*(long *)(param_1 + 0x20) * 0x40 + *(long *)param_1);
    iVar2 = *(int *)(param_2 + 8);
    if ((iVar12 != 0) &&
       (auVar5._4_4_ = -(uint)(pfVar13[1] <= *(float *)(param_3 + 0x24) &&
                              *(float *)(param_3 + 0x14) <= pfVar13[5]),
       auVar5._0_4_ = -(uint)(*pfVar13 <= *(float *)(param_3 + 0x20) &&
                             *(float *)(param_3 + 0x10) <= pfVar13[4]),
       auVar5._8_4_ = -(uint)(pfVar13[2] <= *(float *)(param_3 + 0x28) &&
                             *(float *)(param_3 + 0x18) <= pfVar13[6]),
       auVar5._12_4_ =
            -(uint)(pfVar13[3] <= *(float *)(param_3 + 0x2c) &&
                   *(float *)(param_3 + 0x1c) <= pfVar13[7]), uVar8 = movmskps(in_EAX,auVar5),
       pDVar15 = param_2, (uVar8 & 7) == 7)) {
LAB_013f032d:
      do {
        lVar11 = *(long *)(pfVar13 + 10);
        if ((int)lVar11 == 0) goto LAB_013f0405;
LAB_013f0339:
        lVar3 = *(long *)param_1;
        pfVar1 = (float *)(lVar3 + lVar11 * 0x40);
        lVar11 = *(long *)(pfVar13 + 0xc);
        pfVar13 = (float *)(lVar11 * 0x40 + lVar3);
        if (iVar12 == 0) goto LAB_013f03d0;
        auVar7._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar1[5] &&
                              pfVar1[1] <= *(float *)(param_3 + 0x24));
        auVar7._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar1[4] &&
                              *pfVar1 <= *(float *)(param_3 + 0x20));
        auVar7._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar1[6] &&
                              pfVar1[2] <= *(float *)(param_3 + 0x28));
        auVar7._12_4_ =
             -(uint)(*(float *)(param_3 + 0x1c) <= pfVar1[7] &&
                    pfVar1[3] <= *(float *)(param_3 + 0x2c));
        uVar8 = movmskps((int)lVar3,auVar7);
        auVar6._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar13[5] &&
                              pfVar13[1] <= *(float *)(param_3 + 0x24));
        auVar6._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar13[4] &&
                              *pfVar13 <= *(float *)(param_3 + 0x20));
        auVar6._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar13[6] &&
                              pfVar13[2] <= *(float *)(param_3 + 0x28));
        auVar6._12_4_ =
             -(uint)(*(float *)(param_3 + 0x1c) <= pfVar13[7] &&
                    pfVar13[3] <= *(float *)(param_3 + 0x2c));
        uVar14 = movmskps((int)pDVar15,auVar6);
        bVar16 = (uVar8 & 7) == 7;
        pDVar15 = (Dynamic *)(ulong)(uVar14 & 7);
        if ((uVar14 & 7) == 7) {
          bVar16 = bVar16 | 2;
        }
        if (bVar16 == 2) goto LAB_013f032d;
        if (bVar16 != 3) {
          if (bVar16 == 1) goto LAB_013f032a;
LAB_013f03d0:
          while( true ) {
            if (*(int *)(param_2 + 8) <= iVar2) {
              return;
            }
            iVar9 = *(int *)(param_2 + 8) + -1;
            *(int *)(param_2 + 8) = iVar9;
            iVar12 = *(int *)(param_3 + 8);
            pfVar13 = (float *)(*(long *)(*(long *)param_2 + (long)iVar9 * 8) * 0x40 +
                               *(long *)param_1);
            lVar11 = *(long *)(pfVar13 + 10);
            if ((int)lVar11 != 0) break;
LAB_013f0405:
            uVar10 = 0;
            pDVar4 = *(Dynamic **)param_3;
            if (iVar12 != 0) {
              uVar8 = *(uint *)(pDVar4 + 8);
              if (uVar8 == (*(uint *)(pDVar4 + 0xc) & 0x3fffffff)) {
                pDVar15 = pDVar4;
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pDVar4,8);
                uVar8 = *(uint *)(pDVar4 + 8);
              }
              *(undefined8 *)(*(long *)pDVar4 + (long)(int)uVar8 * 8) =
                   *(undefined8 *)(pfVar13 + 0xc);
              uVar10 = 1;
              *(int *)(pDVar4 + 8) = *(int *)(pDVar4 + 8) + 1;
            }
            *(undefined4 *)(param_3 + 8) = uVar10;
          }
          goto LAB_013f0339;
        }
        uVar8 = *(uint *)(param_2 + 8);
        if (uVar8 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
          uVar8 = *(uint *)(param_2 + 8);
        }
        pDVar15 = (Dynamic *)(long)(int)uVar8;
        *(uint *)(param_2 + 8) = uVar8 + 1;
        *(long *)(*(long *)param_2 + (long)pDVar15 * 8) = lVar11;
        iVar12 = *(int *)(param_3 + 8);
LAB_013f032a:
        pfVar13 = pfVar1;
      } while( true );
    }
  }
  return;
}

