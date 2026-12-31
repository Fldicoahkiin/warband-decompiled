// hkpSphereBoxAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x1216690

/* hkpSphereBoxAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdBodyPairCollector&) */

void hkpSphereBoxAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  float *pfVar3;
  undefined8 uVar4;
  undefined8 *in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  float fVar12;
  undefined1 auVar10 [16];
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSphereBox";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  pfVar3 = *(float **)(param_2 + 0x10);
  lVar1 = *(long *)(param_1 + 0x10);
  fVar7 = pfVar3[9];
  fVar9 = *(float *)(lVar1 + 0x30) - pfVar3[0xc];
  fVar11 = *(float *)(lVar1 + 0x34) - pfVar3[0xd];
  fVar12 = *(float *)(lVar1 + 0x38) - pfVar3[0xe];
  fVar5 = fVar9 * *pfVar3 + pfVar3[1] * fVar11 + pfVar3[2] * fVar12;
  fVar6 = fVar9 * pfVar3[4] + pfVar3[5] * fVar11 + pfVar3[6] * fVar12;
  fVar8 = fVar9 * pfVar3[8] + fVar7 * fVar11 + pfVar3[10] * fVar12;
  auVar10._0_8_ = CONCAT44(fVar6,fVar5) & 0x7fffffff7fffffff;
  auVar10._8_4_ = ABS(fVar8);
  auVar10._12_4_ = ABS(fVar9 * fVar7 + pfVar3[0xb] * fVar11 + pfVar3[0xb] * fVar12);
  auVar10 = minps(auVar10,*(undefined1 (*) [16])(*(long *)param_2 + 0x20));
  fVar9 = (float)(auVar10._0_4_ ^ (uint)fVar5 & 0x80000000);
  fVar6 = (float)(auVar10._4_4_ ^ (uint)fVar6 & 0x80000000);
  fVar8 = (float)(auVar10._8_4_ ^ (uint)fVar8 & 0x80000000);
  fVar5 = (fVar9 * *pfVar3 + fVar6 * pfVar3[4] + fVar8 * pfVar3[8] + pfVar3[0xc]) -
          *(float *)(lVar1 + 0x30);
  fVar7 = (fVar9 * pfVar3[1] + fVar6 * pfVar3[5] + fVar8 * fVar7 + pfVar3[0xd]) -
          *(float *)(lVar1 + 0x34);
  fVar6 = (fVar9 * pfVar3[2] + fVar6 * pfVar3[6] + fVar8 * pfVar3[10] + pfVar3[0xe]) -
          *(float *)(lVar1 + 0x38);
  fVar8 = *(float *)(*(long *)param_2 + 0x18) + *(float *)(*(long *)param_1 + 0x18);
  if (fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5 < fVar8 * fVar8) {
    (**(code **)(*(long *)param_4 + 0x10))(param_4,param_1,param_2);
  }
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

