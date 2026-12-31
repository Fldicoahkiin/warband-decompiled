// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>>(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>&)  Linux 0x12fdb60

/* WARNING: Removing unreachable block (ram,0x012fdcae) */
/* WARNING: Removing unreachable block (ram,0x012fdc07) */
/* WARNING: Removing unreachable block (ram,0x012fdba7) */
/* WARNING: Removing unreachable block (ram,0x012fdc3e) */
/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery> >(hkpTreeBroadPhaseSpatialTree16
   const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>>
               (hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,AabbCastWrapper *param_3)

{
  int iVar1;
  long *plVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [16];
  undefined8 *local_a8;
  ushort local_a0;
  undefined8 local_98 [2];
  undefined1 local_88 [16];
  undefined8 *local_78;
  ushort local_70 [4];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  undefined8 *local_48;
  ushort local_40;
  
  local_a0 = *(ushort *)(param_1 + 0x1c);
  if (local_a0 != 0) {
    puVar7 = (undefined8 *)((ulong)local_a0 * 0x20 + *(long *)param_1);
    iVar1 = *(int *)(param_2 + 8);
    auVar10._0_8_ = puVar7[2] << 0x20;
    auVar10._8_8_ = puVar7[3] << 0x20 | (ulong)puVar7[2] >> 0x20;
    local_b8 = auVar10 >> 0x20;
    local_c8 = *puVar7;
    uStack_c0 = puVar7[1];
    local_a8 = puVar7;
    uVar4 = AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>::
            processNode<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
                      ((AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery> *)param_3,
                       (NodeContext *)&local_c8);
    if (uVar4 != 0) {
LAB_012fdbd0:
      do {
        uVar3 = *(ushort *)((long)puVar7 + 0x1c);
        if (uVar3 == 0) goto LAB_012fdccd;
        while( true ) {
          local_78 = (undefined8 *)((ulong)uVar3 * 0x20 + *(long *)param_1);
          local_88._0_8_ = local_78[2] << 0x20;
          local_88._8_8_ = local_78[3] << 0x20 | (ulong)local_78[2] >> 0x20;
          local_88 = local_88 >> 0x20;
          local_40 = *(ushort *)((long)local_a8 + 0x1e);
          local_98[0] = *local_78;
          local_98[1] = local_78[1];
          local_48 = (undefined8 *)((ulong)local_40 * 0x20 + *(long *)param_1);
          local_58._0_8_ = local_48[2] << 0x20;
          local_58._8_8_ = local_48[3] << 0x20 | (ulong)local_48[2] >> 0x20;
          local_58 = local_58 >> 0x20;
          local_68 = *local_48;
          uStack_60 = local_48[1];
          local_70[0] = uVar3;
          iVar5 = AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>::
                  processChildren<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
                            ((AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery> *)param_3,
                             (NodeContext *)local_98);
          if (iVar5 == 2) break;
          if (iVar5 == 3) {
            uVar4 = *(uint *)(param_2 + 8);
            iVar5 = *(int *)(param_3 + 0x50);
            lVar8 = (long)iVar5;
            if (uVar4 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2);
              uVar4 = *(uint *)(param_2 + 8);
            }
            *(uint *)(param_2 + 8) = uVar4 + 1;
            *(ushort *)(*(long *)param_2 + (long)(int)uVar4 * 2) =
                 local_70[(long)(1 - iVar5) * 0x18];
            lVar6 = lVar8 * 0x30;
            local_c8 = local_98[lVar8 * 6];
            uStack_c0 = local_98[lVar8 * 6 + 1];
            puVar7 = *(undefined8 **)(local_88 + lVar6 + 0x10);
            local_a0 = local_70[lVar8 * 0x18];
            local_b8._8_8_ = *(undefined8 *)(local_88 + lVar6 + 8);
            local_b8._0_8_ = *(undefined8 *)(local_88 + lVar6);
            local_a8 = puVar7;
            goto LAB_012fdbd0;
          }
          if (iVar5 == 1) {
            local_c8 = local_98[0];
            uStack_c0 = local_98[1];
            local_a8 = local_78;
            local_b8 = local_88;
            local_a0 = local_70[0];
            puVar7 = local_78;
            goto LAB_012fdbd0;
          }
          iVar5 = *(int *)(param_2 + 8);
          while( true ) {
            if (iVar5 <= iVar1) {
              return;
            }
            *(int *)(param_2 + 8) = iVar5 + -1;
            local_a0 = *(ushort *)(*(long *)param_2 + (long)(iVar5 + -1) * 2);
            puVar7 = (undefined8 *)((ulong)local_a0 * 0x20 + *(long *)param_1);
            uVar3 = *(ushort *)((long)puVar7 + 0x1c);
            auVar11._0_8_ = puVar7[2] << 0x20;
            auVar11._8_8_ = puVar7[3] << 0x20 | (ulong)puVar7[2] >> 0x20;
            local_b8 = auVar11 >> 0x20;
            local_c8 = *puVar7;
            uStack_c0 = puVar7[1];
            local_a8 = puVar7;
            if (uVar3 != 0) break;
LAB_012fdccd:
            plVar2 = *(long **)param_3;
            uVar9 = (**(code **)(*(long *)plVar2[4] + 0x10))
                              ((long *)plVar2[4],
                               *(undefined8 *)
                                ((ulong)*(ushort *)((long)puVar7 + 0x1e) * 0x10 + *plVar2),
                               (int)plVar2[5]);
            *(undefined4 *)(plVar2 + 2) = uVar9;
            *(undefined4 *)((long)plVar2 + 0x14) = uVar9;
            *(undefined4 *)(plVar2 + 3) = uVar9;
            *(undefined4 *)((long)plVar2 + 0x1c) = uVar9;
            *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_3 + 0x20);
            *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_3 + 0x24);
            *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_3 + 0x28);
            *(undefined4 *)(param_3 + 0x2c) = uVar9;
            iVar5 = *(int *)(param_2 + 8);
          }
        }
        local_c8 = local_68;
        uStack_c0 = uStack_60;
        local_a8 = local_48;
        local_b8 = local_58;
        local_a0 = local_40;
        puVar7 = local_48;
      } while( true );
    }
  }
  return;
}

