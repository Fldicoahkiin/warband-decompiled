// hkpMoppAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x120b230

/* WARNING: Removing unreachable block (ram,0x0120b352) */
/* hkpMoppAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput
   const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpMoppAgent::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

{
  float fVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 *in_FS_OFFSET;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  hkpLinearCastCollisionInput *local_98;
  hkpCdBody *local_90;
  hkpCdBody *local_88;
  hkTransformf local_78 [80];
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtMopp";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  hkTransformf::setMulInverseMul
            (local_78,*(hkTransformf **)(param_2 + 0x10),*(hkTransformf **)(param_1 + 0x10));
  (**(code **)(**(long **)param_1 + 0x30))(*(long **)param_1,local_78,&local_e8);
  pfVar4 = *(float **)(param_2 + 0x10);
  fVar1 = *(float *)(param_3 + 0x60);
  fVar6 = *(float *)(param_3 + 100);
  fVar7 = *(float *)(param_3 + 0x68);
  local_a8 = (local_d8 - local_e8) * (float)0x3f000000;
  fStack_a4 = (fStack_d4 - fStack_e4) * (float)0x3f000000;
  fStack_a0 = (fStack_d0 - fStack_e0) * (float)0x3f000000;
  fStack_9c = (fStack_cc - fStack_dc) * (float)0x3f000000;
  local_c8 = local_e8 + local_a8;
  fStack_c4 = fStack_e4 + fStack_a4;
  fStack_c0 = fStack_e0 + fStack_a0;
  fStack_bc = fStack_dc + fStack_9c;
  local_b8 = fVar1 * *pfVar4 + pfVar4[1] * fVar6 + pfVar4[2] * fVar7 + local_c8;
  fStack_b4 = fVar1 * pfVar4[4] + pfVar4[5] * fVar6 + pfVar4[6] * fVar7 + fStack_c4;
  fStack_b0 = fVar1 * pfVar4[8] + pfVar4[9] * fVar6 + pfVar4[10] * fVar7 + fStack_c0;
  fStack_ac = fVar1 * pfVar4[9] + pfVar4[0xb] * fVar6 + pfVar4[0xb] * fVar7 + fStack_bc;
  fVar1 = *(float *)(param_3 + 0x10);
  local_a8 = local_a8 + fVar1;
  fStack_a4 = fStack_a4 + fVar1;
  fStack_a0 = fStack_a0 + fVar1;
  fStack_9c = fStack_9c + 0.0;
  local_98 = param_3;
  local_90 = param_1;
  local_88 = param_2;
  hkpMoppAabbCastVirtualMachine::aabbCast
            ((hkpMoppAabbCastVirtualMachine *)local_78,(hkpAabbCastInput *)&local_c8,param_4,param_5
            );
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

