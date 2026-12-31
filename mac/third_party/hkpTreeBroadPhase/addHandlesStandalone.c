// hkpTreeBroadPhase::addHandlesStandalone(hkpBroadPhaseHandle* const*, hkAabb const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  macOS 0x100789ca0

void FUN_100789ca0(long param_1,long param_2,long param_3,uint param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  Tree *pTVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 local_4b8;
  undefined8 local_4b0;
  undefined8 *local_4a8;
  undefined8 *local_4a0;
  long local_498;
  undefined4 local_490;
  int local_48c;
  long local_488;
  int local_480;
  Tree local_478 [4];
  Tree aTStack_474 [4];
  Tree aTStack_470 [8];
  float afStack_468 [2];
  long alStack_460 [5];
  undefined8 local_438;
  undefined8 local_3f8;
  undefined8 local_3b8;
  undefined8 local_378;
  undefined8 local_338;
  undefined8 local_2f8;
  undefined8 local_2b8;
  undefined8 local_278;
  undefined8 local_238;
  undefined8 local_1f8;
  undefined8 local_1b8;
  undefined8 local_178;
  undefined8 local_138;
  undefined8 local_f8;
  undefined8 local_b8;
  long local_78;
  undefined8 local_70;
  long local_68;
  Tree *local_58;
  undefined8 local_50;
  Tree *local_48;
  int local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar7 = param_4 + 1 + *(int *)(param_1 + 0x120);
  uVar13 = *(uint *)(param_1 + 0x124) & 0x3fffffff;
  local_4b8 = param_5;
  if ((int)uVar13 < iVar7) {
    iVar17 = uVar13 * 2;
    if (iVar17 < iVar7) {
      iVar17 = iVar7;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0x118,iVar17);
  }
  if (0 < (int)param_4) {
    uVar13 = ~param_4;
    iVar7 = 0;
    do {
      uVar15 = ~uVar13;
      if ((int)uVar13 < -8) {
        uVar15 = 8;
      }
      iVar17 = param_4 - iVar7;
      if (8 < iVar17) {
        iVar17 = 8;
      }
      FUN_10080c4d0(local_478,0,0x400);
      local_438 = 2;
      local_3f8 = 3;
      local_3b8 = 4;
      local_378 = 5;
      local_338 = 6;
      local_2f8 = 7;
      local_2b8 = 8;
      local_278 = 9;
      local_238 = 10;
      local_1f8 = 0xb;
      local_1b8 = 0xc;
      local_178 = 0xd;
      local_138 = 0xe;
      local_f8 = 0xf;
      local_78 = 1;
      local_b8 = 0;
      FUN_10080c4d0(local_478,0,0x400);
      local_438 = 2;
      local_3f8 = 3;
      local_3b8 = 4;
      local_378 = 5;
      local_338 = 6;
      local_2f8 = 7;
      local_2b8 = 8;
      local_278 = 9;
      local_238 = 10;
      local_1f8 = 0xb;
      local_1b8 = 0xc;
      local_178 = 0xd;
      local_138 = 0xe;
      local_f8 = 0xf;
      local_78 = 1;
      local_b8 = 0;
      local_68 = 0;
      local_70 = 0;
      if (0 < iVar17) {
        iVar3 = *(int *)(param_1 + 0x120);
        lVar12 = 0;
        do {
          lVar6 = local_78;
          **(int **)(param_2 + lVar12 * 8) = (int)lVar12 + iVar3;
          lVar4 = *(long *)(param_2 + lVar12 * 8);
          local_78 = *(long *)(local_478 + (long)(int)local_78 * 0x40);
          lVar16 = lVar6 * 0x40;
          alStack_460[lVar6 * 8 + 2] = 0;
          alStack_460[lVar6 * 8 + 3] = lVar4;
          puVar1 = (undefined8 *)(param_3 + lVar12 * 0x20);
          uVar5 = puVar1[1];
          *(undefined8 *)(local_478 + lVar16) = *puVar1;
          *(undefined8 *)(local_478 + lVar16 + 8) = uVar5;
          puVar1 = (undefined8 *)(param_3 + 0x10 + lVar12 * 0x20);
          lVar4 = puVar1[1];
          *(undefined8 *)(afStack_468 + lVar6 * 0x10) = *puVar1;
          alStack_460[lVar6 * 8] = lVar4;
          lVar4 = local_78;
          if (local_68 == 0) {
            local_68 = lVar6;
            alStack_460[lVar6 * 8 + 1] = 0;
          }
          else if (local_78 != 0) {
            auVar20 = *(undefined1 (*) [16])(local_478 + lVar16);
            auVar2 = *(undefined1 (*) [16])(afStack_468 + lVar6 * 0x10);
            local_78 = *(long *)(local_478 + (long)(int)local_78 * 0x40);
            pTVar11 = local_478 + local_68 * 0x40;
            lVar16 = alStack_460[local_68 * 8 + 2];
            if ((int)lVar16 != 0) {
              fVar18 = auVar20._0_4_ + auVar2._0_4_;
              fVar22 = auVar20._4_4_ + auVar2._4_4_;
              fVar27 = auVar20._8_4_ + auVar2._8_4_;
              fVar28 = auVar2._0_4_ - auVar20._0_4_;
              fVar21 = auVar2._4_4_ - auVar20._4_4_;
              fVar31 = auVar2._8_4_ - auVar20._8_4_;
              do {
                lVar8 = lVar16 * 0x40;
                local_58 = local_478 + lVar8;
                lVar9 = *(long *)&pTVar11[0x30].field_0x0;
                lVar14 = lVar9 * 0x40;
                local_50 = local_478 + lVar14;
                auVar19 = minps(*(undefined1 (*) [16])pTVar11,auVar20);
                *(undefined1 (*) [16])pTVar11 = auVar19;
                auVar19 = maxps(*(undefined1 (*) [16])(pTVar11 + 0x10),auVar2);
                *(undefined1 (*) [16])(pTVar11 + 0x10) = auVar19;
                fVar29 = (*(float *)(local_478 + lVar8) + afStack_468[lVar16 * 0x10]) - fVar18;
                fVar30 = (*(float *)(local_478 + lVar14) + afStack_468[lVar9 * 0x10]) - fVar18;
                fVar23 = (*(float *)(local_478 + lVar8 + 4) + afStack_468[lVar16 * 0x10 + 1]) -
                         fVar22;
                fVar24 = (*(float *)(local_478 + lVar14 + 4) + afStack_468[lVar9 * 0x10 + 1]) -
                         fVar22;
                fVar25 = (*(float *)(local_478 + lVar8 + 8) + *(float *)(alStack_460 + lVar16 * 8))
                         - fVar27;
                fVar26 = (*(float *)(local_478 + lVar14 + 8) + *(float *)(alStack_460 + lVar9 * 8))
                         - fVar27;
                pTVar11 = *(Tree **)((ulong)(((afStack_468[lVar9 * 0x10 + 1] -
                                              *(float *)(local_478 + lVar14 + 4)) + fVar21 +
                                              (afStack_468[lVar9 * 0x10] -
                                              *(float *)(local_478 + lVar14)) + fVar28 +
                                             (*(float *)(alStack_460 + lVar9 * 8) -
                                             *(float *)(local_478 + lVar14 + 8)) + fVar31) *
                                             (fVar26 * fVar26 + fVar24 * fVar24 + fVar30 * fVar30) <
                                            ((afStack_468[lVar16 * 0x10 + 1] -
                                             *(float *)(local_478 + lVar8 + 4)) + fVar21 +
                                             (afStack_468[lVar16 * 0x10] -
                                             *(float *)(local_478 + lVar8)) + fVar28 +
                                            (*(float *)(alStack_460 + lVar16 * 8) -
                                            *(float *)(local_478 + lVar8 + 8)) + fVar31) *
                                            (fVar25 * fVar25 + fVar23 * fVar23 + fVar29 * fVar29))
                                     << 3 | (ulong)&local_58);
                lVar16 = *(long *)(pTVar11 + 0x28);
              } while ((int)lVar16 != 0);
            }
            lVar16 = *(long *)&pTVar11[0x20].field_0x0;
            if (lVar16 == 0) {
              local_68 = lVar4;
              lVar9 = (long)pTVar11 - (long)local_478 >> 6;
            }
            else {
              lVar9 = (long)pTVar11 - (long)local_478 >> 6;
              *(long *)(((ulong)(alStack_460[lVar16 * 8 + 3] == lVar9) << 3 |
                        (ulong)(local_478 + lVar16 * 0x40)) + 0x28) = lVar4;
            }
            alStack_460[lVar4 * 8 + 1] = *(long *)&pTVar11[0x20].field_0x0;
            alStack_460[lVar4 * 8 + 2] = lVar9;
            alStack_460[lVar4 * 8 + 3] = lVar6;
            *(long *)&pTVar11[0x20].field_0x0 = lVar4;
            alStack_460[lVar6 * 8 + 1] = lVar4;
            auVar19 = *(undefined1 (*) [16])(pTVar11 + 0x10);
            auVar20 = minps(*(undefined1 (*) [16])pTVar11,auVar20);
            *(undefined1 (*) [16])(local_478 + lVar4 * 0x40) = auVar20;
            auVar20 = maxps(auVar19,auVar2);
            *(undefined1 (*) [16])(afStack_468 + lVar4 * 0x10) = auVar20;
          }
          local_70 = CONCAT44(local_70._4_4_,(int)local_70 + 1);
          lVar12 = lVar12 + 1;
        } while ((uint)lVar12 != uVar15);
      }
      local_4a0 = &local_4b8;
      local_498 = 0;
      local_490 = 0;
      local_48c = 0x80000000;
      local_480 = 0x40;
      pvVar10 = _pthread_getspecific(DAT_103b88b88);
      if (*(int *)((long)pvVar10 + 0x10) < 0x400) {
LAB_10078a2d9:
        lVar12 = FUN_1008137f0(pvVar10,0x400);
      }
      else {
        lVar12 = *(long *)((long)pvVar10 + 0x18);
        if (*(ulong *)((long)pvVar10 + 0x20) < lVar12 + 0x400U) goto LAB_10078a2d9;
        *(ulong *)((long)pvVar10 + 0x18) = lVar12 + 0x400U;
      }
      local_48c = -0x7fffffc0;
      local_498 = lVar12;
      local_488 = lVar12;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>>
                (true,local_478,local_478,(Dynamic *)&local_498,(AllPairsWrapper *)&local_4a0,
                 (NodeContext *)0x0,(NodeContext *)0x0);
      iVar3 = local_480;
      lVar12 = local_488;
      if (local_488 == local_498) {
        local_490 = 0;
      }
      pvVar10 = _pthread_getspecific(DAT_103b88b88);
      uVar15 = iVar3 * 0x10 + 0x7fU & 0xffffff80;
      if (((*(int *)((long)pvVar10 + 0x10) < (int)uVar15) ||
          ((int)uVar15 + lVar12 != *(long *)((long)pvVar10 + 0x18))) ||
         (*(long *)((long)pvVar10 + 0x28) == lVar12)) {
        FUN_100813ba0(pvVar10,lVar12,uVar15);
      }
      else {
        *(long *)((long)pvVar10 + 0x18) = lVar12;
      }
      local_490 = 0;
      lVar12 = 0x50;
      if (-1 < local_48c) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_498,local_48c << 4);
        lVar12 = 0x50;
      }
      do {
        local_4b0 = *(undefined8 *)(param_1 + 0x118);
        local_4a8 = &local_4b8;
        local_58 = (Tree *)0x0;
        local_50 = (Tree *)0x8000000000000000;
        local_40 = 0x40;
        pvVar10 = _pthread_getspecific(DAT_103b88b88);
        if (*(int *)((long)pvVar10 + 0x10) < 0x400) {
LAB_10078a458:
          pTVar11 = (Tree *)FUN_1008137f0(pvVar10,0x400);
        }
        else {
          pTVar11 = *(Tree **)((long)pvVar10 + 0x18);
          if (*(Tree **)((long)pvVar10 + 0x20) < pTVar11 + 0x400) goto LAB_10078a458;
          *(Tree **)((long)pvVar10 + 0x18) = pTVar11 + 0x400;
        }
        local_50._4_4_ = 0x80000040;
        local_58 = pTVar11;
        local_48 = pTVar11;
        hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
        binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree16>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>>
                  (false,local_478,(hkpTreeBroadPhaseSpatialTree16 *)(param_1 + lVar12),
                   (Dynamic *)&local_58,(AllPairsWrapper *)&local_4a8,(NodeContext *)0x0,
                   (NodeContext *)0x0);
        iVar3 = local_40;
        pTVar11 = local_48;
        if (local_48 == local_58) {
          local_50._0_4_ = 0;
        }
        pvVar10 = _pthread_getspecific(DAT_103b88b88);
        uVar15 = iVar3 * 0x10 + 0x7fU & 0xffffff80;
        if (((*(int *)((long)pvVar10 + 0x10) < (int)uVar15) ||
            (pTVar11 + (int)uVar15 != *(Tree **)((long)pvVar10 + 0x18))) ||
           (*(Tree **)((long)pvVar10 + 0x28) == pTVar11)) {
          FUN_100813ba0(pvVar10,pTVar11,uVar15);
        }
        else {
          *(Tree **)((long)pvVar10 + 0x18) = pTVar11;
        }
        uVar15 = local_50._4_4_;
        local_50 = (Tree *)((ulong)local_50._4_4_ << 0x20);
        if (-1 < (int)uVar15) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_58,uVar15 << 4);
        }
        lVar12 = lVar12 + 0x28;
      } while (lVar12 != 200);
      FUN_100789650(param_1,param_2,param_3,iVar17);
      param_2 = param_2 + (long)iVar17 * 8;
      param_3 = param_3 + (long)iVar17 * 0x20;
      iVar7 = iVar7 + 8;
      uVar13 = uVar13 + 8;
    } while (iVar7 < (int)param_4);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

