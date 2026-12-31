// hkpStaticCompoundAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x121b460

/* hkpStaticCompoundAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpStaticCompoundAgent::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  hkTransformf local_c8 [64];
  undefined8 local_88;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  hkpCdPointCollector *local_48;
  
  lVar1 = *(long *)(param_1 + 0x10);
  hkTransformf::setInverse((hkTransformf *)&local_88,*(hkTransformf **)(param_2 + 0x10));
  hkTransformf::setMul(local_c8,(hkTransformf *)&local_88,*(hkTransformf **)(param_1 + 0x10));
  fVar2 = *(float *)(lVar1 + 0x30) + *(float *)(param_3 + 0x60);
  fVar3 = *(float *)(lVar1 + 0x34) + *(float *)(param_3 + 100);
  fVar4 = *(float *)(lVar1 + 0x38) + *(float *)(param_3 + 0x68);
  local_d8 = fVar2 * (float)local_88 + fVar3 * (float)local_78 + fVar4 * (float)local_68 +
             (float)local_58;
  fStack_d4 = fVar2 * local_88._4_4_ + fVar3 * local_78._4_4_ + fVar4 * local_68._4_4_ +
              local_58._4_4_;
  fStack_d0 = fVar2 * fStack_80 + fVar3 * (float)uStack_70 + fVar4 * (float)uStack_60 +
              (float)uStack_50;
  fStack_cc = fVar2 * fStack_7c + fVar3 * uStack_70._4_4_ + fVar4 * uStack_60._4_4_ +
              uStack_50._4_4_;
  local_78 = 0x3f8000003f800000;
  uStack_70 = 0x3f8000003f800000;
  local_88 = &PTR_addHit_019be230;
  local_68 = param_1;
  uStack_60 = param_2;
  local_58 = param_3;
  uStack_50 = param_4;
  local_48 = param_5;
  hkpStaticCompoundShape::castAabb
            (*(hkpStaticCompoundShape **)param_2,*(hkpShape **)param_1,local_c8,
             (hkVector4f *)&local_d8,(hkpAabbCastCollector *)&local_88,*(float *)(param_3 + 0x10));
  return;
}

