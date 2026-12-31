// hkpBvCompressedMeshAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x11eee10

/* hkpBvCompressedMeshAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpBvCompressedMeshAgent::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

{
  hkTransformf *phVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined **local_88 [2];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  hkpCdBody *local_68;
  hkpCdBody *local_60;
  hkpLinearCastCollisionInput *local_58;
  hkpCdPointCollector *local_50;
  hkpCdPointCollector *local_48;
  
  phVar1 = *(hkTransformf **)(param_2 + 0x10);
  hkTransformf::setMulInverseMul((hkTransformf *)local_88,phVar1,*(hkTransformf **)(param_1 + 0x10))
  ;
  (**(code **)(**(long **)param_1 + 0x30))
            (*(undefined4 *)(param_3 + 0x10),*(long **)param_1,local_88,&local_a8);
  fVar2 = *(float *)(param_3 + 0x60);
  fVar3 = *(float *)(param_3 + 100);
  fVar4 = *(float *)(param_3 + 0x68);
  local_b8 = fVar2 * *(float *)phVar1 + *(float *)(phVar1 + 4) * fVar3 +
             *(float *)(phVar1 + 8) * fVar4 + (local_a8 + local_98) * (float)0x3f000000;
  fStack_b4 = fVar2 * *(float *)(phVar1 + 0x10) + *(float *)(phVar1 + 0x14) * fVar3 +
              *(float *)(phVar1 + 0x18) * fVar4 + (fStack_a4 + fStack_94) * (float)0x3f000000;
  fStack_b0 = fVar2 * *(float *)(phVar1 + 0x20) + *(float *)(phVar1 + 0x24) * fVar3 +
              *(float *)(phVar1 + 0x28) * fVar4 + (fStack_a0 + fStack_90) * (float)0x3f000000;
  fStack_ac = fVar2 * *(float *)(phVar1 + 0x24) + *(float *)(phVar1 + 0x2c) * fVar3 +
              *(float *)(phVar1 + 0x2c) * fVar4 + (fStack_9c + fStack_8c) * (float)0x3f000000;
  local_78 = 0x3f800000;
  uStack_74 = 0x3f800000;
  uStack_70 = 0x3f800000;
  uStack_6c = 0x3f800000;
  local_88[0] = &PTR_addHit_019be230;
  local_68 = param_1;
  local_60 = param_2;
  local_58 = param_3;
  local_50 = param_4;
  local_48 = param_5;
  (**(code **)(**(long **)param_2 + 0xa0))(*(long **)param_2,&local_a8,&local_b8,local_88);
  return;
}

