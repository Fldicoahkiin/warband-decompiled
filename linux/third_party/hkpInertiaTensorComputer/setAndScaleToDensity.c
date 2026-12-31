// hkpInertiaTensorComputer::setAndScaleToDensity(hkMassProperties const&, hkSimdFloat32 const&, hkpRigidBodyCinfo&)  Linux 0x13211c0

/* hkpInertiaTensorComputer::setAndScaleToDensity(hkMassProperties const&, hkSimdFloat32 const&,
   hkpRigidBodyCinfo&) */

void hkpInertiaTensorComputer::setAndScaleToDensity
               (hkMassProperties *param_1,hkSimdFloat32 *param_2,hkpRigidBodyCinfo *param_3)

{
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fStack_c = *(float *)param_1;
  local_18 = *(float *)param_2 * fStack_c;
  fStack_14 = *(float *)(param_2 + 4) * fStack_c;
  fStack_10 = *(float *)(param_2 + 8) * fStack_c;
  fStack_c = *(float *)(param_2 + 0xc) * fStack_c;
  setAndScaleToMass(param_1,(hkSimdFloat32 *)&local_18,param_3);
  return;
}

