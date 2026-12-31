// hkpVehicleDefaultSimulation::calcGroundBodyVelocities(hkpVehicleInstance const&, float, hkpVehicleFrictionSolverAxleParams const*, hkpRigidBody**, hkpVehicleJobResults&, hkVector4f*, hkVector4f*)  macOS 0x10002cc50

void FUN_10002cc50(float param_1,undefined8 param_2,long param_3,long param_4,long *param_5,
                  long param_6,long param_7,long param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  lVar9 = *(long *)(param_3 + 0x38);
  if (0 < *(int *)(lVar9 + 0xa8)) {
    fVar21 = param_1 * 10.0;
    param_1 = param_1 * -10.0;
    plVar11 = (long *)(param_4 + 0x30);
    iVar13 = 0;
    lVar12 = 0;
    do {
      *(undefined8 *)(param_6 + 0x60 + lVar12) = 0;
      if (((*(long *)((long)param_5 + lVar12) != 0) &&
          (*(char *)(*(long *)((long)param_5 + lVar12) + 0x15c) != '\x05')) &&
         ((iVar13 == 0 || (*param_5 != param_5[1])))) {
        lVar10 = *plVar11;
        fVar1 = *(float *)(lVar10 + 0x20);
        fVar2 = *(float *)(lVar10 + 0x24);
        fVar14 = *(float *)(lVar10 + 0x28);
        fVar17 = fVar14 * *(float *)(lVar10 + 0x68) +
                 fVar2 * *(float *)(lVar10 + 100) + fVar1 * *(float *)(lVar10 + 0x60);
        fVar3 = *(float *)(param_8 + lVar12 * 2);
        fVar18 = (*(float *)(lVar10 + 0x48) * fVar14 +
                 *(float *)(lVar10 + 0x44) * fVar2 + *(float *)(lVar10 + 0x40) * fVar1) - fVar3;
        fVar4 = *(float *)(param_8 + 4 + lVar12 * 2);
        fVar19 = (*(float *)(lVar10 + 0x58) * fVar14 +
                 *(float *)(lVar10 + 0x54) * fVar2 + *(float *)(lVar10 + 0x50) * fVar1) - fVar4;
        fVar1 = *(float *)(param_8 + 8 + lVar12 * 2);
        fVar14 = fVar17 - fVar1;
        fVar2 = *(float *)(param_8 + 0xc + lVar12 * 2);
        fVar17 = fVar17 - fVar2;
        if (fVar21 <= fVar18) {
          fVar18 = fVar21;
        }
        if (fVar21 <= fVar19) {
          fVar19 = fVar21;
        }
        if (fVar21 <= fVar14) {
          fVar14 = fVar21;
        }
        if (0.0 <= fVar17) {
          fVar17 = 0.0;
        }
        if (fVar18 <= param_1) {
          fVar18 = param_1;
        }
        if (fVar19 <= param_1) {
          fVar19 = param_1;
        }
        if (fVar14 <= param_1) {
          fVar14 = param_1;
        }
        if (fVar17 <= -0.0) {
          fVar17 = -0.0;
        }
        fVar5 = *(float *)(param_7 + lVar12 * 2);
        fVar20 = *(float *)(lVar10 + 0x10) - fVar5;
        fVar6 = *(float *)(param_7 + 4 + lVar12 * 2);
        fVar15 = *(float *)(lVar10 + 0x14) - fVar6;
        fVar7 = *(float *)(param_7 + 8 + lVar12 * 2);
        fVar16 = *(float *)(lVar10 + 0x18) - fVar7;
        fVar8 = *(float *)(param_7 + 0xc + lVar12 * 2);
        fVar22 = *(float *)(lVar10 + 0x1c) - fVar8;
        if (fVar21 <= fVar20) {
          fVar20 = fVar21;
        }
        if (fVar21 <= fVar15) {
          fVar15 = fVar21;
        }
        if (fVar21 <= fVar16) {
          fVar16 = fVar21;
        }
        if (0.0 <= fVar22) {
          fVar22 = 0.0;
        }
        if (fVar20 <= param_1) {
          fVar20 = param_1;
        }
        if (fVar15 <= param_1) {
          fVar15 = param_1;
        }
        if (fVar16 <= param_1) {
          fVar16 = param_1;
        }
        if (fVar22 <= -0.0) {
          fVar22 = -0.0;
        }
        *(float *)(param_6 + 0x20 + lVar12 * 2) = fVar20 + fVar5;
        *(float *)(param_6 + 0x24 + lVar12 * 2) = fVar15 + fVar6;
        *(float *)(param_6 + 0x28 + lVar12 * 2) = fVar16 + fVar7;
        *(float *)(param_6 + 0x2c + lVar12 * 2) = fVar22 + fVar8;
        *(float *)(param_6 + 0x40 + lVar12 * 2) = fVar18 + fVar3;
        *(float *)(param_6 + 0x44 + lVar12 * 2) = fVar19 + fVar4;
        *(float *)(param_6 + 0x48 + lVar12 * 2) = fVar14 + fVar1;
        *(float *)(param_6 + 0x4c + lVar12 * 2) = fVar17 + fVar2;
        *(undefined8 *)(param_6 + 0x60 + lVar12) = *(undefined8 *)((long)param_5 + lVar12);
      }
      lVar12 = lVar12 + 8;
      plVar11 = plVar11 + 0xc;
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(lVar9 + 0xa8));
  }
  return;
}

