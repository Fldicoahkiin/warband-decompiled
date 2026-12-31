// hkpBvTreeAgent::calcAabbLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkAabb&)  Linux 0x11f0240

/* hkpBvTreeAgent::calcAabbLinearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkAabb&) */

void hkpBvTreeAgent::calcAabbLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkAabb *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  hkTransformf ahStack_68 [72];
  
  hkTransformf::setMulInverseMul
            (ahStack_68,*(hkTransformf **)(param_2 + 0x10),*(hkTransformf **)(param_1 + 0x10));
  (**(code **)(**(long **)param_1 + 0x30))(*(long **)param_1,ahStack_68,param_4);
  pfVar1 = *(float **)(param_2 + 0x10);
  fVar2 = *(float *)(param_3 + 0x60);
  fVar3 = *(float *)(param_3 + 100);
  fVar4 = *(float *)(param_3 + 0x68);
  auVar5._0_4_ = fVar2 * *pfVar1 + pfVar1[1] * fVar3 + pfVar1[2] * fVar4;
  auVar5._4_4_ = fVar2 * pfVar1[4] + pfVar1[5] * fVar3 + pfVar1[6] * fVar4;
  auVar5._8_4_ = fVar2 * pfVar1[8] + pfVar1[9] * fVar3 + pfVar1[10] * fVar4;
  auVar5._12_4_ = fVar2 * pfVar1[9] + pfVar1[0xb] * fVar3 + pfVar1[0xb] * fVar4;
  auVar6 = minps(ZEXT816(0),auVar5);
  auVar5 = maxps(auVar5,ZEXT816(0));
  *(float *)param_4 = auVar6._0_4_ + *(float *)param_4;
  *(float *)(param_4 + 4) = auVar6._4_4_ + *(float *)(param_4 + 4);
  *(float *)(param_4 + 8) = auVar6._8_4_ + *(float *)(param_4 + 8);
  *(float *)(param_4 + 0xc) = auVar6._12_4_ + *(float *)(param_4 + 0xc);
  *(float *)(param_4 + 0x10) = auVar5._0_4_ + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = auVar5._4_4_ + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = auVar5._8_4_ + *(float *)(param_4 + 0x18);
  *(float *)(param_4 + 0x1c) = auVar5._12_4_ + *(float *)(param_4 + 0x1c);
  return;
}

