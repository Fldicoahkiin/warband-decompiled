// hkInertiaTensorComputer::computeSphereSurfaceMassProperties(float, float, hkMassProperties&)  Linux 0x13ab180

/* hkInertiaTensorComputer::computeSphereSurfaceMassProperties(float, float, hkMassProperties&) */

undefined8
hkInertiaTensorComputer::computeSphereSurfaceMassProperties
          (float param_1,float param_2,hkMassProperties *param_3)

{
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (param_2 <= 0.0) {
    return 1;
  }
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x18) = 0;
  local_28 = param_2 * param_1 * param_1 * 0.6666667;
  fStack_24 = param_2 * param_1 * param_1 * 0.6666667;
  fStack_20 = param_2 * param_1 * param_1 * 0.6666667;
  fStack_1c = param_2 * param_1 * param_1 * 0.6666667;
  hkMatrix3f::setMul((hkMatrix3f *)(param_3 + 0x20),(hkSimdFloat32 *)&local_28,
                     (hkMatrix3f *)(g_vectorfConstants + 0x1d0));
  *(float *)(param_3 + 4) = param_2;
  *(float *)param_3 = param_1 * (float)0x40860a92 * param_1 * param_1;
  return 0;
}

