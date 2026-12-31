// hkAgentNnMachine_DestroyTrack(hkpAgentNnTrack&, hkpCollisionDispatcher*, hkpConstraintOwner&)  Windows 0x719c90

void FUN_00719c90(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = param_1[2];
  while (iVar1 != 0) {
    FUN_00719930(param_1,*(int *)(param_1[1] + -4 + param_1[2] * 4) + -0x80 + *param_1,param_2,
                 param_3);
    iVar1 = param_1[2];
  }
  return;
}

