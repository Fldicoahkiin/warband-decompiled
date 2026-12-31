// hkpFixedBufferCdPointCollector::addCdPointImplementation(hkpCdPoint const&, hkpFixedBufferCdPointCollector*)  Linux 0x1204440

/* hkpFixedBufferCdPointCollector::addCdPointImplementation(hkpCdPoint const&,
   hkpFixedBufferCdPointCollector*) */

void hkpFixedBufferCdPointCollector::addCdPointImplementation
               (hkpCdPoint *param_1,hkpFixedBufferCdPointCollector *param_2)

{
  int iVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  float fVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*(int *)(param_2 + 0x18) != 0) {
    iVar1 = *(int *)(param_2 + 0x1c);
    if (iVar1 < *(int *)(param_2 + 0x18)) {
      uVar3 = *(undefined8 *)(param_1 + 8);
      puVar9 = (undefined8 *)((long)iVar1 * 0x40 + *(long *)(param_2 + 0x10));
      *puVar9 = *(undefined8 *)param_1;
      puVar9[1] = uVar3;
      uVar3 = *(undefined8 *)(param_1 + 0x18);
      puVar9[2] = *(undefined8 *)(param_1 + 0x10);
      puVar9[3] = uVar3;
      for (lVar7 = *(long *)(param_1 + 0x30); *(long *)(lVar7 + 0x18) != 0;
          lVar7 = *(long *)(lVar7 + 0x18)) {
      }
      puVar9[4] = lVar7;
      for (lVar7 = *(long *)(param_1 + 0x38); *(long *)(lVar7 + 0x18) != 0;
          lVar7 = *(long *)(lVar7 + 0x18)) {
      }
      puVar9[6] = lVar7;
      *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(*(long *)(param_1 + 0x30) + 8);
      *(undefined4 *)(puVar9 + 7) = *(undefined4 *)(*(long *)(param_1 + 0x38) + 8);
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
      return;
    }
    puVar9 = *(undefined8 **)(param_2 + 0x10);
    puVar8 = puVar9 + (long)iVar1 * 8;
    fVar12 = *(float *)((long)puVar9 + 0x1c);
    puVar5 = puVar9;
    while( true ) {
      fVar11 = fVar12;
      puVar4 = puVar9;
      puVar9 = puVar5 + 8;
      if (puVar8 <= puVar9) break;
      pfVar2 = (float *)((long)puVar5 + 0x5c);
      fVar12 = *pfVar2;
      puVar5 = puVar9;
      if (*pfVar2 <= fVar11) {
        puVar9 = puVar4;
        fVar12 = fVar11;
      }
    }
    if (*(float *)(param_1 + 0x1c) < fVar11) {
      uVar3 = *(undefined8 *)(param_1 + 8);
      *puVar4 = *(undefined8 *)param_1;
      puVar4[1] = uVar3;
      uVar3 = *(undefined8 *)(param_1 + 0x18);
      puVar4[2] = *(undefined8 *)(param_1 + 0x10);
      puVar4[3] = uVar3;
      for (lVar7 = *(long *)(param_1 + 0x30); *(long *)(lVar7 + 0x18) != 0;
          lVar7 = *(long *)(lVar7 + 0x18)) {
      }
      puVar4[4] = lVar7;
      for (lVar7 = *(long *)(param_1 + 0x38); *(long *)(lVar7 + 0x18) != 0;
          lVar7 = *(long *)(lVar7 + 0x18)) {
      }
      puVar4[6] = lVar7;
      *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(*(long *)(param_1 + 0x30) + 8);
      *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(*(long *)(param_1 + 0x38) + 8);
      lVar7 = *(long *)(param_2 + 0x10);
      puVar9 = (undefined8 *)(lVar7 + 0x40);
      if (puVar9 < puVar8) {
        fVar11 = *(float *)(lVar7 + 0x1c);
        fVar12 = fVar11;
        do {
          fVar10 = *(float *)((long)puVar9 + 0x1c);
          fVar6 = fVar10;
          if (fVar10 <= fVar12) {
            fVar10 = fVar12;
            fVar6 = fVar11;
          }
          fVar11 = fVar6;
          puVar9 = puVar9 + 8;
          fVar12 = fVar10;
        } while (puVar9 < puVar8);
      }
      else {
        fVar11 = *(float *)(lVar7 + 0x1c);
      }
    }
    *(float *)(param_2 + 8) = fVar11;
  }
  return;
}

