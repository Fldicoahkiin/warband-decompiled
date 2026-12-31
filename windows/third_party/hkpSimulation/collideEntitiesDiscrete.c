// hkpSimulation::collideEntitiesDiscrete(hkpEntity**, int, hkpWorld*, hkStepInfo const&, hkpSimulation::FindContacts)  Windows 0x6bcbb0

void FUN_006bcbb0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_80 [20];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar2 = param_4[1];
  puVar4 = *(undefined4 **)(param_3 + 0x74);
  puVar5 = local_80;
  for (iVar3 = 0x1c; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_30 = *param_4;
  local_28 = param_4[2];
  local_24 = param_4[3];
  *(int *)(param_3 + 0x90) = *(int *)(param_3 + 0x90) + 1;
  local_2c = uVar2;
  FUN_006bc0f0(param_1,param_2,param_3);
  FUN_006bc9c0(param_1,param_2,local_80,param_5);
  piVar1 = (int *)(param_3 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_3 + 0x98) == '\0')) {
    if (*(int *)(param_3 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_3 + 0xa0) == 1) && (*(int *)(param_3 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  return;
}

