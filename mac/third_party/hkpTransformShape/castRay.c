// hkpTransformShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x1008813f0

char FUN_1008813f0(long param_1,float *param_2,float *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  void *pvVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtrcTransform";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  local_48 = *(undefined8 *)(param_2 + 8);
  uStack_40 = *(undefined8 *)(param_2 + 10);
  local_38 = *(undefined8 *)(param_2 + 0xc);
  uStack_30 = *(undefined8 *)(param_2 + 0xe);
  fVar11 = *param_2 - *(float *)(param_1 + 0x70);
  fVar7 = param_2[1] - *(float *)(param_1 + 0x74);
  fVar9 = param_2[2] - *(float *)(param_1 + 0x78);
  fVar10 = fVar9 * *(float *)(param_1 + 0x68) +
           fVar7 * *(float *)(param_1 + 100) + fVar11 * *(float *)(param_1 + 0x60);
  _local_68 = CONCAT44(fVar9 * *(float *)(param_1 + 0x58) +
                       fVar7 * *(float *)(param_1 + 0x54) + fVar11 * *(float *)(param_1 + 0x50),
                       fVar9 * *(float *)(param_1 + 0x48) +
                       fVar7 * *(float *)(param_1 + 0x44) + fVar11 * *(float *)(param_1 + 0x40));
  _fStack_60 = CONCAT44(fVar10,fVar10);
  fVar11 = param_2[4] - *(float *)(param_1 + 0x70);
  fVar7 = param_2[5] - *(float *)(param_1 + 0x74);
  fVar9 = param_2[6] - *(float *)(param_1 + 0x78);
  fVar10 = fVar9 * *(float *)(param_1 + 0x68) +
           fVar7 * *(float *)(param_1 + 100) + fVar11 * *(float *)(param_1 + 0x60);
  _local_58 = CONCAT44(*(float *)(param_1 + 0x58) * fVar9 +
                       *(float *)(param_1 + 0x54) * fVar7 + *(float *)(param_1 + 0x50) * fVar11,
                       *(float *)(param_1 + 0x48) * fVar9 +
                       *(float *)(param_1 + 0x44) * fVar7 + *(float *)(param_1 + 0x40) * fVar11);
  _fStack_50 = CONCAT44(fVar10,fVar10);
  param_3[0x10] = (float)((int)param_3[0x10] + 1);
  cVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x38))
                    (*(long **)(param_1 + 0x20),&local_68,param_3);
  fVar7 = param_3[0x10];
  param_3[0x10] = (float)((int)fVar7 + -1);
  if (cVar3 != '\0') {
    fVar9 = *param_3;
    fVar10 = param_3[1];
    fVar11 = param_3[2];
    fVar5 = *(float *)(param_1 + 0x40) * fVar9;
    *param_3 = fVar5;
    fVar6 = *(float *)(param_1 + 0x44) * fVar9;
    param_3[1] = fVar6;
    fVar8 = *(float *)(param_1 + 0x48) * fVar9;
    param_3[2] = fVar8;
    fVar9 = fVar9 * *(float *)(param_1 + 0x4c);
    param_3[3] = fVar9;
    fVar5 = *(float *)(param_1 + 0x50) * fVar10 + fVar5;
    *param_3 = fVar5;
    fVar6 = *(float *)(param_1 + 0x54) * fVar10 + fVar6;
    param_3[1] = fVar6;
    fVar8 = *(float *)(param_1 + 0x58) * fVar10 + fVar8;
    param_3[2] = fVar8;
    fVar9 = fVar10 * *(float *)(param_1 + 0x5c) + fVar9;
    param_3[3] = fVar9;
    *param_3 = *(float *)(param_1 + 0x60) * fVar11 + fVar5;
    param_3[1] = *(float *)(param_1 + 100) * fVar11 + fVar6;
    param_3[2] = *(float *)(param_1 + 0x68) * fVar11 + fVar8;
    param_3[3] = fVar11 * *(float *)(param_1 + 0x6c) + fVar9;
    param_3[(long)((int)fVar7 + -1) + 8] = 0.0;
  }
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  return cVar3;
}

