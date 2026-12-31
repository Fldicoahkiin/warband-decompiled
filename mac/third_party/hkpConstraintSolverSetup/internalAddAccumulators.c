// hkpConstraintSolverSetup::internalAddAccumulators(hkpConstraintSolverResources&, hkpEntity* const*, int)  macOS 0x1007d75d0

void FUN_1007d75d0(undefined8 *param_1,long *param_2,int param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float local_48 [6];
  
  if (param_3 != 0) {
    puVar2 = (undefined1 *)param_1[5];
    if (puVar2 == (undefined1 *)param_1[3]) {
      puVar2[1] = 0;
      *puVar2 = 1;
      *(undefined4 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 0x78) = 0;
      *(undefined8 *)(puVar2 + 0x70) = 0;
      puVar5 = (undefined8 *)(puVar2 + 0x40);
      *(undefined8 *)(puVar2 + 0x38) = 0;
      *(undefined8 *)(puVar2 + 0x30) = 0;
      *(undefined8 *)(puVar2 + 0x28) = 0;
      *(undefined8 *)(puVar2 + 0x20) = 0;
      *(undefined8 *)(puVar2 + 0x18) = 0;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      *(undefined8 *)(puVar2 + 0x40) = 0x3f800000;
      *(undefined8 *)(puVar2 + 0x48) = 0;
      *(undefined8 *)(puVar2 + 0x50) = 0x3f80000000000000;
      *(undefined8 *)(puVar2 + 0x58) = 0;
      *(undefined8 *)(puVar2 + 0x60) = 0;
      *(undefined8 *)(puVar2 + 0x68) = 0x3f800000;
      puVar2[1] = 1;
      fVar13 = *(float *)(puVar2 + 0x68);
      fVar12 = *(float *)(puVar2 + 0x40) + *(float *)(puVar2 + 0x54) + fVar13;
      if (fVar12 <= 0.0) {
        uVar6 = (ulong)(*(float *)(puVar2 + 0x40) < *(float *)(puVar2 + 0x54));
        pfVar9 = (float *)(uVar6 * 0x14 + (long)puVar5);
        uVar10 = 2;
        if (fVar13 < *pfVar9 || fVar13 == *pfVar9) {
          uVar10 = uVar6;
        }
        lVar8 = (long)*(int *)(&DAT_100b457fc + uVar10 * 4);
        lVar7 = (long)*(int *)(&DAT_100b457fc + lVar8 * 4);
        fVar13 = SQRT((*(float *)((long)puVar5 + uVar10 * 0x14) -
                      (*(float *)((long)puVar5 + lVar8 * 0x14) +
                      *(float *)((long)puVar5 + lVar7 * 0x14))) + 1.0);
        fVar12 = 0.5 / fVar13;
        local_48[uVar10] = fVar13 * 0.5;
        local_48[3] = (*(float *)((long)puVar5 + lVar7 * 4 + lVar8 * 0x10) -
                      *(float *)((long)puVar5 + lVar8 * 4 + lVar7 * 0x10)) * fVar12;
        local_48[lVar8] =
             (*(float *)((long)puVar5 + lVar8 * 4 + uVar10 * 0x10) +
             *(float *)((long)puVar5 + uVar10 * 4 + lVar8 * 0x10)) * fVar12;
        local_48[lVar7] =
             (*(float *)((long)puVar5 + lVar7 * 4 + uVar10 * 0x10) +
             *(float *)((long)puVar5 + uVar10 * 4 + lVar7 * 0x10)) * fVar12;
      }
      else {
        local_48[3] = SQRT(fVar12 + 1.0);
        fVar13 = 0.5 / local_48[3];
        local_48[0] = (*(float *)(puVar2 + 0x58) - *(float *)(puVar2 + 100)) * fVar13;
        local_48[1] = (*(float *)(puVar2 + 0x60) - *(float *)(puVar2 + 0x48)) * fVar13;
        local_48[2] = (*(float *)(puVar2 + 0x44) - *(float *)(puVar2 + 0x50)) * fVar13;
        local_48[3] = local_48[3] * 0.5;
      }
      *(float *)(puVar2 + 0x60) = local_48[0];
      *(float *)(puVar2 + 100) = local_48[1];
      *(float *)(puVar2 + 0x68) = local_48[2];
      *(float *)(puVar2 + 0x6c) = local_48[3];
      *(undefined8 *)(puVar2 + 0x58) = 0;
      *(undefined8 *)(puVar2 + 0x50) = 0;
      *(undefined8 *)(puVar2 + 0x48) = 0;
      *puVar5 = 0;
      param_1[5] = puVar2 + 0x80;
      puVar5 = (undefined8 *)param_1[6];
      *puVar5 = 0x3f800000;
      puVar5[1] = 0;
      puVar5[2] = 0x3f80000000000000;
      puVar5[3] = 0;
      *(undefined4 *)(puVar5 + 4) = 0;
      *(undefined4 *)((long)puVar5 + 0x24) = 0;
      *(undefined4 *)(puVar5 + 5) = 0x3f800000;
      *(undefined4 *)((long)puVar5 + 0x2c) = 0;
    }
    iVar3 = 0;
    lVar7 = 0;
    do {
      *(int *)(param_2[lVar7] + 0xf0) = (*(int *)(param_1 + 5) - *(int *)(param_1 + 3)) + iVar3;
      lVar7 = lVar7 + 1;
      iVar3 = iVar3 + 0x80;
    } while (param_3 != (int)lVar7);
    lVar7 = param_1[5];
    uVar1 = *(uint *)(*param_2 + 0xf0);
    lVar8 = param_1[6];
    uVar4 = FUN_1007ede60(*param_1,param_2,param_3,0x150,lVar7);
    param_1[5] = uVar4;
    puVar5 = (undefined8 *)((ulong)(uVar1 >> 7) * 0x30 + lVar8);
    do {
      uVar4 = *(undefined8 *)(lVar7 + 0x48);
      *puVar5 = *(undefined8 *)(lVar7 + 0x40);
      puVar5[1] = uVar4;
      uVar4 = *(undefined8 *)(lVar7 + 0x58);
      puVar5[2] = *(undefined8 *)(lVar7 + 0x50);
      puVar5[3] = uVar4;
      uVar4 = *(undefined8 *)(lVar7 + 0x68);
      puVar5[4] = *(undefined8 *)(lVar7 + 0x60);
      puVar5[5] = uVar4;
      *(undefined1 *)(lVar7 + 1) = 1;
      fVar13 = *(float *)(lVar7 + 0x68);
      fVar12 = *(float *)(lVar7 + 0x40) + *(float *)(lVar7 + 0x54) + fVar13;
      if (fVar12 <= 0.0) {
        uVar6 = (ulong)(*(float *)(lVar7 + 0x40) < *(float *)(lVar7 + 0x54));
        pfVar9 = (float *)(lVar7 + 0x40 + uVar6 * 0x14);
        uVar10 = 2;
        if (fVar13 < *pfVar9 || fVar13 == *pfVar9) {
          uVar10 = uVar6;
        }
        lVar8 = (long)*(int *)(&DAT_100b457fc + uVar10 * 4);
        lVar11 = (long)*(int *)(&DAT_100b457fc + lVar8 * 4);
        fVar12 = SQRT((*(float *)(lVar7 + 0x40 + uVar10 * 0x14) -
                      (*(float *)(lVar7 + 0x40 + lVar8 * 0x14) +
                      *(float *)(lVar7 + 0x40 + lVar11 * 0x14))) + 1.0);
        fVar13 = 0.5 / fVar12;
        local_48[uVar10] = fVar12 * 0.5;
        local_48[3] = (*(float *)(lVar7 + 0x40 + lVar8 * 0x10 + lVar11 * 4) -
                      *(float *)(lVar7 + 0x40 + lVar11 * 0x10 + lVar8 * 4)) * fVar13;
        local_48[lVar8] =
             (*(float *)(lVar7 + 0x40 + uVar10 * 0x10 + lVar8 * 4) +
             *(float *)(lVar7 + 0x40 + lVar8 * 0x10 + uVar10 * 4)) * fVar13;
        local_48[lVar11] =
             (*(float *)(lVar7 + 0x40 + uVar10 * 0x10 + lVar11 * 4) +
             *(float *)(lVar7 + 0x40 + lVar11 * 0x10 + uVar10 * 4)) * fVar13;
      }
      else {
        local_48[3] = SQRT(fVar12 + 1.0);
        fVar13 = 0.5 / local_48[3];
        local_48[0] = (*(float *)(lVar7 + 0x58) - *(float *)(lVar7 + 100)) * fVar13;
        local_48[1] = (*(float *)(lVar7 + 0x60) - *(float *)(lVar7 + 0x48)) * fVar13;
        local_48[2] = (*(float *)(lVar7 + 0x44) - *(float *)(lVar7 + 0x50)) * fVar13;
        local_48[3] = local_48[3] * 0.5;
      }
      *(float *)(lVar7 + 0x60) = local_48[0];
      *(float *)(lVar7 + 100) = local_48[1];
      *(float *)(lVar7 + 0x68) = local_48[2];
      *(float *)(lVar7 + 0x6c) = local_48[3];
      *(undefined8 *)(lVar7 + 0x58) = 0;
      *(undefined8 *)(lVar7 + 0x50) = 0;
      *(undefined8 *)(lVar7 + 0x48) = 0;
      *(undefined8 *)(lVar7 + 0x40) = 0;
      lVar7 = lVar7 + 0x80;
      puVar5 = puVar5 + 6;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    *(undefined1 *)param_1[5] = 3;
  }
  return;
}

