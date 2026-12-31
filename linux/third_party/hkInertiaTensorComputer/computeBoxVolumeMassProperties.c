// hkInertiaTensorComputer::computeBoxVolumeMassProperties(hkVector4f const&, float, hkMassProperties&)  Linux 0x13ab4b0

/* hkInertiaTensorComputer::computeBoxVolumeMassProperties(hkVector4f const&, float,
   hkMassProperties&) */

undefined4
hkInertiaTensorComputer::computeBoxVolumeMassProperties
          (hkVector4f *param_1,float param_2,hkMassProperties *param_3)

{
  undefined4 uVar1;
  float local_18 [4];
  
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x18) = 0;
  *(float *)(param_3 + 4) = param_2;
  local_18[0] = 0.0;
  local_18[1] = 0.0;
  local_18[2] = 0.0;
  local_18[3] = 0.0;
  uVar1 = computeBoxVolumeMassPropertiesDiagonalized
                    (param_1,param_2,(hkVector4f *)local_18,(float *)param_3);
  *(float *)(param_3 + 0x20) = local_18[0] * (float)0x3f800000;
  *(float *)(param_3 + 0x24) = local_18[1] * (float)0;
  *(float *)(param_3 + 0x28) = local_18[2] * (float)0;
  *(float *)(param_3 + 0x2c) = local_18[3] * (float)0;
  *(float *)(param_3 + 0x30) = local_18[0] * (float)0;
  *(float *)(param_3 + 0x34) = local_18[1] * (float)0x3f800000;
  *(float *)(param_3 + 0x38) = local_18[2] * (float)0;
  *(float *)(param_3 + 0x3c) = local_18[3] * (float)0;
  *(float *)(param_3 + 0x40) = local_18[0] * (float)0;
  *(float *)(param_3 + 0x44) = local_18[1] * (float)0;
  *(float *)(param_3 + 0x48) = local_18[2] * (float)0x3f800000;
  *(float *)(param_3 + 0x4c) = local_18[3] * (float)0;
  return uVar1;
}

