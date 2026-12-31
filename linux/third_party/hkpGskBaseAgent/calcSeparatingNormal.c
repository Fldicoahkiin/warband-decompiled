// hkpGskBaseAgent::calcSeparatingNormal(hkpCdBody const&, hkpCdBody const&, float, hkpGsk&, hkVector4f&)  Linux 0x12051e0

/* hkpGskBaseAgent::calcSeparatingNormal(hkpCdBody const&, hkpCdBody const&, float, hkpGsk&,
   hkVector4f&) */

void hkpGskBaseAgent::calcSeparatingNormal
               (hkpCdBody *param_1,hkpCdBody *param_2,float param_3,hkpGsk *param_4,
               hkVector4f *param_5)

{
  hkpConvexShape *phVar1;
  hkpConvexShape *phVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  hkTransformf local_68 [64];
  
  phVar1 = *(hkpConvexShape **)param_1;
  phVar2 = *(hkpConvexShape **)param_2;
  hkTransformf::setMulInverseMul
            (local_68,*(hkTransformf **)(param_1 + 0x10),*(hkTransformf **)(param_2 + 0x10));
  hkpGsk::getClosestFeature(param_4,phVar1,phVar2,local_68,(hkVector4f *)&local_78);
  pfVar3 = *(float **)(param_1 + 0x10);
  fVar4 = pfVar3[1];
  fVar5 = pfVar3[2];
  fVar6 = pfVar3[3];
  fVar7 = pfVar3[5];
  fVar8 = pfVar3[6];
  fVar9 = pfVar3[7];
  fVar10 = pfVar3[9];
  fVar11 = pfVar3[10];
  fVar12 = pfVar3[0xb];
  *(float *)param_5 = local_78 * *pfVar3 + fStack_74 * pfVar3[4] + fStack_70 * pfVar3[8];
  *(float *)(param_5 + 4) = local_78 * fVar4 + fStack_74 * fVar7 + fStack_70 * fVar10;
  *(float *)(param_5 + 8) = local_78 * fVar5 + fStack_74 * fVar8 + fStack_70 * fVar11;
  *(float *)(param_5 + 0xc) = local_78 * fVar6 + fStack_74 * fVar9 + fStack_70 * fVar12;
  *(float *)(param_5 + 0xc) = (fStack_6c - *(float *)(phVar1 + 0x18)) - *(float *)(phVar2 + 0x18);
  return;
}

