// hkpContinuousSimulation::resetCollisionInformationForEntities(hkpEntity**, int, hkpWorld*, hkpSimulation::ResetCollisionInformation)  Linux 0x1252570

/* hkpContinuousSimulation::resetCollisionInformationForEntities(hkpEntity**, int, hkpWorld*,
   hkpSimulation::ResetCollisionInformation) */

void __thiscall
hkpContinuousSimulation::resetCollisionInformationForEntities
          (hkpContinuousSimulation *this,hkpEntity **param_1,int param_2,undefined8 param_4,
          uint param_5)

{
  hkpSimulation::resetCollisionInformationForEntities();
  if ((param_5 & 1) == 0) {
    return;
  }
  if (param_2 == 1) {
    removeToiEventsOfEntity(this,*param_1);
    return;
  }
  removeToiEventsOfEntities(this,param_1,param_2);
  return;
}

