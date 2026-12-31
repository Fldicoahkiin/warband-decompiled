// hkpSimulation::resetCollisionInformationForEntities(hkpEntity**, int, hkpWorld*, hkpSimulation::ResetCollisionInformation)  macOS 0x1007ca2c0

void FUN_1007ca2c0(undefined8 param_1,undefined8 param_2,undefined4 param_3,long param_4,
                  uint param_5)

{
  if ((param_5 & 2) != 0) {
    FUN_1007c93c0(param_1,param_2,param_3,*(undefined8 *)(param_4 + 0xb8),FUN_1007ca2b0,0,0);
  }
  if ((param_5 & 4) == 0) {
    return;
  }
  FUN_1007b1a50(param_2,param_3);
  return;
}

