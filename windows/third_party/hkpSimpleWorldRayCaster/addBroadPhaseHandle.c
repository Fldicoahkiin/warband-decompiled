// hkpSimpleWorldRayCaster::addBroadPhaseHandle(hkpBroadPhaseHandle const*, int)  Windows 0x77a300

float10 __thiscall FUN_0077a300(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *unaff_EDI;
  float fStack_8;
  float local_4;
  
  piVar9 = (int *)(*(char *)(param_2 + 5) + param_2);
  local_4 = (float)*piVar9;
  if (local_4 == 0.0) {
    return (float10)*(float *)(*(int *)(param_1 + 0xc) + 0x10);
  }
  iVar8 = param_3 * 0x30;
  pcVar6 = (char *)(**(code **)(**(int **)(param_1 + 8) + 4))
                             (&param_2,*(int *)(param_1 + 4) + iVar8,piVar9);
  if (*pcVar6 == '\0') {
    return (float10)*(float *)(*(int *)(param_1 + 0xc) + 0x10);
  }
  iVar7 = *(int *)(param_1 + 4) + iVar8;
  pfVar4 = (float *)piVar9[2];
  fVar1 = *(float *)(*(int *)(param_1 + 4) + iVar8) - pfVar4[0xc];
  fVar2 = *(float *)(iVar7 + 4) - pfVar4[0xd];
  fVar3 = *(float *)(iVar7 + 8) - pfVar4[0xe];
  *(float *)(param_1 + 0x10) = fVar1 * *pfVar4 + fVar2 * pfVar4[1] + fVar3 * pfVar4[2];
  *(float *)(param_1 + 0x14) = pfVar4[6] * fVar3 + pfVar4[5] * fVar2 + pfVar4[4] * fVar1;
  *(float *)(param_1 + 0x18) = fVar3 * pfVar4[10] + pfVar4[8] * fVar1 + pfVar4[9] * fVar2;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  fStack_8 = *(float *)(iVar8 + 0x10 + *(int *)(param_1 + 4)) - pfVar4[0xc];
  iVar7 = iVar8 + 0x10 + *(int *)(param_1 + 4);
  local_4 = *(float *)(iVar7 + 4) - pfVar4[0xd];
  fVar1 = *(float *)(iVar7 + 8) - pfVar4[0xe];
  *(float *)(param_1 + 0x20) = fStack_8 * *pfVar4 + local_4 * pfVar4[1] + fVar1 * pfVar4[2];
  *(float *)(param_1 + 0x24) = pfVar4[6] * fVar1 + pfVar4[5] * local_4 + pfVar4[4] * fStack_8;
  *(float *)(param_1 + 0x28) = fVar1 * pfVar4[10] + pfVar4[8] * fStack_8 + pfVar4[9] * local_4;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar8 + 0x24 + *(int *)(param_1 + 4));
  (**(code **)(*unaff_EDI + 0x20))
            (&fStack_8,(float *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc));
  if (SUB41(fVar1,0) == '\0') {
    return (float10)*(float *)(*(int *)(param_1 + 0xc) + 0x10);
  }
  *(int **)(*(int *)(param_1 + 0xc) + 0x50) = piVar9;
  pfVar5 = *(float **)(param_1 + 0xc);
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  *pfVar5 = fVar1 * *pfVar4 + fVar2 * pfVar4[4] + fVar3 * pfVar4[8];
  pfVar5[1] = pfVar4[9] * fVar3 + pfVar4[1] * fVar1 + pfVar4[5] * fVar2;
  pfVar5[2] = pfVar4[6] * fVar2 + pfVar4[2] * fVar1 + pfVar4[10] * fVar3;
  pfVar5[3] = 0.0;
  return (float10)*(float *)(*(int *)(param_1 + 0xc) + 0x10);
}

