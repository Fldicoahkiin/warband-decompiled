// hkInertiaTensorComputer::computeApproximateConvexHullMassProperties(hkStridedVertices const&, float, hkMassProperties&)  Linux 0x13af0b0

/* hkInertiaTensorComputer::computeApproximateConvexHullMassProperties(hkStridedVertices const&,
   float, hkMassProperties&) */

void hkInertiaTensorComputer::computeApproximateConvexHullMassProperties
               (hkStridedVertices *param_1,float param_2,hkMassProperties *param_3)

{
  undefined8 local_38;
  undefined8 uStack_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  InternalInertiaTensorComputer::compGeometryAabb
            (*(float **)param_1,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc),
             (hkVector4f *)&local_38,(hkVector4f *)&local_28);
  local_18 = param_2 + local_28 * (float)0x3f000000;
  fStack_14 = param_2 + fStack_24 * (float)0x3f000000;
  fStack_10 = param_2 + fStack_20 * (float)0x3f000000;
  fStack_c = param_2 + fStack_1c * (float)0x3f000000;
  computeBoxVolumeMassProperties((hkVector4f *)&local_18,1.0,param_3);
  *(undefined4 *)(param_3 + 4) = 0x3f800000;
  *(undefined8 *)(param_3 + 0x10) = local_38;
  *(undefined8 *)(param_3 + 0x18) = uStack_30;
  return;
}

