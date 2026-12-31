// hkpContinuousSimulation::resetCollisionInformationForEntities(hkpEntity**, int, hkpWorld*, hkpSimulation::ResetCollisionInformation)  macOS 0x1007da7b0

void FUN_1007da7b0(undefined8 param_1,undefined8 *param_2,int param_3,undefined8 param_4,
                  uint param_5)

{
  FUN_1007ca2c0();
  if ((param_5 & 1) == 0) {
    return;
  }
  if (param_3 == 1) {
    FUN_1007da9e0(param_1,*param_2);
    return;
  }
  FUN_1007da810(param_1,param_2,param_3);
  return;
}

