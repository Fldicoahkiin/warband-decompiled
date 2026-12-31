// hkpVehicleDefaultSimulation::applyDampingToAxleAccumulators(hkStepInfo const&, hkpRigidBody**, hkpVehicleFrictionSolverParams&, hkVector4f*, hkVector4f*)  macOS 0x10002c9c0

void FUN_10002c9c0(undefined8 param_1,long param_2,long *param_3,long param_4,undefined8 *param_5,
                  undefined8 *param_6)

{
  float fVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)(param_2 + 8);
  lVar2 = *param_3;
  if ((lVar2 != 0) && (*(char *)(lVar2 + 0x15c) != '\x05')) {
    fVar4 = 1.0 - (float)((uint)*(ushort *)(lVar2 + 0x214) << 0x10) * fVar1;
    fVar5 = 0.0;
    if (0.0 <= fVar4) {
      fVar5 = fVar4;
    }
    fVar6 = 1.0 - (float)((uint)*(ushort *)(lVar2 + 0x216) << 0x10) * fVar1;
    fVar4 = 0.0;
    if (0.0 <= fVar6) {
      fVar4 = fVar6;
    }
    lVar2 = *(long *)(param_4 + 0x30);
    *(float *)(lVar2 + 0x10) = fVar5 * *(float *)(lVar2 + 0x10);
    *(float *)(lVar2 + 0x14) = fVar5 * *(float *)(lVar2 + 0x14);
    *(float *)(lVar2 + 0x18) = fVar5 * *(float *)(lVar2 + 0x18);
    *(float *)(lVar2 + 0x1c) = fVar5 * *(float *)(lVar2 + 0x1c);
    *(float *)(lVar2 + 0x20) = fVar4 * *(float *)(lVar2 + 0x20);
    *(float *)(lVar2 + 0x24) = fVar4 * *(float *)(lVar2 + 0x24);
    *(float *)(lVar2 + 0x28) = fVar4 * *(float *)(lVar2 + 0x28);
    *(float *)(lVar2 + 0x2c) = fVar4 * *(float *)(lVar2 + 0x2c);
    uVar3 = *(undefined8 *)(lVar2 + 0x18);
    *param_5 = *(undefined8 *)(lVar2 + 0x10);
    param_5[1] = uVar3;
    uVar3 = *(undefined8 *)(lVar2 + 0x28);
    *param_6 = *(undefined8 *)(lVar2 + 0x20);
    param_6[1] = uVar3;
    fVar5 = *(float *)(lVar2 + 0x20);
    fVar4 = *(float *)(lVar2 + 0x24);
    fVar6 = *(float *)(lVar2 + 0x28);
    *(float *)(lVar2 + 0x20) =
         *(float *)(lVar2 + 0x60) * fVar6 +
         *(float *)(lVar2 + 0x50) * fVar4 + *(float *)(lVar2 + 0x40) * fVar5;
    *(float *)(lVar2 + 0x24) =
         *(float *)(lVar2 + 100) * fVar6 +
         *(float *)(lVar2 + 0x54) * fVar4 + *(float *)(lVar2 + 0x44) * fVar5;
    *(float *)(lVar2 + 0x28) =
         *(float *)(lVar2 + 0x68) * fVar6 +
         *(float *)(lVar2 + 0x58) * fVar4 + *(float *)(lVar2 + 0x48) * fVar5;
    *(float *)(lVar2 + 0x2c) =
         fVar6 * *(float *)(lVar2 + 0x6c) +
         fVar4 * *(float *)(lVar2 + 0x5c) + fVar5 * *(float *)(lVar2 + 0x4c);
  }
  lVar2 = param_3[1];
  if (((lVar2 != 0) && (*(char *)(lVar2 + 0x15c) != '\x05')) && (lVar2 != *param_3)) {
    fVar4 = 1.0 - (float)((uint)*(ushort *)(lVar2 + 0x214) << 0x10) * fVar1;
    fVar5 = 0.0;
    if (0.0 <= fVar4) {
      fVar5 = fVar4;
    }
    fVar4 = 1.0 - (float)((uint)*(ushort *)(lVar2 + 0x216) << 0x10) * fVar1;
    fVar1 = 0.0;
    if (0.0 <= fVar4) {
      fVar1 = fVar4;
    }
    lVar2 = *(long *)(param_4 + 0x90);
    *(float *)(lVar2 + 0x10) = fVar5 * *(float *)(lVar2 + 0x10);
    *(float *)(lVar2 + 0x14) = fVar5 * *(float *)(lVar2 + 0x14);
    *(float *)(lVar2 + 0x18) = fVar5 * *(float *)(lVar2 + 0x18);
    *(float *)(lVar2 + 0x1c) = fVar5 * *(float *)(lVar2 + 0x1c);
    *(float *)(lVar2 + 0x20) = fVar1 * *(float *)(lVar2 + 0x20);
    *(float *)(lVar2 + 0x24) = fVar1 * *(float *)(lVar2 + 0x24);
    *(float *)(lVar2 + 0x28) = fVar1 * *(float *)(lVar2 + 0x28);
    *(float *)(lVar2 + 0x2c) = fVar1 * *(float *)(lVar2 + 0x2c);
    uVar3 = *(undefined8 *)(lVar2 + 0x18);
    param_5[2] = *(undefined8 *)(lVar2 + 0x10);
    param_5[3] = uVar3;
    uVar3 = *(undefined8 *)(lVar2 + 0x28);
    param_6[2] = *(undefined8 *)(lVar2 + 0x20);
    param_6[3] = uVar3;
    fVar1 = *(float *)(lVar2 + 0x20);
    fVar5 = *(float *)(lVar2 + 0x24);
    fVar4 = *(float *)(lVar2 + 0x28);
    *(float *)(lVar2 + 0x20) =
         *(float *)(lVar2 + 0x60) * fVar4 +
         *(float *)(lVar2 + 0x50) * fVar5 + *(float *)(lVar2 + 0x40) * fVar1;
    *(float *)(lVar2 + 0x24) =
         *(float *)(lVar2 + 100) * fVar4 +
         *(float *)(lVar2 + 0x54) * fVar5 + *(float *)(lVar2 + 0x44) * fVar1;
    *(float *)(lVar2 + 0x28) =
         *(float *)(lVar2 + 0x68) * fVar4 +
         *(float *)(lVar2 + 0x58) * fVar5 + *(float *)(lVar2 + 0x48) * fVar1;
    *(float *)(lVar2 + 0x2c) =
         fVar4 * *(float *)(lVar2 + 0x6c) +
         fVar5 * *(float *)(lVar2 + 0x5c) + fVar1 * *(float *)(lVar2 + 0x4c);
  }
  return;
}

