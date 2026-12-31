// hkpSimulation::reintegrateAndRecollideEntities(hkpEntity**, int, hkpWorld*, int)  Windows 0x6bca30

void __thiscall FUN_006bca30(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *(int *)(param_4 + 0x90) = *(int *)(param_4 + 0x90) + 1;
  fVar5 = (float10)FUN_006a4cb0();
  fVar2 = (float)fVar5;
  fVar5 = (float10)FUN_006a4cc0();
  local_1c = (float)fVar5;
  local_18 = local_1c - fVar2;
  if (local_18 == 0.0) {
    local_14 = 0.0;
  }
  else {
    local_14 = 1.0 / local_18;
  }
  iVar4 = *(int *)(param_4 + 0x74);
  *(float *)(iVar4 + 0x50) = fVar2;
  *(float *)(iVar4 + 0x54) = local_1c;
  *(float *)(iVar4 + 0x58) = local_18;
  *(float *)(iVar4 + 0x5c) = local_14;
  local_20 = fVar2;
  if ((param_5 & 1) != 0) {
    iVar4 = 0;
    if (0 < param_3) {
      do {
        iVar3 = *(int *)(param_2 + iVar4 * 4);
        if (*(char *)(iVar3 + 0xe8) != '\x05') {
          fVar5 = (float10)FUN_006a4cb0(iVar3 + 0xf0);
          FUN_00757c40((float)fVar5);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_3);
    }
    FUN_006d8030(&local_20,param_2,param_3,0xe0);
    FUN_006c2f40(*(undefined4 *)(param_4 + 0x74),param_2,param_3);
  }
  if ((param_5 & 2) != 0) {
    FUN_006bc0f0(param_2,param_3,param_4);
  }
  if ((param_5 & 4) == 0) {
    if ((param_5 & 1) != 0) {
      (**(code **)(*param_1 + 0x20))(param_2,param_3,param_4,2);
    }
  }
  else {
    FUN_006bc9c0(param_2,param_3,*(undefined4 *)(param_4 + 0x74),0);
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
  return;
}

