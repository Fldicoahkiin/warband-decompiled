// hkpWorldRayCaster::addBroadPhaseHandle(hkpBroadPhaseHandle const*, int)  Windows 0x779700

float10 __thiscall FUN_00779700(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char *pcVar6;
  int iVar7;
  int *unaff_EBP;
  int iVar8;
  int iVar9;
  
  iVar7 = *(char *)(param_2 + 5) + param_2;
  iVar8 = *(int *)(param_1 + 0x10) * param_3 + *(int *)(param_1 + 0xc);
  if (*(int *)(*(char *)(param_2 + 5) + param_2) == 0) {
    return (float10)*(float *)(iVar8 + 4);
  }
  iVar9 = param_3 * 0x30 + *(int *)(param_1 + 4);
  pcVar6 = (char *)(**(code **)(**(int **)(param_1 + 8) + 4))(&param_2,iVar9,iVar7);
  if (*pcVar6 != '\0') {
    pfVar1 = *(float **)(iVar7 + 8);
    pfVar2 = *(float **)(param_1 + 4);
    fVar3 = *pfVar2 - pfVar1[0xc];
    fVar4 = pfVar2[1] - pfVar1[0xd];
    fVar5 = pfVar2[2] - pfVar1[0xe];
    *(float *)(param_1 + 0x20) = fVar4 * pfVar1[1] + fVar3 * *pfVar1 + fVar5 * pfVar1[2];
    *(float *)(param_1 + 0x24) = pfVar1[6] * fVar5 + pfVar1[5] * fVar4 + pfVar1[4] * fVar3;
    *(float *)(param_1 + 0x28) = pfVar1[8] * fVar3 + pfVar1[9] * fVar4 + pfVar1[10] * fVar5;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    fVar3 = *(float *)(iVar9 + 0x10) - pfVar1[0xc];
    fVar4 = *(float *)(iVar9 + 0x14) - pfVar1[0xd];
    fVar5 = *(float *)(iVar9 + 0x18) - pfVar1[0xe];
    *(float *)(param_1 + 0x30) = fVar4 * pfVar1[1] + fVar3 * *pfVar1 + fVar5 * pfVar1[2];
    *(float *)(param_1 + 0x34) = pfVar1[6] * fVar5 + pfVar1[5] * fVar4 + pfVar1[4] * fVar3;
    *(float *)(param_1 + 0x38) = pfVar1[8] * fVar3 + pfVar1[9] * fVar4 + pfVar1[10] * fVar5;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar9 + 0x24);
    (**(code **)(*unaff_EBP + 0x24))((float *)(param_1 + 0x20),iVar7,iVar8);
  }
  return (float10)*(float *)(iVar8 + 4);
}

