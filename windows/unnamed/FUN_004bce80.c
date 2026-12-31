// FUN_004bce80  Windows 0x4bce80

void __thiscall FUN_004bce80(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float afStack_90 [4];
  int aiStack_80 [16];
  int aiStack_40 [16];
  
  if (0.0001 < *param_2) {
    iVar7 = *(int *)(*(int *)(param_1 + 0x334) + 0xc);
    local_b0 = (*(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x40)) -
               *(float *)(param_1 + 0x5e80);
    local_ac = (*(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x44)) -
               *(float *)(param_1 + 0x5e84);
    local_a8 = (*(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x48)) -
               *(float *)(param_1 + 0x5e88);
    if ((((-1 < iVar7) && (piVar5 = (int *)FUN_004195e0(iVar7), piVar5 != (int *)0x0)) &&
        (cVar4 = (**(code **)(*piVar5 + 0x44))(), cVar4 != '\0')) && (0.0 < *param_2)) {
      if ((((float)piVar5[0x50] == 1.0) && ((float)piVar5[0x51] == 1.0)) &&
         ((float)piVar5[0x52] == 1.0)) {
        FUN_00410d10(piVar5 + 6,&fStack_a0,(float *)(param_1 + 0x40));
        pfVar6 = (float *)FUN_0040f400(piVar5 + 0x16,afStack_90,&fStack_a0);
        local_c0 = *pfVar6;
        local_bc = pfVar6[1];
        local_b8 = pfVar6[2];
        fStack_b4 = pfVar6[3];
      }
      else {
        fStack_a0 = 1.0 / (float)piVar5[0x50];
        piVar8 = piVar5 + 6;
        piVar9 = aiStack_80;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        }
        fStack_9c = 1.0 / (float)piVar5[0x51];
        fStack_98 = 1.0 / (float)piVar5[0x52];
        FUN_00446cc0(aiStack_80,&fStack_a0);
        piVar5 = piVar5 + 0x16;
        piVar8 = aiStack_40;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar8 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar8 = piVar8 + 1;
        }
        FUN_00446cc0(aiStack_40,&fStack_a0);
        FUN_00410d10(aiStack_80,&fStack_a0,(float *)(param_1 + 0x40));
        pfVar6 = (float *)FUN_0040f400(aiStack_40,afStack_90,&fStack_a0);
        local_c0 = *pfVar6;
        local_bc = pfVar6[1];
        local_b8 = pfVar6[2];
        fStack_b4 = pfVar6[3];
      }
      local_b0 = local_b0 - (local_c0 - *(float *)(param_1 + 0x40));
      local_ac = local_ac - (local_bc - *(float *)(param_1 + 0x44));
      local_a8 = local_a8 - (local_b8 - *(float *)(param_1 + 0x48));
    }
    fVar1 = 1.0 / *param_2;
    if (ABS(fVar1 * local_a8 + fVar1 * local_b0 + local_ac * fVar1) < 500.0) {
      fVar3 = 1.0;
      if (*param_2 * 10.0 < 1.0) {
        fVar3 = *param_2 * 10.0;
      }
      fVar2 = 1.0 - fVar3;
      *(float *)(param_1 + 0x5e90) = fVar2 * *(float *)(param_1 + 0x5e90) + fVar1 * local_b0 * fVar3
      ;
      *(float *)(param_1 + 0x5e94) = *(float *)(param_1 + 0x5e94) * fVar2 + fVar3 * local_ac * fVar1
      ;
      *(float *)(param_1 + 0x5e98) = fVar2 * *(float *)(param_1 + 0x5e98) + fVar1 * local_a8 * fVar3
      ;
      *(float *)(param_1 + 0x5e9c) = fStack_b4;
    }
    *(float *)(param_1 + 0x5e80) = *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x40);
    *(float *)(param_1 + 0x5e84) = *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x44);
    *(float *)(param_1 + 0x5e88) = *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x48);
    *(float *)(param_1 + 0x5e8c) = fStack_b4;
  }
  return;
}

