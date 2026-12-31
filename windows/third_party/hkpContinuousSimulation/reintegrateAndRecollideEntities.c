// hkpContinuousSimulation::reintegrateAndRecollideEntities(hkpEntity**, int, hkpWorld*, int)  Windows 0x71ea80

void __thiscall FUN_0071ea80(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  int iStack_44;
  int local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(int *)(param_4 + 0x90) = *(int *)(param_4 + 0x90) + 1;
  iVar2 = *(int *)(param_4 + 0x74);
  local_30 = (float)param_1[5];
  local_20 = *(undefined4 *)(iVar2 + 0x50);
  local_1c = *(undefined4 *)(iVar2 + 0x54);
  local_2c = (float)param_1[6];
  local_18 = *(undefined4 *)(iVar2 + 0x58);
  local_14 = *(undefined4 *)(iVar2 + 0x5c);
  local_28 = local_2c - local_30;
  if (local_28 == 0.0) {
    local_24 = 0.0;
  }
  else {
    local_24 = 1.0 / local_28;
  }
  *(float *)(iVar2 + 0x50) = local_30;
  *(float *)(iVar2 + 0x54) = local_2c;
  *(float *)(iVar2 + 0x58) = local_28;
  *(float *)(iVar2 + 0x5c) = local_24;
  if ((param_5 & 1) != 0) {
    local_38 = 0;
    if (0 < param_3) {
      do {
        iVar2 = *(int *)(param_2 + local_38 * 4);
        if (*(char *)(iVar2 + 0xe8) != '\x05') {
          FUN_00757c40(param_1[5],iVar2 + 0xf0);
        }
        local_38 = local_38 + 1;
      } while (local_38 < param_3);
    }
    FUN_006d8030(&local_30,param_2,param_3,0xe0);
    FUN_006c2f40(*(undefined4 *)(param_4 + 0x74),param_2,param_3);
  }
  (**(code **)(*param_1 + 0x20))(param_2,param_3,param_4,1);
  if ((param_5 & 2) != 0) {
    FUN_0071ca10(param_2,param_3,param_4,0);
  }
  if ((param_5 & 4) == 0) {
    if (iStack_44 != 0) {
      (**(code **)(*param_1 + 0x20))(param_2,param_3,param_4,2);
    }
  }
  else {
    FUN_0071cf70(param_2,param_3,*(undefined4 *)(param_4 + 0x74));
  }
  piVar1 = (int *)(param_4 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_4 + 0x98) == '\0')) {
    if (*(int *)(param_4 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_4 + 0xa0) == 1) && (*(int *)(param_4 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  iVar2 = *(int *)(param_4 + 0x74);
  *(float *)(iVar2 + 0x50) = local_30;
  *(float *)(iVar2 + 0x54) = local_2c;
  *(float *)(iVar2 + 0x58) = local_28;
  *(float *)(iVar2 + 0x5c) = local_24;
  return;
}

