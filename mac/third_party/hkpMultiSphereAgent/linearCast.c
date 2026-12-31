// hkpMultiSphereAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x1008c3cf0

void FUN_1008c3cf0(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined1 *local_138;
  uint local_130;
  float *local_128;
  long *local_120;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined1 local_60 [24];
  undefined4 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar4 = *param_2;
  _memcpy(&local_118,(void *)param_2[2],0xb0);
  FUN_1008a3620(0);
  uVar8 = (ulong)*(int *)(param_1 + 0x20);
  local_128 = &local_118;
  local_120 = param_2;
  if (0 < (long)uVar8) {
    lVar5 = *(long *)(param_1 + 0x18);
    puVar9 = (undefined4 *)(lVar4 + 0x1c + uVar8 * 0x10);
    do {
      fVar1 = (float)puVar9[-3];
      fVar2 = (float)puVar9[-2];
      fVar3 = (float)puVar9[-1];
      lVar4 = param_2[2];
      local_e8 = local_f8 * fVar3 + local_108 * fVar2 + local_118 * fVar1 + *(float *)(lVar4 + 0x30)
      ;
      local_e4 = local_f4 * fVar3 + local_104 * fVar2 + local_114 * fVar1 + *(float *)(lVar4 + 0x34)
      ;
      local_e0 = local_f0 * fVar3 + local_100 * fVar2 + local_110 * fVar1 + *(float *)(lVar4 + 0x38)
      ;
      local_dc = fVar3 * local_ec + fVar2 * local_fc + fVar1 * local_10c + *(float *)(lVar4 + 0x3c);
      local_48 = *puVar9;
      uVar7 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar7;
      plVar6 = *(long **)(lVar5 + 8);
      local_138 = local_60;
      local_130 = uVar7;
      (**(code **)(*plVar6 + 0x38))(plVar6,&local_138,param_3,param_4,param_5,param_6);
      puVar9 = puVar9 + -4;
    } while (0 < (int)uVar7);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

