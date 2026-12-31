// hkpConstraintSolverSetup::internalAddJacobianSchemas(hkpConstraintSolverResources&, hkpConstraintInstance**, int, hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator>&)  macOS 0x1007d7a80

void FUN_1007d7a80(long param_1,long *param_2,int param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  byte bVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  short *psVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  float *pfVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  float fVar27;
  float fVar28;
  long *local_78;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  float local_48 [6];
  
  if (0 < param_3) {
    lVar8 = *(long *)(param_1 + 0x10);
    local_78 = param_2;
    do {
      lVar26 = *local_78;
      bVar6 = *(byte *)(param_1 + 0xa0 + (ulong)*(byte *)(lVar26 + 0x38));
      lVar25 = *(long *)(lVar26 + 0x60);
      lVar9 = *(long *)(lVar25 + 8);
      lVar18 = *(long *)(lVar25 + 0x10);
      lVar10 = *(long *)(param_1 + 0x18);
      uVar20 = (ulong)*(uint *)(lVar9 + 0xf0);
      lVar22 = uVar20 + lVar10;
      uVar21 = (ulong)*(uint *)(lVar18 + 0xf0);
      lVar5 = uVar21 + lVar10;
      *(long *)(lVar8 + 0x30) = lVar22;
      *(long *)(lVar8 + 0x38) = lVar5;
      uVar16 = *(uint *)(*(long *)(lVar25 + 8) + 0xf0);
      lVar24 = *(long *)(param_1 + 0x30);
      uVar7 = *(uint *)(*(long *)(lVar25 + 0x10) + 0xf0);
      *(undefined1 *)(uVar20 + 1 + lVar10) = 0;
      *(undefined1 *)(uVar21 + 1 + lVar10) = 0;
      lVar23 = (ulong)(uVar16 >> 7) * 0x30;
      uVar15 = ((undefined8 *)(lVar24 + lVar23))[1];
      puVar1 = (undefined8 *)(uVar20 + 0x40 + lVar10);
      *puVar1 = *(undefined8 *)(lVar24 + lVar23);
      puVar1[1] = uVar15;
      puVar1 = (undefined8 *)(lVar24 + 0x10 + lVar23);
      uVar15 = puVar1[1];
      puVar2 = (undefined8 *)(uVar20 + 0x50 + lVar10);
      *puVar2 = *puVar1;
      puVar2[1] = uVar15;
      puVar1 = (undefined8 *)(lVar24 + 0x20 + lVar23);
      uVar15 = puVar1[1];
      puVar2 = (undefined8 *)(uVar20 + 0x60 + lVar10);
      *puVar2 = *puVar1;
      puVar2[1] = uVar15;
      lVar23 = (ulong)(uVar7 >> 7) * 0x30;
      uVar15 = ((undefined8 *)(lVar24 + lVar23))[1];
      puVar1 = (undefined8 *)(uVar21 + 0x40 + lVar10);
      *puVar1 = *(undefined8 *)(lVar24 + lVar23);
      puVar1[1] = uVar15;
      puVar1 = (undefined8 *)(lVar24 + 0x10 + lVar23);
      uVar15 = puVar1[1];
      puVar2 = (undefined8 *)(uVar21 + 0x50 + lVar10);
      *puVar2 = *puVar1;
      puVar2[1] = uVar15;
      puVar3 = (undefined4 *)(lVar24 + 0x20 + lVar23);
      uVar12 = puVar3[1];
      uVar13 = puVar3[2];
      uVar14 = puVar3[3];
      puVar4 = (undefined4 *)(uVar21 + 0x60 + lVar10);
      *puVar4 = *puVar3;
      puVar4[1] = uVar12;
      puVar4[2] = uVar13;
      puVar4[3] = uVar14;
      *(long *)(lVar8 + 0x40) = lVar9 + 0x170;
      *(long *)(lVar8 + 0x48) = lVar18 + 0x170;
      *(long *)(lVar8 + 0x60) = lVar26;
      local_58 = *(undefined8 *)(*(long *)(lVar26 + 0x60) + 0x38);
      *(uint *)(lVar8 + 0x70) = *(uint *)(*(long *)(lVar25 + 8) + 0xf0) >> 7 & 0xffff;
      *(uint *)(lVar8 + 0x74) = *(uint *)(*(long *)(lVar25 + 0x10) + 0xf0) >> 7 & 0xffff;
      uVar16 = *(uint *)(param_4 + 1);
      local_50 = local_58;
      if (uVar16 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_4,0x18);
        uVar16 = *(uint *)(param_4 + 1);
      }
      lVar18 = (long)(int)uVar16;
      *(uint *)(param_4 + 1) = uVar16 + 1;
      lVar9 = *param_4;
      *(long *)(lVar9 + lVar18 * 0x18) = lVar26;
      lVar24 = (ulong)bVar6 * 0x20;
      *(undefined8 *)(lVar9 + 8 + lVar18 * 0x18) = *(undefined8 *)(param_1 + 0x50 + lVar24);
      fVar27 = *(float *)(*(long *)(lVar25 + 8) + 0x88);
      fVar28 = *(float *)(*(long *)(lVar25 + 0x10) + 0x88);
      if (fVar28 <= fVar27) {
        fVar27 = fVar28;
      }
      *(float *)(lVar9 + 0x10 + lVar18 * 0x18) = fVar27;
      local_60 = *(undefined8 *)(param_1 + 0x50 + lVar24);
      iVar17 = (**(code **)(**(long **)(lVar26 + 0x18) + 0x28))();
      if (iVar17 == 0xb) {
        FUN_1007b6f00(*(long *)(lVar26 + 0x18),lVar8,
                      *(undefined8 *)(*(long *)(lVar26 + 0x18) + 0x40),1);
      }
      lVar25 = *(long *)(lVar26 + 0x60);
      if ((*(byte *)(lVar25 + 0x22) & 4) != 0) {
        (**(code **)(**(long **)(lVar26 + 0x18) + 0xd0))(*(long **)(lVar26 + 0x18),lVar8,&local_60);
        lVar25 = *(long *)(lVar26 + 0x60);
      }
      puVar1 = (undefined8 *)(uVar20 + 0x40 + lVar10);
      puVar2 = (undefined8 *)(uVar21 + 0x40 + lVar10);
      psVar11 = *(short **)(lVar25 + 0x18);
      if (*psVar11 == 0x1e) {
        FUN_10077cce0(psVar11,lVar8,1,&local_60);
      }
      else {
        FUN_100760500(psVar11,*(undefined2 *)(lVar25 + 0x20),lVar8,&local_60);
      }
      *(undefined8 *)(param_1 + 0x50 + lVar24) = local_60;
      *(long *)(param_1 + 0xb8) =
           *(long *)(param_1 + 0xb8) + (ulong)*(uint *)(*(long *)(lVar26 + 0x60) + 0x2c) * 4;
      *(undefined1 *)(lVar22 + 1) = 1;
      fVar27 = *(float *)(lVar22 + 0x68);
      fVar28 = *(float *)(lVar22 + 0x40) + *(float *)(lVar22 + 0x54) + fVar27;
      if (fVar28 <= 0.0) {
        uVar21 = (ulong)(*(float *)(lVar22 + 0x40) < *(float *)(lVar22 + 0x54));
        pfVar19 = (float *)(uVar21 * 0x14 + (long)puVar1);
        uVar20 = 2;
        if (fVar27 < *pfVar19 || fVar27 == *pfVar19) {
          uVar20 = uVar21;
        }
        lVar26 = (long)*(int *)(&DAT_100b457fc + uVar20 * 4);
        lVar25 = (long)*(int *)(&DAT_100b457fc + lVar26 * 4);
        fVar27 = SQRT((*(float *)((long)puVar1 + uVar20 * 0x14) -
                      (*(float *)((long)puVar1 + lVar26 * 0x14) +
                      *(float *)((long)puVar1 + lVar25 * 0x14))) + 1.0);
        fVar28 = 0.5 / fVar27;
        local_48[uVar20] = fVar27 * 0.5;
        local_48[3] = (*(float *)((long)puVar1 + lVar25 * 4 + lVar26 * 0x10) -
                      *(float *)((long)puVar1 + lVar26 * 4 + lVar25 * 0x10)) * fVar28;
        local_48[lVar26] =
             (*(float *)((long)puVar1 + lVar26 * 4 + uVar20 * 0x10) +
             *(float *)((long)puVar1 + uVar20 * 4 + lVar26 * 0x10)) * fVar28;
        local_48[lVar25] =
             (*(float *)((long)puVar1 + lVar25 * 4 + uVar20 * 0x10) +
             *(float *)((long)puVar1 + uVar20 * 4 + lVar25 * 0x10)) * fVar28;
      }
      else {
        local_48[3] = SQRT(fVar28 + 1.0);
        local_48[2] = 0.5 / local_48[3];
        local_48[0] = (*(float *)(lVar22 + 0x58) - *(float *)(lVar22 + 100)) * local_48[2];
        local_48[1] = (*(float *)(lVar22 + 0x60) - *(float *)(lVar22 + 0x48)) * local_48[2];
        local_48[2] = (*(float *)(lVar22 + 0x44) - *(float *)(lVar22 + 0x50)) * local_48[2];
        local_48[3] = local_48[3] * 0.5;
      }
      *(float *)(lVar22 + 0x60) = local_48[0];
      *(float *)(lVar22 + 100) = local_48[1];
      *(float *)(lVar22 + 0x68) = local_48[2];
      *(float *)(lVar22 + 0x6c) = local_48[3];
      puVar1[3] = 0;
      puVar1[2] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      *(undefined1 *)(lVar5 + 1) = 1;
      fVar27 = *(float *)(lVar5 + 0x68);
      fVar28 = *(float *)(lVar5 + 0x40) + *(float *)(lVar5 + 0x54) + fVar27;
      if (fVar28 <= 0.0) {
        uVar21 = (ulong)(*(float *)(lVar5 + 0x40) < *(float *)(lVar5 + 0x54));
        pfVar19 = (float *)(uVar21 * 0x14 + (long)puVar2);
        uVar20 = 2;
        if (fVar27 < *pfVar19 || fVar27 == *pfVar19) {
          uVar20 = uVar21;
        }
        lVar22 = (long)*(int *)(&DAT_100b457fc + uVar20 * 4);
        lVar26 = (long)*(int *)(&DAT_100b457fc + lVar22 * 4);
        fVar27 = SQRT((*(float *)((long)puVar2 + uVar20 * 0x14) -
                      (*(float *)((long)puVar2 + lVar22 * 0x14) +
                      *(float *)((long)puVar2 + lVar26 * 0x14))) + 1.0);
        fVar28 = 0.5 / fVar27;
        local_48[uVar20] = fVar27 * 0.5;
        local_48[3] = (*(float *)((long)puVar2 + lVar26 * 4 + lVar22 * 0x10) -
                      *(float *)((long)puVar2 + lVar22 * 4 + lVar26 * 0x10)) * fVar28;
        local_48[lVar22] =
             (*(float *)((long)puVar2 + lVar22 * 4 + uVar20 * 0x10) +
             *(float *)((long)puVar2 + uVar20 * 4 + lVar22 * 0x10)) * fVar28;
        local_48[lVar26] =
             (*(float *)((long)puVar2 + lVar26 * 4 + uVar20 * 0x10) +
             *(float *)((long)puVar2 + uVar20 * 4 + lVar26 * 0x10)) * fVar28;
      }
      else {
        local_48[3] = SQRT(fVar28 + 1.0);
        local_48[2] = 0.5 / local_48[3];
        local_48[0] = (*(float *)(lVar5 + 0x58) - *(float *)(lVar5 + 100)) * local_48[2];
        local_48[1] = (*(float *)(lVar5 + 0x60) - *(float *)(lVar5 + 0x48)) * local_48[2];
        local_48[2] = (*(float *)(lVar5 + 0x44) - *(float *)(lVar5 + 0x50)) * local_48[2];
        local_48[3] = local_48[3] * 0.5;
      }
      *(float *)(lVar5 + 0x60) = local_48[0];
      *(float *)(lVar5 + 100) = local_48[1];
      *(float *)(lVar5 + 0x68) = local_48[2];
      *(float *)(lVar5 + 0x6c) = local_48[3];
      puVar2[3] = 0;
      puVar2[2] = 0;
      puVar2[1] = 0;
      *puVar2 = 0;
      local_78 = local_78 + 1;
    } while (local_78 < param_2 + param_3);
  }
  **(undefined4 **)(param_1 + 0x50) = 0;
  **(undefined4 **)(param_1 + 0x70) = 0;
  **(undefined4 **)(param_1 + 0x90) = 0;
  return;
}

