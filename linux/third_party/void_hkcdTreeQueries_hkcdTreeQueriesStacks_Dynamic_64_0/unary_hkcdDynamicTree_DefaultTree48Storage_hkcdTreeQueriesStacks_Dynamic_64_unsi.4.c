// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdDynamicTree::DefaultTree48Storage, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ClosestFromPointWrapper<WrappedClosestPointQuery<hkcdDynamicTree::DefaultTree48Storage>>>(hkcdDynamicTree::DefaultTree48Storage const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ClosestFromPointWrapper<WrappedClosestPointQuery<hkcdDynamicTree::DefaultTree48Storage>>&)  Linux 0x117a310

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdDynamicTree::DefaultTree48Storage, hkcdTreeQueriesStacks::Dynamic<64, unsigned
   int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ClosestFromPointWrapper<WrappedClosestPointQuery<hkcdDynamicTree::DefaultTree48Storage> >
   >(hkcdDynamicTree::DefaultTree48Storage const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned
   int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ClosestFromPointWrapper<WrappedClosestPointQuery<hkcdDynamicTree::DefaultTree48Storage> >&)
    */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdDynamicTree::DefaultTree48Storage,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ClosestFromPointWrapper<WrappedClosestPointQuery<hkcdDynamicTree::DefaultTree48Storage>>>
               (DefaultTree48Storage *param_1,Dynamic *param_2,ClosestFromPointWrapper *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  int iVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  float extraout_XMM0_Da;
  float fVar12;
  float extraout_XMM0_Db;
  float fVar14;
  float extraout_XMM0_Dc;
  float fVar15;
  undefined1 auVar13 [16];
  float extraout_XMM0_Dd;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 (*local_a8) [16];
  uint local_a0;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 (*local_78) [16];
  uint local_70 [2];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 (*local_48) [16];
  uint local_40;
  
  local_a0 = *(uint *)(param_1 + 0x1c);
  if (local_a0 != 0) {
    auVar13 = *(undefined1 (*) [16])(param_3 + 0x10);
    fVar12 = auVar13._0_4_;
    fVar14 = auVar13._4_4_;
    fVar15 = auVar13._8_4_;
    uVar16 = auVar13._12_4_;
    local_a8 = (undefined1 (*) [16])((ulong)local_a0 * 0x30 + *(long *)param_1);
    iVar2 = *(int *)(param_2 + 8);
    auVar13 = maxps(*local_a8,auVar13);
    auVar13 = minps(auVar13,local_a8[1]);
    fVar17 = fVar12 - auVar13._0_4_;
    fVar18 = fVar14 - auVar13._4_4_;
    fVar19 = fVar15 - auVar13._8_4_;
    fVar17 = fVar19 * fVar19 + fVar18 * fVar18 + fVar17 * fVar17;
    if (fVar17 < *(float *)(param_3 + 0x20) || fVar17 == *(float *)(param_3 + 0x20)) {
      local_c8 = *local_a8;
      local_b8 = local_a8[1];
LAB_0117a3a8:
      do {
        uVar9 = *(uint *)(local_a8[2] + 4);
        if (uVar9 == 0) goto LAB_0117a504;
LAB_0117a3b3:
        local_70[0] = uVar9;
        local_78 = (undefined1 (*) [16])((ulong)uVar9 * 0x30 + *(long *)param_1);
        local_98 = *local_78;
        auVar13._4_4_ = fVar14;
        auVar13._0_4_ = fVar12;
        auVar13._8_4_ = fVar15;
        auVar13._12_4_ = uVar16;
        auVar13 = maxps(local_98,auVar13);
        local_88 = local_78[1];
        auVar13 = minps(auVar13,local_88);
        local_40 = *(uint *)(local_a8[2] + 8);
        fVar17 = fVar12 - auVar13._0_4_;
        fVar18 = fVar14 - auVar13._4_4_;
        fVar19 = fVar15 - auVar13._8_4_;
        local_48 = (undefined1 (*) [16])((ulong)local_40 * 0x30 + *(long *)param_1);
        local_68 = *local_48;
        local_58 = local_48[1];
        auVar5._4_4_ = fVar14;
        auVar5._0_4_ = fVar12;
        auVar5._8_4_ = fVar15;
        auVar5._12_4_ = uVar16;
        auVar13 = maxps(local_68,auVar5);
        fVar18 = fVar19 * fVar19 + fVar18 * fVar18 + fVar17 * fVar17;
        auVar13 = minps(auVar13,local_58);
        fVar17 = fVar12 - auVar13._0_4_;
        fVar19 = fVar14 - auVar13._4_4_;
        fVar20 = fVar15 - auVar13._8_4_;
        fVar17 = fVar20 * fVar20 + fVar19 * fVar19 + fVar17 * fVar17;
        bVar10 = -(fVar17 <= *(float *)(param_3 + 0x20)) & 2U | fVar18 <= *(float *)(param_3 + 0x20)
        ;
        if (bVar10 != 3) {
          if (bVar10 == 1) {
            local_c8 = local_98;
            local_b8 = local_88;
            local_a8 = local_78;
            local_a0 = uVar9;
          }
          else {
            if (bVar10 != 2) {
              do {
                iVar6 = *(int *)(param_2 + 8);
                if (iVar6 <= iVar2) {
                  return;
                }
                while( true ) {
                  *(int *)(param_2 + 8) = iVar6 + -1;
                  fVar12 = *(float *)(param_3 + 0x10);
                  fVar14 = *(float *)(param_3 + 0x14);
                  fVar15 = *(float *)(param_3 + 0x18);
                  uVar16 = *(undefined4 *)(param_3 + 0x1c);
                  puVar1 = (uint *)(*(long *)param_2 + (long)(iVar6 + -1) * 4);
                  local_a0 = *puVar1;
                  local_a8 = (undefined1 (*) [16])((ulong)*puVar1 * 0x30 + *(long *)param_1);
                  uVar9 = *(uint *)(local_a8[2] + 4);
                  local_c8 = *local_a8;
                  local_b8 = local_a8[1];
                  if (uVar9 != 0) goto LAB_0117a3b3;
LAB_0117a504:
                  puVar3 = *(undefined4 **)param_3;
                  local_98 = *(undefined1 (*) [16])(param_3 + 0x10);
                  plVar4 = *(long **)(puVar3 + 8);
                  if (plVar4 == (long *)0x0) {
                    auVar13 = maxps(local_98,local_c8);
                    local_98 = minps(auVar13,local_b8);
                    fVar12 = local_98._0_4_ - fVar12;
                    fVar14 = local_98._4_4_ - fVar14;
                    fVar15 = local_98._8_4_ - fVar15;
                    fVar12 = fVar12 * fVar12;
                    fVar14 = fVar14 * fVar14;
                    fVar15 = fVar15 * fVar15;
                    fVar17 = fVar15 + fVar14 + fVar12;
                    fVar18 = fVar15 + fVar14 + fVar12;
                    fVar19 = fVar15 + fVar14 + fVar12;
                    fVar15 = fVar15 + fVar14 + fVar12;
                  }
                  else {
                    (**(code **)(*plVar4 + 0x10))
                              (plVar4,*(undefined4 *)(local_a8[2] + 8),local_c8,param_3 + 0x10,
                               local_98,param_3 + 0x20);
                    fVar17 = extraout_XMM0_Da;
                    fVar18 = extraout_XMM0_Db;
                    fVar19 = extraout_XMM0_Dc;
                    fVar15 = extraout_XMM0_Dd;
                  }
                  if (*(float *)(param_3 + 0x20) <= fVar17) break;
                  *(float *)(param_3 + 0x20) = fVar17;
                  *(float *)(param_3 + 0x24) = fVar18;
                  *(float *)(param_3 + 0x28) = fVar19;
                  *(float *)(param_3 + 0x2c) = fVar15;
                  *(undefined8 *)(puVar3 + 4) = local_98._0_8_;
                  *(undefined8 *)(puVar3 + 6) = local_98._8_8_;
                  *puVar3 = *(undefined4 *)(local_a8[2] + 8);
                  iVar6 = *(int *)(param_2 + 8);
                  if (iVar6 <= iVar2) {
                    return;
                  }
                }
              } while( true );
            }
            local_c8 = local_68;
            local_b8 = local_58;
            local_a8 = local_48;
            local_a0 = local_40;
          }
          goto LAB_0117a3a8;
        }
        uVar11 = (uint)(fVar17 < fVar18);
        *(uint *)(param_3 + 0x30) = uVar11;
        uVar9 = *(uint *)(param_2 + 8);
        if (uVar9 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar9 = *(uint *)(param_2 + 8);
        }
        lVar7 = (long)(int)(uint)(fVar17 < fVar18);
        *(uint *)(param_2 + 8) = uVar9 + 1;
        *(uint *)(*(long *)param_2 + (long)(int)uVar9 * 4) = local_70[(long)(int)(1 - uVar11) * 0xc]
        ;
        fVar12 = *(float *)(param_3 + 0x10);
        fVar14 = *(float *)(param_3 + 0x14);
        fVar15 = *(float *)(param_3 + 0x18);
        uVar16 = *(undefined4 *)(param_3 + 0x1c);
        lVar8 = lVar7 * 0x30;
        local_a8 = *(undefined1 (**) [16])(local_88 + lVar8 + 0x10);
        local_a0 = local_70[lVar7 * 0xc];
        local_c8._8_8_ = *(undefined8 *)(local_98 + lVar8 + 8);
        local_c8._0_8_ = *(undefined8 *)(local_98 + lVar8);
        local_b8._8_8_ = *(undefined8 *)(local_88 + lVar8 + 8);
        local_b8._0_8_ = *(undefined8 *)(local_88 + lVar8);
      } while( true );
    }
  }
  return;
}

