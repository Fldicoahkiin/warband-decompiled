// hkpMultiSphereAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x1008c3300

void FUN_1008c3300(long *param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 *local_138;
  int local_130;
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
  undefined1 local_60 [12];
  byte local_54;
  undefined4 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar5 = *param_1;
  _memcpy(&local_118,(void *)param_1[2],0xb0);
  FUN_1008a3620(0,local_60);
  local_128 = &local_118;
  local_120 = param_1;
  if (0 < *(int *)(lVar5 + 0x18)) {
    bVar4 = *(byte *)(*param_2 + 0xc);
    puVar8 = (undefined4 *)(lVar5 + 0x2c);
    iVar7 = 0;
    do {
      fVar1 = (float)puVar8[-3];
      fVar2 = (float)puVar8[-2];
      fVar3 = (float)puVar8[-1];
      lVar6 = param_1[2];
      local_e8 = local_f8 * fVar3 + local_108 * fVar2 + local_118 * fVar1 + *(float *)(lVar6 + 0x30)
      ;
      local_e4 = local_f4 * fVar3 + local_104 * fVar2 + local_114 * fVar1 + *(float *)(lVar6 + 0x34)
      ;
      local_e0 = local_f0 * fVar3 + local_100 * fVar2 + local_110 * fVar1 + *(float *)(lVar6 + 0x38)
      ;
      local_dc = fVar3 * local_ec + fVar2 * local_fc + fVar1 * local_10c + *(float *)(lVar6 + 0x3c);
      local_48 = *puVar8;
      local_138 = local_60;
      local_130 = iVar7;
      (**(code **)(*param_3 + 0xc60 +
                  (ulong)*(byte *)((ulong)bVar4 + 0x2b0 + (ulong)local_54 * 0x23 + *param_3) * 0x28)
      )(&local_138,param_2,param_3,param_4,param_5);
      puVar8 = puVar8 + 4;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(lVar5 + 0x18));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

