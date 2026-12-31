// hkpInertiaTensorComputer::setShapeVolumeMassProperties(hkpShape const*, float, hkpRigidBodyCinfo&)  Linux 0x1322020

/* hkpInertiaTensorComputer::setShapeVolumeMassProperties(hkpShape const*, float,
   hkpRigidBodyCinfo&) */

void hkpInertiaTensorComputer::setShapeVolumeMassProperties
               (hkpShape *param_1,float param_2,hkpRigidBodyCinfo *param_3)

{
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_58 = 0;
  local_54 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  computeShapeVolumeMassProperties((hkcdShape *)param_1,param_2,(hkMassProperties *)&local_58);
  *(undefined4 *)(param_3 + 0x90) = local_54;
  *(undefined8 *)(param_3 + 0x80) = local_48;
  *(undefined8 *)(param_3 + 0x88) = uStack_40;
  *(undefined8 *)(param_3 + 0x50) = local_38;
  *(undefined8 *)(param_3 + 0x58) = uStack_30;
  *(undefined8 *)(param_3 + 0x60) = local_28;
  *(undefined8 *)(param_3 + 0x68) = uStack_20;
  *(undefined8 *)(param_3 + 0x70) = local_18;
  *(undefined8 *)(param_3 + 0x78) = uStack_10;
  return;
}

