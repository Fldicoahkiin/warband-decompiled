// FUN_10078db10  macOS 0x10078db10

void FUN_10078db10(hkpTreeBroadPhaseSpatialTree16 *param_1,float *param_2,float *param_3,
                  undefined8 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  undefined *puVar14;
  void *pvVar15;
  uint uVar16;
  long lVar17;
  long local_128;
  undefined4 local_120;
  int local_11c;
  long local_118;
  int local_110;
  long local_108;
  undefined4 local_100;
  int local_fc;
  long local_f8;
  int local_f0;
  undefined8 local_e8 [2];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  long local_28;
  
  puVar14 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar1 = *param_2;
  fVar2 = param_3[4];
  if (fVar2 < fVar1) {
LAB_10078dcc0:
    local_d8 = *(undefined8 *)param_2;
    uStack_d0 = *(undefined8 *)(param_2 + 2);
    local_c8 = *(undefined8 *)(param_2 + 4);
    uStack_c0 = *(undefined8 *)(param_2 + 6);
    local_b8 = *(undefined8 *)param_3;
    uStack_b0 = *(undefined8 *)(param_3 + 2);
    local_a8 = *(undefined8 *)(param_3 + 4);
    uStack_a0 = *(undefined8 *)(param_3 + 6);
    local_128 = 0;
    local_120 = 0;
    local_11c = 0x80000000;
    local_110 = 0x40;
    local_e8[0] = param_4;
    pvVar15 = _pthread_getspecific(DAT_103b88b88);
    if (*(int *)((long)pvVar15 + 0x10) < 0x80) {
LAB_10078dd33:
      local_118 = FUN_1008137f0(pvVar15,0x80);
    }
    else {
      local_118 = *(long *)((long)pvVar15 + 0x18);
      if (*(ulong *)((long)pvVar15 + 0x20) < local_118 + 0x80U) goto LAB_10078dd33;
      *(ulong *)((long)pvVar15 + 0x18) = local_118 + 0x80U;
    }
    local_11c = -0x7fffffc0;
    local_128 = local_118;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
              (param_1,(Dynamic *)&local_128,(KineticAabbOverlapsWrapper *)local_e8);
    iVar13 = local_110;
    lVar17 = local_118;
    if (local_118 == local_128) {
      local_120 = 0;
    }
    pvVar15 = _pthread_getspecific(DAT_103b88b88);
    uVar16 = iVar13 * 2 + 0x7fU & 0xffffff80;
    if (((*(int *)((long)pvVar15 + 0x10) < (int)uVar16) ||
        ((int)uVar16 + lVar17 != *(long *)((long)pvVar15 + 0x18))) ||
       (*(long *)((long)pvVar15 + 0x28) == lVar17)) {
      FUN_100813ba0(pvVar15,lVar17);
    }
    else {
      *(long *)((long)pvVar15 + 0x18) = lVar17;
    }
    local_120 = 0;
    if (local_11c < 0) goto LAB_10078dde4;
    lVar17 = local_128;
    iVar13 = local_11c;
  }
  else {
    fVar3 = param_2[1];
    fVar4 = param_3[5];
    if (fVar4 < fVar3) goto LAB_10078dcc0;
    fVar5 = param_2[2];
    fVar6 = param_3[6];
    if (fVar6 < fVar5) goto LAB_10078dcc0;
    fVar7 = param_2[4];
    fVar8 = *param_3;
    if (fVar7 < fVar8) goto LAB_10078dcc0;
    fVar9 = param_2[5];
    fVar10 = param_3[1];
    if (fVar9 < fVar10) goto LAB_10078dcc0;
    fVar11 = param_2[6];
    fVar12 = param_3[2];
    if (fVar11 < fVar12) goto LAB_10078dcc0;
    local_88 = *(undefined8 *)param_2;
    uStack_80 = *(undefined8 *)(param_2 + 2);
    local_78 = *(undefined8 *)(param_2 + 4);
    uStack_70 = *(undefined8 *)(param_2 + 6);
    local_68 = *(undefined8 *)param_3;
    uStack_60 = *(undefined8 *)(param_3 + 2);
    local_58 = *(undefined8 *)(param_3 + 4);
    uStack_50 = *(undefined8 *)(param_3 + 6);
    local_48 = fVar1;
    if (fVar8 <= fVar1) {
      local_48 = fVar8;
    }
    local_44 = fVar3;
    if (fVar10 <= fVar3) {
      local_44 = fVar10;
    }
    local_40 = fVar5;
    if (fVar12 <= fVar5) {
      local_40 = fVar12;
    }
    local_3c = param_2[3];
    if (param_3[3] <= param_2[3]) {
      local_3c = param_3[3];
    }
    local_38 = fVar7;
    if (fVar7 <= fVar2) {
      local_38 = fVar2;
    }
    local_34 = fVar9;
    if (fVar9 <= fVar4) {
      local_34 = fVar4;
    }
    local_30 = fVar11;
    if (fVar11 <= fVar6) {
      local_30 = fVar6;
    }
    local_2c = param_2[7];
    if (param_2[7] <= param_3[7]) {
      local_2c = param_3[7];
    }
    local_108 = 0;
    local_100 = 0;
    local_fc = 0x80000000;
    local_f0 = 0x40;
    local_98[0] = param_4;
    pvVar15 = _pthread_getspecific(DAT_103b88b88);
    if (*(int *)((long)pvVar15 + 0x10) < 0x80) {
LAB_10078dcab:
      local_f8 = FUN_1008137f0(pvVar15,0x80);
    }
    else {
      local_f8 = *(long *)((long)pvVar15 + 0x18);
      if (*(ulong *)((long)pvVar15 + 0x20) < local_f8 + 0x80U) goto LAB_10078dcab;
      *(ulong *)((long)pvVar15 + 0x18) = local_f8 + 0x80U;
    }
    local_fc = -0x7fffffc0;
    local_108 = local_f8;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
              (param_1,(Dynamic *)&local_108,(CoherentKineticAabbOverlapsWrapper *)local_98);
    iVar13 = local_f0;
    lVar17 = local_f8;
    if (local_f8 == local_108) {
      local_100 = 0;
    }
    pvVar15 = _pthread_getspecific(DAT_103b88b88);
    uVar16 = iVar13 * 2 + 0x7fU & 0xffffff80;
    if (((*(int *)((long)pvVar15 + 0x10) < (int)uVar16) ||
        ((int)uVar16 + lVar17 != *(long *)((long)pvVar15 + 0x18))) ||
       (*(long *)((long)pvVar15 + 0x28) == lVar17)) {
      FUN_100813ba0(pvVar15,lVar17);
    }
    else {
      *(long *)((long)pvVar15 + 0x18) = lVar17;
    }
    local_100 = 0;
    if (local_fc < 0) goto LAB_10078dde4;
    lVar17 = local_108;
    iVar13 = local_fc;
  }
  (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar17,iVar13 * 2 & 0x7ffffffe);
LAB_10078dde4:
  if (*(long *)puVar14 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

