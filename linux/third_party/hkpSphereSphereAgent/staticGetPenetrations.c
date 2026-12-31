// hkpSphereSphereAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x12195f0

/* hkpSphereSphereAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdBodyPairCollector&) */

void hkpSphereSphereAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSphereSphere";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  lVar1 = *(long *)(param_2 + 0x10);
  lVar3 = *(long *)(param_1 + 0x10);
  fVar5 = *(float *)(lVar1 + 0x30) - *(float *)(lVar3 + 0x30);
  fVar6 = *(float *)(lVar1 + 0x34) - *(float *)(lVar3 + 0x34);
  fVar7 = *(float *)(lVar1 + 0x38) - *(float *)(lVar3 + 0x38);
  fVar8 = *(float *)(*(long *)param_2 + 0x18) + *(float *)(*(long *)param_1 + 0x18);
  if (fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5 < fVar8 * fVar8) {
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

