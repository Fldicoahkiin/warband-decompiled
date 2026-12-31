// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>>  macOS 0x10078f8c0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>
   >(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>>
               (hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,
               RayCastBatchWrapper *param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  RayCastBatchWrapper RVar6;
  RayCastBatchWrapper RVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  byte bVar11;
  sbyte sVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  long local_a8;
  ushort local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  long local_78;
  ushort local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  long local_48;
  ushort local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar2 = *(ushort *)(param_1 + 0x1c);
  if ((ulong)uVar2 != 0) {
    iVar4 = *(int *)(param_2 + 8);
    lVar14 = *(long *)param_1;
    lVar8 = (ulong)uVar2 * 0x20;
    lVar10 = lVar14 + lVar8;
    local_b8 = *(undefined4 *)(lVar14 + 0x10 + lVar8);
    uStack_b4 = *(undefined4 *)(lVar14 + 0x14 + lVar8);
    uStack_b0 = *(undefined4 *)(lVar14 + 0x18 + lVar8);
    uStack_ac = 0;
    local_c8 = *(undefined8 *)(lVar14 + lVar8);
    uStack_c0 = ((undefined8 *)(lVar14 + lVar8))[1];
    uVar13 = 0x484c4840U >> ((byte)param_3[0x158] & 0x1f) & 3;
    sVar12 = (sbyte)uVar13;
    local_a8 = lVar10;
    local_a0 = uVar2;
    RVar6 = (RayCastBatchWrapper)
            FUN_10078fd90(param_3,&local_c8,(byte)param_3[0x158] >> sVar12,uVar13,1 << sVar12 & 0xff
                         );
    param_3[0x158] = RVar6;
    if (RVar6 != (RayCastBatchWrapper)0x0) {
      do {
        while( true ) {
          uVar2 = *(ushort *)(lVar10 + 0x1c);
          if ((ulong)uVar2 == 0) break;
          lVar14 = *(long *)param_1;
          lVar8 = (ulong)uVar2 * 0x20;
          local_78 = lVar14 + lVar8;
          local_88 = *(undefined4 *)(lVar14 + 0x10 + lVar8);
          uStack_84 = *(undefined4 *)(lVar14 + 0x14 + lVar8);
          uStack_80 = *(undefined4 *)(lVar14 + 0x18 + lVar8);
          uStack_7c = 0;
          local_98 = *(undefined8 *)(lVar14 + lVar8);
          uStack_90 = ((undefined8 *)(lVar14 + lVar8))[1];
          uVar3 = *(ushort *)(lVar10 + 0x1e);
          lVar10 = (ulong)uVar3 * 0x20;
          local_48 = lVar14 + lVar10;
          local_58 = *(undefined4 *)(lVar14 + 0x10 + lVar10);
          uStack_54 = *(undefined4 *)(lVar14 + 0x14 + lVar10);
          uStack_50 = *(undefined4 *)(lVar14 + 0x18 + lVar10);
          uStack_4c = 0;
          puVar1 = (undefined4 *)(lVar14 + lVar10);
          local_68 = *puVar1;
          uStack_64 = puVar1[1];
          uStack_60 = puVar1[2];
          uStack_5c = puVar1[3];
          uVar13 = 0x484c4840U >> ((byte)param_3[0x158] & 0x1f) & 3;
          bVar11 = (byte)param_3[0x158] >> (sbyte)uVar13;
          uVar15 = 1 << (sbyte)uVar13 & 0xff;
          local_70 = uVar2;
          local_40 = uVar3;
          RVar6 = (RayCastBatchWrapper)FUN_10078fd90(param_3,&local_98,bVar11,uVar13,uVar15);
          RVar7 = (RayCastBatchWrapper)FUN_10078fd90(param_3,&local_68,bVar11,uVar13,uVar15);
          bVar11 = (RVar7 != (RayCastBatchWrapper)0x0) * '\x02' | RVar6 != (RayCastBatchWrapper)0x0;
          if (bVar11 == 3) {
            param_3[0x158] = RVar6;
            iVar5 = *(int *)(param_3 + 0x150);
            *(int *)(param_3 + 0x150) = iVar5 + 1;
            if ((long)iVar5 < 0x80) {
              param_3[(long)iVar5 + 0xd0] = RVar7;
            }
            uVar13 = *(uint *)(param_2 + 8);
            if (uVar13 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_2,2);
              uVar13 = *(uint *)(param_2 + 8);
            }
            *(uint *)(param_2 + 8) = uVar13 + 1;
            *(ushort *)(*(long *)param_2 + (long)(int)uVar13 * 2) = uVar3;
LAB_10078fc7c:
            local_c8 = local_98;
            uStack_c0 = uStack_90;
            local_b8 = local_88;
            uStack_b4 = uStack_84;
            uStack_b0 = uStack_80;
            uStack_ac = uStack_7c;
            plVar9 = &local_78;
          }
          else {
            if (bVar11 != 2) {
              if (bVar11 != 1) goto LAB_10078fcb0;
              param_3[0x158] = RVar6;
              goto LAB_10078fc7c;
            }
            param_3[0x158] = RVar7;
            local_c8 = CONCAT44(uStack_64,local_68);
            uStack_c0 = CONCAT44(uStack_5c,uStack_60);
            local_b8 = local_58;
            uStack_b4 = uStack_54;
            uStack_b0 = uStack_50;
            uStack_ac = uStack_4c;
            plVar9 = &local_48;
          }
          local_a0 = *(ushort *)(plVar9 + 1);
          lVar10 = *plVar9;
          local_a8 = lVar10;
        }
        uVar15 = 0x484c4840 >> ((byte)param_3[0x158] & 0x1f);
        bVar11 = (byte)param_3[0x158] >> ((byte)uVar15 & 3);
        uVar13 = (uint)bVar11;
        if (bVar11 != 0) {
          iVar5 = *(int *)(param_3 + 0x154);
          uVar15 = uVar15 & 3;
          lVar14 = (long)(int)(iVar5 + uVar15) << 3;
          do {
            if ((uVar13 & 1) != 0) {
              plVar9 = *(long **)param_3;
              uVar16 = (**(code **)(**(long **)(plVar9[1] + lVar14) + 0x10))
                                 (*(long **)(plVar9[1] + lVar14),
                                  *(undefined8 *)
                                   (*plVar9 + (ulong)*(ushort *)(lVar10 + 0x1e) * 0x10),
                                  (iVar5 + uVar15) * (int)plVar9[4]);
              *(undefined4 *)(param_3 + ((ulong)uVar15 & 0xff) * 0x30 + 0x2c) = uVar16;
            }
            uVar13 = uVar13 >> 1;
            uVar15 = uVar15 + 1;
            lVar14 = lVar14 + 8;
          } while (uVar13 != 0);
        }
LAB_10078fcb0:
        if (*(int *)(param_2 + 8) <= iVar4) break;
        RVar6 = param_3[0x159];
        iVar5 = *(int *)(param_3 + 0x150);
        *(int *)(param_3 + 0x150) = iVar5 + -1;
        if ((long)iVar5 < 0x81) {
          RVar6 = param_3[(long)iVar5 + 0xcf];
        }
        param_3[0x158] = RVar6;
        iVar5 = *(int *)(param_2 + 8);
        *(int *)(param_2 + 8) = iVar5 + -1;
        local_a0 = *(ushort *)(*(long *)param_2 + (long)(iVar5 + -1) * 2);
        lVar14 = *(long *)param_1;
        lVar8 = (ulong)local_a0 * 0x20;
        lVar10 = lVar14 + lVar8;
        local_b8 = *(undefined4 *)(lVar14 + 0x10 + lVar8);
        uStack_b4 = *(undefined4 *)(lVar14 + 0x14 + lVar8);
        uStack_b0 = *(undefined4 *)(lVar14 + 0x18 + lVar8);
        uStack_ac = 0;
        local_c8 = *(undefined8 *)(lVar14 + lVar8);
        uStack_c0 = ((undefined8 *)(lVar14 + lVar8))[1];
        local_a8 = lVar10;
      } while( true );
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

