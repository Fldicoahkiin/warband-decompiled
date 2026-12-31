// hkpVehicleDefaultSimulation::prepareAxleParams(hkpVehicleInstance const&, float, hkArray<float, hkContainerHeapAllocator> const&, hkArray<float, hkContainerHeapAllocator> const&, hkpRigidBody**, hkpVehicleFrictionSolverParams&, hkStepInfo const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*)  macOS 0x10002bc90

void FUN_10002bc90(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  long *param_5,long param_6,undefined8 param_7,long param_8,long param_9)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  float fVar13;
  long lVar14;
  long *plVar15;
  int iVar16;
  float fVar17;
  long lVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  long local_38;
  
  lVar18 = *(long *)(param_2 + 0x38);
  if ('\0' < *(char *)(lVar18 + 0x20)) {
    iVar16 = 0;
    lVar19 = 0x24;
    lVar14 = 0x28;
    do {
      lVar10 = *(long *)(*(long *)(param_2 + 0x98) + lVar14);
      cVar9 = *(char *)(*(long *)(lVar18 + 0x90) + lVar19);
      if ((lVar10 != 0) &&
         ((param_5[cVar9] == 0 ||
          (fVar13 = *(float *)(param_5[cVar9] + 0x22c),
          *(float *)(lVar10 + 0x22c) <= fVar13 && fVar13 != *(float *)(lVar10 + 0x22c))))) {
        param_5[cVar9] = lVar10;
      }
      FUN_10002ce90();
      iVar16 = iVar16 + 1;
      lVar18 = *(long *)(param_2 + 0x38);
      lVar19 = lVar19 + 0x28;
      lVar14 = lVar14 + 0xe0;
    } while (iVar16 < *(char *)(lVar18 + 0x20));
  }
  *(undefined4 *)(param_6 + 0xc0) = *(undefined4 *)(lVar18 + 0x70);
  if (0 < *(int *)(*(long *)(param_2 + 0x38) + 0xa8)) {
    plVar15 = (long *)(param_6 + 0x38);
    lVar18 = 0;
    lVar14 = 0;
    do {
      fVar21 = *(float *)(plVar15 + -4) * *(float *)(plVar15 + -4) +
               *(float *)((long)plVar15 + -0x24) * *(float *)((long)plVar15 + -0x24) +
               *(float *)(plVar15 + -5) * *(float *)(plVar15 + -5);
      fVar13 = 0.0;
      fVar22 = 0.0;
      if (0.0 < fVar21) {
        fVar22 = fVar21 * 0.5;
        fVar21 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
        fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar22 * fVar21;
        fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar22 * fVar21;
        fVar22 = fVar21 * 1.5 - fVar21 * fVar21 * fVar22 * fVar21;
      }
      *(float *)(plVar15 + -5) = fVar22 * *(float *)(plVar15 + -5);
      *(float *)((long)plVar15 + -0x24) = fVar22 * *(float *)((long)plVar15 + -0x24);
      *(float *)(plVar15 + -4) = fVar22 * *(float *)(plVar15 + -4);
      *(float *)((long)plVar15 + -0x1c) = fVar22 * *(float *)((long)plVar15 + -0x1c);
      fVar21 = *(float *)(plVar15 + -2) * *(float *)(plVar15 + -2) +
               *(float *)((long)plVar15 + -0x14) * *(float *)((long)plVar15 + -0x14) +
               *(float *)(plVar15 + -3) * *(float *)(plVar15 + -3);
      if (0.0 < fVar21) {
        fVar22 = fVar21 * 0.5;
        fVar13 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
        fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar22 * fVar13;
        fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar22 * fVar13;
        fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar22 * fVar13;
      }
      *(float *)(plVar15 + -3) = fVar13 * *(float *)(plVar15 + -3);
      *(float *)((long)plVar15 + -0x14) = fVar13 * *(float *)((long)plVar15 + -0x14);
      *(float *)(plVar15 + -2) = fVar13 * *(float *)(plVar15 + -2);
      *(float *)((long)plVar15 + -0xc) = fVar13 * *(float *)((long)plVar15 + -0xc);
      local_38 = param_5[lVar14];
      plVar15[-1] = param_8 + lVar18;
      *plVar15 = param_8 + lVar18;
      if ((local_38 == 0) || (*(char *)(local_38 + 0x15c) == '\x05')) {
        *(undefined1 *)(param_8 + 1 + lVar18) = 0;
        *(undefined1 *)(param_8 + lVar18) = 1;
        *(undefined4 *)(param_8 + 8 + lVar18) = 0;
        *(undefined8 *)(param_8 + 0x78 + lVar18) = 0;
        *(undefined8 *)(param_8 + 0x70 + lVar18) = 0;
        *(undefined8 *)(param_8 + 0x38 + lVar18) = 0;
        *(undefined8 *)(param_8 + 0x30 + lVar18) = 0;
        *(undefined8 *)(param_8 + 0x28 + lVar18) = 0;
        *(undefined8 *)(param_8 + 0x20 + lVar18) = 0;
        *(undefined8 *)(param_8 + 0x18 + lVar18) = 0;
        *(undefined8 *)(param_8 + 0x10 + lVar18) = 0;
        puVar12 = (undefined8 *)(param_8 + 0x40 + lVar18);
        *puVar12 = 0x3f800000;
        puVar12[1] = 0;
        puVar12 = (undefined8 *)(param_8 + 0x50 + lVar18);
        *puVar12 = 0x3f80000000000000;
        puVar12[1] = 0;
        puVar12 = (undefined8 *)(param_8 + 0x60 + lVar18);
        *puVar12 = 0;
        puVar12[1] = 0x3f800000;
      }
      else if (((int)lVar14 < 1) || (local_38 != *param_5)) {
        local_38 = local_38 + 0x150;
        FUN_1007eda30(param_7,&local_38,1,0);
        fVar13 = *(float *)(*(long *)(param_2 + 0x30) + 0x22c);
        fVar21 = *(float *)(local_38 + 0xdc);
        fVar22 = *(float *)(*(long *)(param_2 + 0x38) + 0x88);
        if (fVar21 <= fVar13 * fVar22) {
          puVar12 = (undefined8 *)(param_8 + 0x30 + lVar18);
        }
        else {
          fVar17 = (float)((int)((int)fVar21 + 0x7f800000U ^ (uint)fVar21) >> 0x1f &
                          0x7f000000U - (int)fVar21);
          fVar17 = (2.0 - fVar21 * fVar17) * fVar17;
          fVar17 = (2.0 - fVar21 * fVar17) * fVar17;
          fVar22 = fVar22 * fVar13 * (2.0 - fVar21 * fVar17) * fVar17;
          puVar12 = (undefined8 *)(param_8 + 0x30 + lVar14 * 0x80);
          pfVar1 = (float *)(param_8 + 0x30 + lVar18);
          fVar13 = pfVar1[1];
          fVar21 = pfVar1[2];
          fVar17 = pfVar1[3];
          pfVar2 = (float *)(param_8 + 0x30 + lVar18);
          *pfVar2 = fVar22 * *pfVar1;
          pfVar2[1] = fVar22 * fVar13;
          pfVar2[2] = fVar22 * fVar21;
          pfVar2[3] = fVar22 * fVar17;
        }
        fVar13 = *(float *)(local_38 + 0x70);
        fVar21 = *(float *)(local_38 + 0x74);
        fVar22 = *(float *)(local_38 + 0x60);
        fVar17 = *(float *)(local_38 + 100);
        fVar5 = *(float *)(local_38 + 0x78);
        fVar6 = *(float *)(local_38 + 0x68);
        fVar7 = *(float *)(local_38 + 0x7c);
        fVar8 = *(float *)(local_38 + 0x6c);
        fVar24 = *(float *)(local_38 + 0xb0) * fVar7;
        fVar23 = *(float *)(local_38 + 0xb4) * fVar7;
        fVar20 = fVar7 * *(float *)(local_38 + 0xb8);
        *(undefined4 *)(param_9 + 8 + lVar18) = *(undefined4 *)(param_8 + 8 + lVar18);
        *(undefined8 *)(param_9 + lVar18) = *(undefined8 *)(param_8 + lVar18);
        puVar3 = (undefined8 *)(param_8 + 0x10 + lVar18);
        uVar11 = puVar3[1];
        puVar4 = (undefined8 *)(param_9 + 0x10 + lVar18);
        *puVar4 = *puVar3;
        puVar4[1] = uVar11;
        puVar3 = (undefined8 *)(param_8 + 0x20 + lVar18);
        uVar11 = puVar3[1];
        puVar4 = (undefined8 *)(param_9 + 0x20 + lVar18);
        *puVar4 = *puVar3;
        puVar4[1] = uVar11;
        uVar11 = puVar12[1];
        puVar3 = (undefined8 *)(param_9 + 0x30 + lVar18);
        *puVar3 = *puVar12;
        puVar3[1] = uVar11;
        puVar12 = (undefined8 *)(param_8 + 0x40 + lVar18);
        uVar11 = puVar12[1];
        puVar3 = (undefined8 *)(param_9 + 0x40 + lVar18);
        *puVar3 = *puVar12;
        puVar3[1] = uVar11;
        puVar12 = (undefined8 *)(param_8 + 0x50 + lVar18);
        uVar11 = puVar12[1];
        puVar3 = (undefined8 *)(param_9 + 0x50 + lVar18);
        *puVar3 = *puVar12;
        puVar3[1] = uVar11;
        puVar12 = (undefined8 *)(param_8 + 0x60 + lVar18);
        uVar11 = puVar12[1];
        puVar3 = (undefined8 *)(param_9 + 0x60 + lVar18);
        *puVar3 = *puVar12;
        puVar3[1] = uVar11;
        puVar12 = (undefined8 *)(param_8 + 0x70 + lVar18);
        uVar11 = puVar12[1];
        puVar3 = (undefined8 *)(param_9 + 0x70 + lVar18);
        *puVar3 = *puVar12;
        puVar3[1] = uVar11;
        *plVar15 = param_9 + lVar18;
        fVar25 = *(float *)(param_8 + 0x40 + lVar18) * fVar24;
        *(float *)(param_9 + 0x20 + lVar18) = fVar25;
        fVar26 = *(float *)(param_8 + 0x44 + lVar18) * fVar24;
        *(float *)(param_9 + 0x24 + lVar18) = fVar26;
        fVar27 = *(float *)(param_8 + 0x48 + lVar18) * fVar24;
        *(float *)(param_9 + 0x28 + lVar18) = fVar27;
        fVar24 = fVar24 * *(float *)(param_8 + 0x4c + lVar18);
        *(float *)(param_9 + 0x2c + lVar18) = fVar24;
        fVar25 = *(float *)(param_8 + 0x50 + lVar18) * fVar23 + fVar25;
        *(float *)(param_9 + 0x20 + lVar18) = fVar25;
        fVar26 = *(float *)(param_8 + 0x54 + lVar18) * fVar23 + fVar26;
        *(float *)(param_9 + 0x24 + lVar18) = fVar26;
        fVar27 = *(float *)(param_8 + 0x58 + lVar18) * fVar23 + fVar27;
        *(float *)(param_9 + 0x28 + lVar18) = fVar27;
        fVar24 = fVar23 * *(float *)(param_8 + 0x5c + lVar18) + fVar24;
        *(float *)(param_9 + 0x2c + lVar18) = fVar24;
        *(float *)(param_9 + 0x20 + lVar18) = *(float *)(param_8 + 0x60 + lVar18) * fVar20 + fVar25;
        *(float *)(param_9 + 0x24 + lVar18) = *(float *)(param_8 + 100 + lVar18) * fVar20 + fVar26;
        *(float *)(param_9 + 0x28 + lVar18) = *(float *)(param_8 + 0x68 + lVar18) * fVar20 + fVar27;
        *(float *)(param_9 + 0x2c + lVar18) = fVar20 * *(float *)(param_8 + 0x6c + lVar18) + fVar24;
        pfVar1 = (float *)(param_9 + 0x10 + lVar18);
        *pfVar1 = fVar7 * (fVar13 - fVar22);
        pfVar1[1] = fVar7 * (fVar21 - fVar17);
        pfVar1[2] = fVar7 * (fVar5 - fVar6);
        pfVar1[3] = fVar7 * (fVar7 - fVar8);
      }
      else {
        lVar19 = *(long *)(param_6 + 0x38);
        plVar15[-1] = *(long *)(param_6 + 0x30);
        *plVar15 = lVar19;
      }
      lVar14 = lVar14 + 1;
      lVar18 = lVar18 + 0x80;
      plVar15 = plVar15 + 0xc;
    } while ((int)lVar14 < *(int *)(*(long *)(param_2 + 0x38) + 0xa8));
  }
  return;
}

