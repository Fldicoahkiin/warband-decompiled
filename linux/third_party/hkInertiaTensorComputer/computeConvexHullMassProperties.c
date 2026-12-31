// hkInertiaTensorComputer::computeConvexHullMassProperties(hkStridedVertices const&, float, hkMassProperties&)  Linux 0x13af130

/* hkInertiaTensorComputer::computeConvexHullMassProperties(hkStridedVertices const&, float,
   hkMassProperties&) */

void hkInertiaTensorComputer::computeConvexHullMassProperties
               (hkStridedVertices *param_1,float param_2,hkMassProperties *param_3)

{
  if (s_computeConvexHullMassPropertiesFunction == (code *)0x0) {
    computeApproximateConvexHullMassProperties(param_1,param_2,param_3);
    return;
  }
  (*s_computeConvexHullMassPropertiesFunction)();
  return;
}

