// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, hkcdTreeQueriesStacks::Dynamic<64, unsigned long>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::TriangleOverlap>>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned long>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::TriangleOverlap>&)  Linux 0x13f0550

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,
   hkcdTreeQueriesStacks::Dynamic<64, unsigned long>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::TriangleOverlap>
   >(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&,
   hkcdTreeQueriesStacks::Dynamic<64, unsigned long>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::TriangleOverlap>&) */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueriesStacks::Dynamic<64,unsigned_long>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::TriangleOverlap>>
          (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this,Tree *param_1,Dynamic *param_2
          ,AabbOverlapsWithEarlyExitWrapper *param_3)

{
  float *pfVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float *pfVar9;
  float *pfVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  float *pfVar16;
  uint uVar17;
  long lVar18;
  NodeContext *pNVar19;
  float *pfVar20;
  byte bVar21;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  float *local_48;
  long local_40;
  
  local_40 = *(long *)(this + 0x20);
  if (local_40 != 0) {
    local_48 = (float *)(local_40 * 0x40 + *(long *)this);
    iVar15 = *(int *)(param_2 + 8);
    iVar3 = *(int *)(param_1 + 8);
    if ((iVar15 != 0) &&
       (auVar6._4_4_ = -(uint)(local_48[1] <= *(float *)(param_2 + 0x24) &&
                              *(float *)(param_2 + 0x14) <= local_48[5]),
       auVar6._0_4_ = -(uint)(*local_48 <= *(float *)(param_2 + 0x20) &&
                             *(float *)(param_2 + 0x10) <= local_48[4]),
       auVar6._8_4_ = -(uint)(local_48[2] <= *(float *)(param_2 + 0x28) &&
                             *(float *)(param_2 + 0x18) <= local_48[6]),
       auVar6._12_4_ =
            -(uint)(local_48[3] <= *(float *)(param_2 + 0x2c) &&
                   *(float *)(param_2 + 0x1c) <= local_48[7]),
       uVar17 = movmskps((int)param_3,auVar6), pNVar19 = (NodeContext *)param_1,
       local_68 = *(undefined8 *)local_48, uStack_60 = *(undefined8 *)(local_48 + 2),
       local_58 = *(undefined8 *)(local_48 + 4), uStack_50 = *(undefined8 *)(local_48 + 6),
       (uVar17 & 7) == 7)) {
LAB_013f0611:
      lVar18 = *(long *)(local_48 + 10);
      if ((int)lVar18 == 0) goto LAB_013f070e;
      do {
        lVar4 = *(long *)(local_48 + 0xc);
        lVar5 = *(long *)this;
        pfVar20 = (float *)(lVar18 * 0x40 + lVar5);
        pfVar16 = (float *)(lVar4 * 0x40 + lVar5);
        uVar11 = *(undefined8 *)pfVar20;
        pfVar9 = pfVar20 + 2;
        uVar12 = *(undefined8 *)pfVar9;
        pfVar1 = pfVar20 + 4;
        uVar13 = *(undefined8 *)pfVar1;
        pfVar10 = pfVar20 + 6;
        uVar14 = *(undefined8 *)pfVar10;
        if (iVar15 != 0) {
          auVar8._4_4_ = -(uint)(*(float *)(param_2 + 0x14) <= pfVar20[5] &&
                                pfVar20[1] <= *(float *)(param_2 + 0x24));
          auVar8._0_4_ = -(uint)(*(float *)(param_2 + 0x10) <= *pfVar1 &&
                                *pfVar20 <= *(float *)(param_2 + 0x20));
          auVar8._8_4_ = -(uint)(*(float *)(param_2 + 0x18) <= *pfVar10 &&
                                *pfVar9 <= *(float *)(param_2 + 0x28));
          auVar8._12_4_ =
               -(uint)(*(float *)(param_2 + 0x1c) <= pfVar20[7] &&
                      pfVar20[3] <= *(float *)(param_2 + 0x2c));
          uVar17 = movmskps((int)lVar5,auVar8);
          bVar21 = (uVar17 & 7) == 7;
          auVar7._4_4_ = -(uint)(*(float *)(param_2 + 0x14) <= pfVar16[5] &&
                                pfVar16[1] <= *(float *)(param_2 + 0x24));
          auVar7._0_4_ = -(uint)(*(float *)(param_2 + 0x10) <= pfVar16[4] &&
                                *pfVar16 <= *(float *)(param_2 + 0x20));
          auVar7._8_4_ = -(uint)(*(float *)(param_2 + 0x18) <= pfVar16[6] &&
                                pfVar16[2] <= *(float *)(param_2 + 0x28));
          auVar7._12_4_ =
               -(uint)(*(float *)(param_2 + 0x1c) <= pfVar16[7] &&
                      pfVar16[3] <= *(float *)(param_2 + 0x2c));
          uVar17 = movmskps((int)pNVar19,auVar7);
          pNVar19 = (NodeContext *)(ulong)(uVar17 & 7);
          if ((uVar17 & 7) == 7) {
            bVar21 = bVar21 | 2;
          }
          if (bVar21 == 2) {
            local_68 = *(undefined8 *)pfVar16;
            uStack_60 = *(undefined8 *)(pfVar16 + 2);
            local_58 = *(undefined8 *)(pfVar16 + 4);
            uStack_50 = *(undefined8 *)(pfVar16 + 6);
            local_48 = pfVar16;
            local_40 = lVar4;
            goto LAB_013f0611;
          }
          if (bVar21 == 3) {
            uVar17 = *(uint *)(param_1 + 8);
            if (uVar17 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
              pNVar19 = (NodeContext *)param_1;
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8);
              uVar17 = *(uint *)(param_1 + 8);
            }
            *(uint *)(param_1 + 8) = uVar17 + 1;
            *(long *)(*(long *)param_1 + (long)(int)uVar17 * 8) = lVar4;
            iVar15 = *(int *)(param_2 + 8);
            local_68 = uVar11;
            uStack_60 = uVar12;
            local_58 = uVar13;
            uStack_50 = uVar14;
            local_48 = pfVar20;
            local_40 = lVar18;
            goto LAB_013f0611;
          }
          if (bVar21 == 1) goto LAB_013f0738;
        }
        while( true ) {
          if (*(int *)(param_1 + 8) <= iVar3) {
            return;
          }
          iVar15 = *(int *)(param_1 + 8) + -1;
          *(int *)(param_1 + 8) = iVar15;
          plVar2 = (long *)(*(long *)param_1 + (long)iVar15 * 8);
          local_40 = *plVar2;
          iVar15 = *(int *)(param_2 + 8);
          local_48 = (float *)(*plVar2 * 0x40 + *(long *)this);
          lVar18 = *(long *)(local_48 + 10);
          local_68 = *(undefined8 *)local_48;
          uStack_60 = *(undefined8 *)(local_48 + 2);
          local_58 = *(undefined8 *)(local_48 + 4);
          uStack_50 = *(undefined8 *)(local_48 + 6);
          if ((int)lVar18 != 0) break;
LAB_013f070e:
          uVar17 = 0;
          if (iVar15 != 0) {
            pNVar19 = (NodeContext *)&local_68;
            iVar15 = hkgpMeshInternals::TriangleOverlap::processLeaf
                               (*(TriangleOverlap **)param_2,pNVar19);
            uVar17 = (uint)(iVar15 != 0);
          }
          *(uint *)(param_2 + 8) = uVar17;
        }
      } while( true );
    }
  }
  return;
LAB_013f0738:
  local_68 = *(undefined8 *)pfVar20;
  uStack_60 = *(undefined8 *)pfVar9;
  local_58 = *(undefined8 *)pfVar1;
  uStack_50 = *(undefined8 *)pfVar10;
  local_48 = pfVar20;
  local_40 = lVar18;
  goto LAB_013f0611;
}

