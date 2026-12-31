// hkpSphereTriangleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x1219f10

/* hkpSphereTriangleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdBodyPairCollector&) */

void hkpSphereTriangleAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  hkVector4f *phVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *in_FS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  ClosestPointTriangleCache aCStack_78 [16];
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  ClosestPointTriangleResult local_58 [16];
  float local_48;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtSphereTri";
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  lVar2 = *(long *)param_2;
  lVar4 = *(long *)param_1;
  phVar1 = (hkVector4f *)(lVar2 + 0x20);
  hkpCollideTriangleUtil::setupClosestPointTriangleCache(phVar1,aCStack_78);
  pfVar5 = *(float **)(param_2 + 0x10);
  lVar6 = *(long *)(param_1 + 0x10);
  fVar8 = *(float *)(lVar6 + 0x30) - pfVar5[0xc];
  fVar9 = *(float *)(lVar6 + 0x34) - pfVar5[0xd];
  fVar10 = *(float *)(lVar6 + 0x38) - pfVar5[0xe];
  local_68 = fVar8 * *pfVar5 + pfVar5[1] * fVar9 + pfVar5[2] * fVar10;
  fStack_64 = fVar8 * pfVar5[4] + pfVar5[5] * fVar9 + pfVar5[6] * fVar10;
  fStack_60 = fVar8 * pfVar5[8] + pfVar5[9] * fVar9 + pfVar5[10] * fVar10;
  fStack_5c = fVar8 * pfVar5[9] + pfVar5[0xb] * fVar9 + pfVar5[0xb] * fVar10;
  hkpCollideTriangleUtil::closestPointTriangle
            ((hkVector4f *)&local_68,phVar1,aCStack_78,local_58,(hkpFeatureOutput *)0x0);
  if (local_48 < *(float *)(lVar2 + 0x18) + *(float *)(lVar4 + 0x18)) {
    (**(code **)(*(long *)param_4 + 0x10))(param_4,param_1,param_2);
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

