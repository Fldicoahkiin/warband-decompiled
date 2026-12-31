// rglScene::insert_manifold(rglManifold*)  macOS 0x10097d424

void FUN_10097d424(long param_1,long *param_2)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  puVar5 = *(undefined8 **)(param_1 + 0x130);
  local_38 = param_1;
  if (puVar5 != (undefined8 *)0x0) {
    pvVar4 = (void *)puVar5[9];
    if (pvVar4 != (void *)0x0) {
      puVar5[10] = pvVar4;
      operator_delete(pvVar4);
    }
    pvVar4 = (void *)puVar5[6];
    if (pvVar4 != (void *)0x0) {
      puVar5[7] = pvVar4;
      operator_delete(pvVar4);
    }
    pvVar4 = (void *)puVar5[3];
    if (pvVar4 != (void *)0x0) {
      puVar5[4] = pvVar4;
      operator_delete(pvVar4);
    }
    pvVar4 = (void *)*puVar5;
    if (pvVar4 != (void *)0x0) {
      puVar5[1] = pvVar4;
      operator_delete(pvVar4);
    }
    operator_delete(puVar5);
  }
  *(long **)(local_38 + 0x130) = param_2;
  lVar11 = param_2[3];
  lVar10 = param_2[4];
  if (lVar10 == lVar11) {
    lVar9 = lVar10;
  }
  else {
    uVar14 = 0;
    do {
      puVar5 = operator_new(0x128);
      *(undefined4 *)(puVar5 + 1) = 0xffffffff;
      *(undefined4 *)((long)puVar5 + 0xc) = 8;
      *(undefined4 *)(puVar5 + 2) = 0xffffffff;
      *(undefined4 *)((long)puVar5 + 0x14) = 100000000;
      puVar5[3] = 0xfa0a1f0005f5e100;
      *(undefined4 *)(puVar5 + 4) = 0xfa0a1f00;
      puVar5[8] = 0;
      *(undefined4 *)(puVar5 + 9) = 0;
      *(undefined4 *)(puVar5 + 7) = 0;
      puVar5[6] = 0;
      puVar5[5] = 0;
      *puVar5 = &PTR_FUN_1012c2580;
      *(undefined4 *)((long)puVar5 + 0x124) = 0xffffffff;
      lVar10 = uVar14 * 0x90;
      iVar3 = *(int *)(lVar11 + lVar10);
      *(int *)(puVar5 + 0x24) = iVar3;
      ppuVar6 = &PTR_FUN_1012c2580;
      if (0 < iVar3) {
        puVar7 = puVar5 + 0x12;
        lVar9 = *param_2;
        lVar13 = 0;
        do {
          lVar12 = (long)*(int *)(lVar11 + 4 + lVar10 + lVar13 * 4);
          uVar2 = *(undefined8 *)(lVar9 + lVar12 * 0x24);
          puVar7[1] = *(undefined8 *)(lVar9 + 8 + lVar12 * 0x24);
          *puVar7 = uVar2;
          lVar13 = lVar13 + 1;
          puVar7 = puVar7 + 2;
        } while (lVar13 < *(int *)(lVar11 + lVar10));
        ppuVar6 = (undefined **)*puVar5;
      }
      *(int *)(puVar5 + 1) = (int)uVar14;
      *(undefined4 *)((long)puVar5 + 0xc) = *(undefined4 *)(lVar11 + 0x68 + uVar14 * 0x90);
      local_78 = 0x3f800000;
      local_70 = 0;
      local_68 = 0x3f80000000000000;
      local_60 = 0;
      local_58 = 0;
      local_50 = 0x3f800000;
      local_48 = 0;
      local_40 = 0;
      (*(code *)ppuVar6[9])(puVar5,&local_78);
      FUN_10097d96a(local_38,puVar5);
      lVar11 = param_2[3];
      *(undefined8 **)(lVar11 + 0x88 + uVar14 * 0x90) = puVar5;
      uVar14 = uVar14 + 1;
      lVar10 = param_2[4];
      lVar9 = lVar11;
    } while (uVar14 < (ulong)((lVar10 - lVar11 >> 4) * -0x71c71c71c71c71c7));
  }
  lVar12 = *param_2;
  lVar13 = param_2[1];
  if (lVar13 == lVar12) {
    lVar8 = lVar13;
  }
  else {
    uVar14 = 0;
    lVar11 = 0x18;
    do {
      *(undefined8 *)(lVar12 + -8 + lVar11) = 0;
      *(undefined4 *)(lVar12 + lVar11) = 0;
      uVar14 = uVar14 + 1;
      lVar12 = *param_2;
      lVar13 = param_2[1];
      lVar11 = lVar11 + 0x24;
    } while (uVar14 < (ulong)((lVar13 - lVar12 >> 2) * -0x71c71c71c71c71c7));
    lVar11 = param_2[3];
    lVar10 = param_2[4];
    lVar9 = lVar11;
    lVar8 = lVar12;
  }
  if (lVar10 != lVar9) {
    uVar14 = 0;
    lVar13 = 4;
    do {
      if (0 < *(int *)(lVar11 + uVar14 * 0x90)) {
        lVar10 = 0;
        do {
          lVar12 = uVar14 * 0x90;
          fVar1 = *(float *)(lVar11 + 100 + lVar12);
          fVar15 = *(float *)(lVar11 + 0x58 + lVar12);
          fVar16 = *(float *)(lVar11 + 0x5c + lVar12);
          lVar8 = (long)*(int *)(lVar11 + lVar13 + lVar10 * 4);
          lVar9 = *param_2;
          *(float *)(lVar9 + 0x10 + lVar8 * 0x24) =
               *(float *)(lVar11 + 0x54 + lVar12) * fVar1 + *(float *)(lVar9 + 0x10 + lVar8 * 0x24);
          *(float *)(lVar9 + 0x14 + lVar8 * 0x24) =
               fVar15 * fVar1 + *(float *)(lVar9 + 0x14 + lVar8 * 0x24);
          *(float *)(lVar9 + 0x18 + lVar8 * 0x24) =
               fVar1 * fVar16 + *(float *)(lVar9 + 0x18 + lVar8 * 0x24);
          lVar10 = lVar10 + 1;
          lVar11 = param_2[3];
        } while (lVar10 < *(int *)(lVar11 + lVar12));
        lVar10 = param_2[4];
        lVar9 = lVar11;
      }
      lVar11 = lVar9;
      uVar14 = uVar14 + 1;
      lVar13 = lVar13 + 0x90;
      lVar9 = lVar11;
    } while (uVar14 < (ulong)((lVar10 - lVar11 >> 4) * -0x71c71c71c71c71c7));
    lVar12 = *param_2;
    lVar13 = param_2[1];
    lVar8 = lVar12;
  }
  if (lVar13 != lVar8) {
    uVar14 = 0;
    lVar11 = 0x10;
    do {
      fVar1 = *(float *)(lVar12 + lVar11);
      uVar2 = *(undefined8 *)(lVar12 + 4 + lVar11);
      fVar15 = (float)uVar2;
      fVar16 = (float)((ulong)uVar2 >> 0x20);
      fVar17 = SQRT(fVar16 * fVar16 + fVar1 * fVar1 + fVar15 * fVar15);
      if (fVar17 <= 1e-10) {
        *(undefined8 *)(lVar12 + lVar11) = 0x3f80000000000000;
        fVar16 = 0.0;
      }
      else {
        fVar17 = 1.0 / fVar17;
        *(float *)(lVar12 + lVar11) = fVar1 * fVar17;
        *(float *)(lVar12 + 4 + lVar11) = fVar15 * fVar17;
        fVar16 = fVar16 * fVar17;
      }
      *(float *)(lVar12 + 8 + lVar11) = fVar16;
      uVar14 = uVar14 + 1;
      lVar12 = *param_2;
      lVar11 = lVar11 + 0x24;
    } while (uVar14 < (ulong)((param_2[1] - lVar12 >> 2) * -0x71c71c71c71c71c7));
  }
  return;
}

