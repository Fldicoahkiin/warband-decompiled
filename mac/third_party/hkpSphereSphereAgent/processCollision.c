// hkpSphereSphereAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008aed70

void FUN_1008aed70(long param_1,long *param_2,long *param_3,long param_4,long *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  undefined8 uVar6;
  float fVar7;
  ushort uVar8;
  void *pvVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar1 = "TtSphereSphere";
    uVar6 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar9 + 8) = puVar1 + 2;
  }
  lVar2 = *param_3;
  lVar3 = param_3[2];
  lVar4 = param_2[2];
  fVar10 = *(float *)(lVar4 + 0x30) - *(float *)(lVar3 + 0x30);
  fVar11 = *(float *)(lVar4 + 0x34) - *(float *)(lVar3 + 0x34);
  fVar12 = *(float *)(lVar4 + 0x38) - *(float *)(lVar3 + 0x38);
  fVar14 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
  fVar13 = *(float *)(*param_2 + 0x18) + *(float *)(lVar2 + 0x18);
  fVar15 = *(float *)(param_4 + 0x10) + fVar13;
  if (fVar15 * fVar15 <= fVar14) {
    if (*(short *)(param_1 + 0x18) != -1) {
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))
                (*(long **)(param_1 + 0x10),*(short *)(param_1 + 0x18),param_5[1]);
      *(undefined2 *)(param_1 + 0x18) = 0xffff;
    }
  }
  else {
    pfVar5 = (float *)*param_5;
    if (fVar14 <= 0.0) {
      fVar13 = -fVar13;
      fVar10 = 1.0;
      pfVar5[4] = 1.0;
      fVar11 = 0.0;
      pfVar5[5] = 0.0;
      fVar12 = 0.0;
      pfVar5[6] = 0.0;
      pfVar5[7] = fVar13;
    }
    else {
      fVar16 = fVar14 * 0.5;
      fVar15 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
      fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar16 * fVar15;
      fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar16 * fVar15;
      fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar16 * fVar15;
      fVar10 = fVar10 * fVar15;
      fVar11 = fVar11 * fVar15;
      fVar12 = fVar12 * fVar15;
      fVar13 = fVar15 * fVar14 - fVar13;
      pfVar5[4] = fVar10;
      pfVar5[5] = fVar11;
      pfVar5[6] = fVar12;
      pfVar5[7] = fVar13;
    }
    fVar15 = *(float *)(lVar3 + 0x34);
    fVar16 = *(float *)(lVar3 + 0x38);
    fVar7 = *(float *)(lVar3 + 0x3c);
    fVar14 = *(float *)(lVar2 + 0x18);
    *pfVar5 = fVar14 * fVar10 + *(float *)(lVar3 + 0x30);
    pfVar5[1] = fVar14 * fVar11 + fVar15;
    pfVar5[2] = fVar14 * fVar12 + fVar16;
    pfVar5[3] = fVar14 * fVar13 + fVar7;
    pfVar5[9] = 0.0;
    uVar8 = *(ushort *)(param_1 + 0x18);
    if (uVar8 == 0xffff) {
      uVar8 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                        (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,0,pfVar5);
      *(ushort *)(param_1 + 0x18) = uVar8;
      if (uVar8 == 0xffff) goto LAB_1008aefc1;
    }
    pfVar5[8] = (float)(uint)uVar8;
    *param_5 = *param_5 + 0x30;
  }
LAB_1008aefc1:
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar1 = "Et";
    uVar6 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar9 + 8) = puVar1 + 2;
  }
  return;
}

