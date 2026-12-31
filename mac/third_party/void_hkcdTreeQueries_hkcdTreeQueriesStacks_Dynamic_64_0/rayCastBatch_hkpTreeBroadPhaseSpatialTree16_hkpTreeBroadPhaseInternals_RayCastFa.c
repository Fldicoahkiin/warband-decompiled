// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::rayCastBatch<hkpTreeBroadPhaseSpatialTree16, hkpTreeBroadPhaseInternals::RayCastFanQuery>(hkpTreeBroadPhaseSpatialTree16 const&, hkcdRay const*, int, hkpTreeBroadPhaseInternals::RayCastFanQuery&)  macOS 0x10078f670

void FUN_10078f670(hkpTreeBroadPhaseSpatialTree16 *param_1,long param_2,int param_3,
                  undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  long local_1b8;
  undefined4 local_1b0;
  int local_1ac;
  long local_1a8;
  int local_1a0;
  undefined8 local_198 [6];
  undefined8 local_168 [36];
  undefined4 local_48;
  int local_44;
  char local_40;
  char local_3f;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_48 = 0;
  local_198[0] = param_4;
  if (0 < param_3) {
    iVar9 = 0;
    do {
      iVar5 = param_3 - iVar9;
      iVar8 = iVar5;
      if (4 < iVar5) {
        iVar8 = 4;
      }
      if (0 < iVar8) {
        puVar2 = (undefined8 *)((long)iVar9 * 0x30 + param_2);
        if (iVar5 < 4) {
          iVar5 = 4;
        }
        iVar5 = ((param_3 + 4) - iVar9) - iVar5;
        puVar7 = local_168;
        do {
          uVar1 = puVar2[1];
          puVar7[-4] = *puVar2;
          puVar7[-3] = uVar1;
          uVar1 = puVar2[3];
          puVar7[-2] = puVar2[2];
          puVar7[-1] = uVar1;
          uVar1 = puVar2[5];
          *puVar7 = puVar2[4];
          puVar7[1] = uVar1;
          puVar7 = puVar7 + 6;
          puVar2 = puVar2 + 6;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      local_40 = (char)(1 << ((byte)iVar8 & 0x1f)) + -1;
      local_1b8 = 0;
      local_1b0 = 0;
      local_1ac = 0x80000000;
      local_1a0 = 0x40;
      local_44 = iVar9;
      local_3f = local_40;
      pvVar3 = _pthread_getspecific(DAT_103b88b88);
      if (*(int *)((long)pvVar3 + 0x10) < 0x80) {
LAB_10078f7b4:
        lVar4 = FUN_1008137f0(pvVar3,0x80);
      }
      else {
        lVar4 = *(long *)((long)pvVar3 + 0x18);
        if (*(ulong *)((long)pvVar3 + 0x20) < lVar4 + 0x80U) goto LAB_10078f7b4;
        *(ulong *)((long)pvVar3 + 0x18) = lVar4 + 0x80U;
      }
      local_1ac = -0x7fffffc0;
      local_1b8 = lVar4;
      local_1a8 = lVar4;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>>
                (param_1,(Dynamic *)&local_1b8,(RayCastBatchWrapper *)local_198);
      iVar5 = local_1a0;
      lVar4 = local_1a8;
      if (local_1a8 == local_1b8) {
        local_1b0 = 0;
      }
      pvVar3 = _pthread_getspecific(DAT_103b88b88);
      uVar6 = iVar5 * 2 + 0x7fU & 0xffffff80;
      if (((*(int *)((long)pvVar3 + 0x10) < (int)uVar6) ||
          ((int)uVar6 + lVar4 != *(long *)((long)pvVar3 + 0x18))) ||
         (*(long *)((long)pvVar3 + 0x28) == lVar4)) {
        FUN_100813ba0(pvVar3,lVar4);
      }
      else {
        *(long *)((long)pvVar3 + 0x18) = lVar4;
      }
      local_1b0 = 0;
      if (-1 < local_1ac) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_1b8,local_1ac * 2 & 0x7ffffffe);
      }
      iVar9 = iVar9 + iVar8;
    } while (iVar9 < param_3);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

