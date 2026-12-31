// hkpSimulation::resetCollisionInformationForEntities(hkpEntity**, int, hkpWorld*, hkpSimulation::ResetCollisionInformation)  Windows 0x6bc9f0

void FUN_006bc9f0(undefined4 param_1,undefined4 param_2,int param_3,byte param_4)

{
  if ((param_4 & 2) != 0) {
    FUN_006bb670(param_1,param_2,*(undefined4 *)(param_3 + 0x74),FUN_006ba8f0,0);
  }
  if ((param_4 & 4) != 0) {
    FUN_006c2f10(param_1,param_2);
  }
  return;
}

