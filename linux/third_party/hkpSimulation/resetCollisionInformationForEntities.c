// hkpSimulation::resetCollisionInformationForEntities(hkpEntity**, int, hkpWorld*, hkpSimulation::ResetCollisionInformation)  Linux 0x1265ac0

/* hkpSimulation::resetCollisionInformationForEntities(hkpEntity**, int, hkpWorld*,
   hkpSimulation::ResetCollisionInformation) */

void __thiscall
hkpSimulation::resetCollisionInformationForEntities
          (undefined8 param_1_00,hkpEntity **param_1,int param_2,undefined8 param_4,uint param_5)

{
  if ((param_5 & 2) != 0) {
    processAgentsOfEntities();
  }
  if ((param_5 & 4) == 0) {
    return;
  }
  hkpEntityAabbUtil::entityBatchInvalidateAabb(param_1,param_2);
  return;
}

