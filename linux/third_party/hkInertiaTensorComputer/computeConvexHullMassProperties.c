// hkInertiaTensorComputer::computeConvexHullMassProperties(hkStridedVertices const&, float, hkMassProperties&)  Linux 0x13af130

/* hkInertiaTensorComputer::computeConvexHullMassProperties(hkStridedVertices const&, float,
   hkMassProperties&) */

undefined4
hkInertiaTensorComputer::computeConvexHullMassProperties
          (hkStridedVertices *param_1,float param_2,hkMassProperties *param_3)

{
  undefined4 uVar1;
  
  if (s_computeConvexHullMassPropertiesFunction == (code *)0x0) {
    uVar1 = computeApproximateConvexHullMassProperties(param_1,param_2,param_3);
    return uVar1;
  }
  uVar1 = (*s_computeConvexHullMassPropertiesFunction)();
  return uVar1;
}

