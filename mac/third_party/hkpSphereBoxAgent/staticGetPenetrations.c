// hkpSphereBoxAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x1008c04e0

void FUN_1008c04e0(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "TtSphereBox";
    uVar5 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  lVar2 = param_1[2];
  pfVar3 = (float *)param_2[2];
  fVar9 = *(float *)(lVar2 + 0x30) - pfVar3[0xc];
  fVar8 = *(float *)(lVar2 + 0x34) - pfVar3[0xd];
  fVar11 = *(float *)(lVar2 + 0x38) - pfVar3[0xe];
  fVar7 = fVar11 * pfVar3[2] + fVar8 * pfVar3[1] + fVar9 * *pfVar3;
  fVar10 = fVar11 * pfVar3[6] + fVar8 * pfVar3[5] + fVar9 * pfVar3[4];
  fVar12 = fVar11 * pfVar3[10] + fVar8 * pfVar3[9] + fVar9 * pfVar3[8];
  lVar4 = *param_2;
  fVar8 = ABS(fVar7);
  fVar9 = ABS(fVar10);
  fVar11 = ABS(fVar12);
  if (*(float *)(lVar4 + 0x20) <= fVar8) {
    fVar8 = *(float *)(lVar4 + 0x20);
  }
  if (*(float *)(lVar4 + 0x24) <= fVar9) {
    fVar9 = *(float *)(lVar4 + 0x24);
  }
  if (*(float *)(lVar4 + 0x28) <= fVar11) {
    fVar11 = *(float *)(lVar4 + 0x28);
  }
  if ((int)fVar7 < 0) {
    fVar8 = -fVar8;
  }
  if ((int)fVar10 < 0) {
    fVar9 = -fVar9;
  }
  if ((int)fVar12 < 0) {
    fVar11 = -fVar11;
  }
  fVar7 = (pfVar3[8] * fVar11 + pfVar3[4] * fVar9 + *pfVar3 * fVar8 + pfVar3[0xc]) -
          *(float *)(lVar2 + 0x30);
  fVar10 = (pfVar3[9] * fVar11 + pfVar3[5] * fVar9 + pfVar3[1] * fVar8 + pfVar3[0xd]) -
           *(float *)(lVar2 + 0x34);
  fVar9 = (pfVar3[10] * fVar11 + pfVar3[6] * fVar9 + pfVar3[2] * fVar8 + pfVar3[0xe]) -
          *(float *)(lVar2 + 0x38);
  fVar8 = *(float *)(*param_1 + 0x18) + *(float *)(lVar4 + 0x18);
  if (fVar9 * fVar9 + fVar10 * fVar10 + fVar7 * fVar7 < fVar8 * fVar8) {
    (**(code **)(*param_4 + 0x10))(param_4,param_1,param_2);
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "Et";
    uVar5 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  return;
}

