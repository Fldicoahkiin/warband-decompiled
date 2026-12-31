// hkpVehicleDefaultSimulation::applySuspensionForces(hkpVehicleInstance const&, float, hkArray<float, hkContainerHeapAllocator> const&, hkpRigidBody**, hkpVehicleFrictionSolverParams&, hkVector4f*)  macOS 0x10002c310

void FUN_10002c310(float param_1,undefined8 param_2,long param_3,long *param_4,long param_5,
                  long param_6,float *param_7)

{
  float fVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  lVar2 = *(long *)(param_3 + 0x38);
  if (*(char *)(lVar2 + 0x20) != '\0') {
    lVar10 = 0x16;
    lVar8 = 0;
    lVar9 = 0;
    do {
      lVar3 = *(long *)(param_3 + 0x98);
      lVar4 = *(long *)(lVar3 + -0x30 + lVar10 * 4);
      fVar13 = *(float *)(*param_4 + lVar9 * 4);
      fVar11 = fVar13 * param_1;
      fVar26 = *(float *)(lVar3 + -0x48 + lVar10 * 4) * fVar11;
      fVar23 = *(float *)(lVar3 + -0x44 + lVar10 * 4) * fVar11;
      fVar27 = *(float *)(lVar3 + -0x40 + lVar10 * 4) * fVar11;
      fVar11 = fVar11 * *(float *)(lVar3 + -0x3c + lVar10 * 4);
      if (0.0 < fVar13) {
        fVar13 = *(float *)(*(long *)(param_3 + 0x30) + 0x22c);
        *(float *)(param_6 + 0xe0) = fVar26 * fVar13 + *(float *)(param_6 + 0xe0);
        *(float *)(param_6 + 0xe4) = *(float *)(param_6 + 0xe4) + fVar23 * fVar13;
        *(float *)(param_6 + 0xe8) = *(float *)(param_6 + 0xe8) + fVar27 * fVar13;
        *(float *)(param_6 + 0xec) = *(float *)(param_6 + 0xec) + fVar13 * fVar11;
        lVar7 = *(long *)(param_3 + 0x30);
        fVar13 = *(float *)(lVar3 + -8 + lVar10 * 4) - *(float *)(lVar7 + 0x1c0);
        fVar16 = *(float *)(lVar3 + -4 + lVar10 * 4) - *(float *)(lVar7 + 0x1c4);
        fVar18 = *(float *)(lVar3 + lVar10 * 4) - *(float *)(lVar7 + 0x1c8);
        fVar21 = fVar27 * fVar16 - fVar23 * fVar18;
        fVar19 = fVar18 * fVar26 - fVar27 * fVar13;
        fVar14 = fVar13 * fVar23 - fVar16 * fVar26;
        fVar13 = *(float *)(lVar7 + 0x174);
        fVar16 = *(float *)(lVar7 + 0x178);
        fVar18 = *(float *)(lVar7 + 0x180);
        uVar6 = *(undefined8 *)(lVar7 + 0x180);
        fVar15 = *(float *)(lVar7 + 0x188);
        fVar20 = *(float *)(lVar7 + 0x194);
        fVar12 = *(float *)(lVar7 + 0x198);
        fVar22 = *(float *)(lVar7 + 0x17c);
        fVar24 = (fVar14 * fVar16 + fVar13 * fVar19 + *(float *)(lVar7 + 0x170) * fVar21) *
                 *(float *)(lVar7 + 0x220);
        fVar25 = *(float *)(lVar7 + 0x18c);
        fVar17 = (fVar14 * fVar15 + fVar19 * *(float *)(lVar7 + 0x184) + fVar21 * fVar18) *
                 *(float *)(lVar7 + 0x224);
        fVar1 = *(float *)(lVar7 + 0x19c);
        fVar14 = (fVar14 * fVar12 + fVar19 * fVar20 + fVar21 * *(float *)(lVar7 + 400)) *
                 *(float *)(lVar7 + 0x228);
        *(float *)(param_6 + 0xf0) =
             *(float *)(param_6 + 0xf0) +
             *(float *)(lVar7 + 400) * fVar14 + fVar18 * fVar17 + *(float *)(lVar7 + 0x170) * fVar24
        ;
        *(float *)(param_6 + 0xf4) =
             *(float *)(param_6 + 0xf4) +
             fVar20 * fVar14 + (float)((ulong)uVar6 >> 0x20) * fVar17 + fVar13 * fVar24;
        *(float *)(param_6 + 0xf8) =
             *(float *)(param_6 + 0xf8) + fVar12 * fVar14 + fVar15 * fVar17 + fVar16 * fVar24;
        *(float *)(param_6 + 0xfc) =
             *(float *)(param_6 + 0xfc) + fVar1 * fVar14 + fVar25 * fVar17 + fVar22 * fVar24;
      }
      if ((lVar4 == 0) || (*(char *)(lVar4 + 0x15c) == '\x05')) {
LAB_10002c970:
        param_7[2] = 0.0;
        param_7[3] = 0.0;
        param_7[0] = 0.0;
        param_7[1] = 0.0;
      }
      else {
        lVar7 = (long)*(char *)(*(long *)(lVar2 + 0x90) + 0x24 + lVar8);
        fVar13 = -*(float *)(*(long *)(lVar2 + 0x90) + 0x1c + lVar8);
        fVar26 = fVar26 * fVar13;
        fVar23 = fVar23 * fVar13;
        fVar27 = fVar27 * fVar13;
        fVar11 = fVar11 * fVar13;
        fVar13 = (float)FUN_1007b9270(lVar4 + 0x150);
        fVar13 = fVar13 * *(float *)(*(long *)(lVar2 + 0x90) + 0x20 + lVar8) * param_1;
        fVar16 = fVar27 * fVar27 + fVar23 * fVar23 + fVar26 * fVar26;
        if (fVar13 * fVar13 < fVar16) {
          fVar18 = 0.0;
          if (0.0 < fVar16) {
            fVar18 = fVar16 * 0.5;
            fVar16 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
            fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar18 * fVar16;
            fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar18 * fVar16;
            fVar18 = fVar16 * 1.5 - fVar16 * fVar16 * fVar18 * fVar16;
          }
          fVar13 = fVar13 * fVar18;
          fVar26 = fVar26 * fVar13;
          fVar23 = fVar23 * fVar13;
          fVar27 = fVar27 * fVar13;
          fVar11 = fVar11 * fVar13;
        }
        if (lVar4 == *(long *)(param_5 + lVar7 * 8)) {
          lVar7 = lVar7 * 0x60;
          lVar5 = *(long *)(param_6 + 0x30 + lVar7);
          fVar13 = *(float *)(lVar4 + 0x22c);
          *(float *)(lVar5 + 0x10) = fVar26 * fVar13 + *(float *)(lVar5 + 0x10);
          *(float *)(lVar5 + 0x14) = *(float *)(lVar5 + 0x14) + fVar23 * fVar13;
          *(float *)(lVar5 + 0x18) = *(float *)(lVar5 + 0x18) + fVar27 * fVar13;
          *(float *)(lVar5 + 0x1c) = *(float *)(lVar5 + 0x1c) + fVar11 * fVar13;
          fVar13 = *(float *)(lVar3 + -8 + lVar10 * 4) - *(float *)(lVar4 + 0x1c0);
          fVar16 = *(float *)(lVar3 + -4 + lVar10 * 4) - *(float *)(lVar4 + 0x1c4);
          fVar11 = *(float *)(lVar3 + lVar10 * 4) - *(float *)(lVar4 + 0x1c8);
          fVar20 = fVar27 * fVar16 - fVar23 * fVar11;
          fVar15 = fVar11 * fVar26 - fVar27 * fVar13;
          fVar18 = fVar13 * fVar23 - fVar16 * fVar26;
          fVar13 = *(float *)(lVar4 + 0x174);
          fVar11 = *(float *)(lVar4 + 0x178);
          fVar23 = *(float *)(lVar4 + 0x184);
          fVar26 = *(float *)(lVar4 + 0x188);
          fVar27 = *(float *)(lVar4 + 400);
          uVar6 = *(undefined8 *)(lVar4 + 400);
          fVar16 = *(float *)(lVar4 + 0x198);
          fVar25 = (fVar18 * fVar11 + fVar13 * fVar15 + *(float *)(lVar4 + 0x170) * fVar20) *
                   *(float *)(lVar4 + 0x220);
          fVar22 = (fVar18 * fVar26 + fVar15 * fVar23 + fVar20 * *(float *)(lVar4 + 0x180)) *
                   *(float *)(lVar4 + 0x224);
          fVar12 = (fVar18 * fVar16 + fVar15 * *(float *)(lVar4 + 0x194) + fVar20 * fVar27) *
                   *(float *)(lVar4 + 0x228);
          fVar18 = *(float *)(lVar4 + 0x17c);
          fVar15 = *(float *)(lVar4 + 0x18c);
          fVar20 = *(float *)(lVar4 + 0x19c);
          lVar3 = *(long *)(param_6 + 0x30 + lVar7);
          *(float *)(lVar3 + 0x20) =
               *(float *)(lVar3 + 0x20) +
               fVar27 * fVar12 +
               *(float *)(lVar4 + 0x180) * fVar22 + *(float *)(lVar4 + 0x170) * fVar25;
          *(float *)(lVar3 + 0x24) =
               *(float *)(lVar3 + 0x24) +
               (float)((ulong)uVar6 >> 0x20) * fVar12 + fVar23 * fVar22 + fVar13 * fVar25;
          *(float *)(lVar3 + 0x28) =
               *(float *)(lVar3 + 0x28) + fVar16 * fVar12 + fVar26 * fVar22 + fVar11 * fVar25;
          *(float *)(lVar3 + 0x2c) =
               *(float *)(lVar3 + 0x2c) + fVar20 * fVar12 + fVar15 * fVar22 + fVar18 * fVar25;
          goto LAB_10002c970;
        }
        *param_7 = fVar26;
        param_7[1] = fVar23;
        param_7[2] = fVar27;
        param_7[3] = fVar11;
      }
      lVar9 = lVar9 + 1;
      param_7 = param_7 + 4;
      lVar10 = lVar10 + 0x38;
      lVar8 = lVar8 + 0x28;
    } while ((int)lVar9 < (int)(uint)*(byte *)(*(long *)(param_3 + 0x38) + 0x20));
  }
  return;
}

