// hkpSphereSphereAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x1008ae9c0

void FUN_1008ae9c0(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TtSphereSphere";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  lVar2 = param_1[2];
  lVar3 = param_2[2];
  fVar6 = *(float *)(lVar3 + 0x30) - *(float *)(lVar2 + 0x30);
  fVar8 = *(float *)(lVar3 + 0x34) - *(float *)(lVar2 + 0x34);
  fVar9 = *(float *)(lVar3 + 0x38) - *(float *)(lVar2 + 0x38);
  fVar7 = *(float *)(*param_1 + 0x18) + *(float *)(*param_2 + 0x18);
  if (fVar9 * fVar9 + fVar8 * fVar8 + fVar6 * fVar6 < fVar7 * fVar7) {
    (**(code **)(*param_4 + 0x10))(param_4,param_1,param_2);
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "Et";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  return;
}

