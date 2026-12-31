// FUN_1008d18c0  macOS 0x1008d18c0

void FUN_1008d18c0(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  
  if (*(int *)(param_2 + 0x18) != 0) {
    iVar2 = *(int *)(param_2 + 0x1c);
    lVar9 = (long)iVar2;
    puVar5 = *(undefined8 **)(param_2 + 0x10);
    puVar1 = puVar5 + lVar9 * 8;
    if (iVar2 < *(int *)(param_2 + 0x18)) {
      uVar3 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar3;
      uVar3 = param_1[3];
      puVar5[lVar9 * 8 + 2] = param_1[2];
      (puVar5 + lVar9 * 8 + 2)[1] = uVar3;
      lVar8 = param_1[6];
      do {
        lVar4 = lVar8;
        lVar8 = *(long *)(lVar4 + 0x18);
      } while (lVar8 != 0);
      puVar5[lVar9 * 8 + 4] = lVar4;
      lVar8 = param_1[7];
      do {
        lVar4 = lVar8;
        lVar8 = *(long *)(lVar4 + 0x18);
      } while (lVar8 != 0);
      puVar5[lVar9 * 8 + 6] = lVar4;
      *(undefined4 *)(puVar5 + lVar9 * 8 + 5) = *(undefined4 *)(param_1[6] + 8);
      *(undefined4 *)(puVar5 + lVar9 * 8 + 7) = *(undefined4 *)(param_1[7] + 8);
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
      return;
    }
    if (1 < iVar2) {
      puVar6 = puVar5 + 8;
      puVar7 = puVar5;
      do {
        puVar5 = puVar6;
        if (*(float *)((long)puVar6 + 0x1c) < *(float *)((long)puVar7 + 0x1c) ||
            *(float *)((long)puVar6 + 0x1c) == *(float *)((long)puVar7 + 0x1c)) {
          puVar5 = puVar7;
        }
        puVar6 = puVar6 + 8;
        puVar7 = puVar5;
      } while (puVar6 < puVar1);
    }
    fVar10 = *(float *)((long)puVar5 + 0x1c);
    if (*(float *)((long)param_1 + 0x1c) <= fVar10 && fVar10 != *(float *)((long)param_1 + 0x1c)) {
      uVar3 = param_1[1];
      *puVar5 = *param_1;
      puVar5[1] = uVar3;
      uVar3 = param_1[3];
      puVar5[2] = param_1[2];
      puVar5[3] = uVar3;
      lVar9 = param_1[6];
      do {
        lVar8 = lVar9;
        lVar9 = *(long *)(lVar8 + 0x18);
      } while (lVar9 != 0);
      puVar5[4] = lVar8;
      lVar9 = param_1[7];
      do {
        lVar8 = lVar9;
        lVar9 = *(long *)(lVar8 + 0x18);
      } while (lVar9 != 0);
      puVar5[6] = lVar8;
      *(undefined4 *)(puVar5 + 5) = *(undefined4 *)(param_1[6] + 8);
      *(undefined4 *)(puVar5 + 7) = *(undefined4 *)(param_1[7] + 8);
      puVar6 = *(undefined8 **)(param_2 + 0x10);
      puVar5 = puVar6 + 8;
      if (puVar5 < puVar1) {
        do {
          puVar7 = puVar5;
          if (*(float *)((long)puVar5 + 0x1c) < *(float *)((long)puVar6 + 0x1cU) ||
              *(float *)((long)puVar5 + 0x1c) == *(float *)((long)puVar6 + 0x1cU)) {
            puVar7 = puVar6;
          }
          puVar6 = puVar7;
          puVar5 = puVar5 + 8;
        } while (puVar5 < puVar1);
      }
      fVar10 = *(float *)((long)puVar6 + 0x1c);
    }
    *(float *)(param_2 + 8) = fVar10;
  }
  return;
}

