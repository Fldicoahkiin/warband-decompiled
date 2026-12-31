// hkpSphereTriangleAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x121a0a0

/* hkpSphereTriangleAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdBodyPairCollector&) */

void __thiscall
hkpSphereTriangleAgent::getPenetrations
          (hkpSphereTriangleAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdBodyPairCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *in_FS_OFFSET;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  ClosestPointTriangleResult local_58 [16];
  float local_48;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSphereTri";
    uVar6 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar6;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  pfVar3 = *(float **)(param_2 + 0x10);
  lVar1 = *(long *)(param_1 + 0x10);
  lVar4 = *(long *)param_2;
  lVar5 = *(long *)param_1;
  fVar7 = *(float *)(lVar1 + 0x30) - pfVar3[0xc];
  fVar8 = *(float *)(lVar1 + 0x34) - pfVar3[0xd];
  fVar9 = *(float *)(lVar1 + 0x38) - pfVar3[0xe];
  local_68 = fVar7 * *pfVar3 + pfVar3[1] * fVar8 + pfVar3[2] * fVar9;
  fStack_64 = fVar7 * pfVar3[4] + pfVar3[5] * fVar8 + pfVar3[6] * fVar9;
  fStack_60 = fVar7 * pfVar3[8] + pfVar3[9] * fVar8 + pfVar3[10] * fVar9;
  fStack_5c = fVar7 * pfVar3[9] + pfVar3[0xb] * fVar8 + pfVar3[0xb] * fVar9;
  hkpCollideTriangleUtil::closestPointTriangle
            ((hkVector4f *)&local_68,(hkVector4f *)(lVar4 + 0x20),
             (ClosestPointTriangleCache *)(this + 0x1c),local_58,(hkpFeatureOutput *)0x0);
  if (local_48 < *(float *)(lVar4 + 0x18) + *(float *)(lVar5 + 0x18)) {
    (**(code **)(*(long *)param_4 + 0x10))(param_4,param_1,param_2);
  }
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar6 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar6;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

