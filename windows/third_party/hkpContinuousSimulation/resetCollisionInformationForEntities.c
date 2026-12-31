// hkpContinuousSimulation::resetCollisionInformationForEntities(hkpEntity**, int, hkpWorld*, hkpSimulation::ResetCollisionInformation)  Windows 0x71c0c0

void FUN_0071c0c0(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  FUN_006bc9f0(param_1,param_2,param_3,param_4);
  if ((param_4 & 1) != 0) {
    if (param_2 != 1) {
      FUN_0071aff0(param_1,param_2);
      return;
    }
    FUN_0071b0d0(*param_1);
  }
  return;
}

