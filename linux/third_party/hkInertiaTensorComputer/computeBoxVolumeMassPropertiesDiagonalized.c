// hkInertiaTensorComputer::computeBoxVolumeMassPropertiesDiagonalized(hkVector4f const&, float, hkVector4f&, float&)  Linux 0x13ab430

/* hkInertiaTensorComputer::computeBoxVolumeMassPropertiesDiagonalized(hkVector4f const&, float,
   hkVector4f&, float&) */

undefined8
hkInertiaTensorComputer::computeBoxVolumeMassPropertiesDiagonalized
          (hkVector4f *param_1,float param_2,hkVector4f *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (0.0 < param_2) {
    fVar1 = *(float *)param_1 * *(float *)param_1;
    fVar2 = *(float *)(param_1 + 4) * *(float *)(param_1 + 4);
    fVar3 = *(float *)(param_1 + 8) * *(float *)(param_1 + 8);
    *(float *)param_3 = param_2 * (float)0x3eaaaaab * (fVar2 + fVar3);
    *(float *)(param_3 + 4) = param_2 * (float)0x3eaaaaab * (fVar1 + fVar3);
    *(float *)(param_3 + 8) = param_2 * (float)0x3eaaaaab * (fVar1 + fVar2);
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    *param_4 = *(float *)(param_1 + 8) * *(float *)(param_1 + 4) * *(float *)param_1 *
               (float)0x41000000;
    return 0;
  }
  return 1;
}

