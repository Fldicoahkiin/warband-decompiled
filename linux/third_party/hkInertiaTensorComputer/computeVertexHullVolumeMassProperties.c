// hkInertiaTensorComputer::computeVertexHullVolumeMassProperties(float const*, int, int, float, hkMassProperties&)  Linux 0x13af160

/* hkInertiaTensorComputer::computeVertexHullVolumeMassProperties(float const*, int, int, float,
   hkMassProperties&) */

undefined4
hkInertiaTensorComputer::computeVertexHullVolumeMassProperties
          (float *param_1,int param_2,int param_3,float param_4,hkMassProperties *param_5)

{
  undefined4 uVar1;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float *local_28;
  int local_20;
  int local_1c;
  
  if ((0.0 < param_4) && (0 < param_3)) {
    local_38 = param_4;
    fStack_34 = param_4;
    fStack_30 = param_4;
    fStack_2c = param_4;
    local_28 = param_1;
    local_20 = param_3;
    local_1c = param_2;
    uVar1 = computeConvexHullMassProperties((hkStridedVertices *)&local_28,0.0,param_5);
    hkMassProperties::scaleToMass(param_5,(hkSimdFloat32 *)&local_38);
    return uVar1;
  }
  return 1;
}

