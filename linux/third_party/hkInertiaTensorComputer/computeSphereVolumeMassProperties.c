// hkInertiaTensorComputer::computeSphereVolumeMassProperties(float, float, hkMassProperties&)  Linux 0x13ab0f0

/* hkInertiaTensorComputer::computeSphereVolumeMassProperties(float, float, hkMassProperties&) */

undefined8
hkInertiaTensorComputer::computeSphereVolumeMassProperties
          (float param_1,float param_2,hkMassProperties *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((0.0 < param_2) && (0.0 < param_1)) {
    *(undefined8 *)(param_3 + 0x10) = 0;
    *(undefined8 *)(param_3 + 0x18) = 0;
    *(float *)(param_3 + 4) = param_2;
    fVar1 = param_2 * param_1 * param_1 * 0.4;
    fVar2 = param_2 * param_1 * param_1 * 0.4;
    fVar3 = param_2 * param_1 * param_1 * 0.4;
    fVar4 = param_2 * param_1 * param_1 * 0.4;
    *(float *)(param_3 + 0x20) = fVar1 * (float)0x3f800000;
    *(float *)(param_3 + 0x24) = fVar2 * (float)0;
    *(float *)(param_3 + 0x28) = fVar3 * (float)0;
    *(float *)(param_3 + 0x2c) = fVar4 * (float)0;
    *(float *)(param_3 + 0x30) = fVar1 * (float)0;
    *(float *)(param_3 + 0x34) = fVar2 * (float)0x3f800000;
    *(float *)(param_3 + 0x38) = fVar3 * (float)0;
    *(float *)(param_3 + 0x3c) = fVar4 * (float)0;
    *(float *)param_3 = param_1 * (float)0x40860a92 * param_1 * param_1;
    *(float *)(param_3 + 0x40) = fVar1 * (float)0;
    *(float *)(param_3 + 0x44) = fVar2 * (float)0;
    *(float *)(param_3 + 0x48) = fVar3 * (float)0x3f800000;
    *(float *)(param_3 + 0x4c) = fVar4 * (float)0;
    return 0;
  }
  return 1;
}

