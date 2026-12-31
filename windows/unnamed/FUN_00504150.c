// FUN_00504150  Windows 0x504150

/* WARNING: Removing unreachable block (ram,0x00504178) */

void __thiscall FUN_00504150(int param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 fVar12;
  float10 extraout_ST0_00;
  int local_70;
  int local_58 [2];
  float local_50;
  float local_4c;
  uint local_48 [17];
  
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar4 = DAT_0085f3e0 - 1;
  piVar9 = (int *)(param_1 + 0x9f8);
  local_70 = 2;
  pfVar8 = param_2;
  do {
    fVar11 = (float10)FUN_006256b0((double)((*pfVar8 - param_3) /
                                           *(float *)(&DAT_00f92040 + param_1)));
    FUN_00626f90((double)(float)fVar11);
    uVar5 = FUN_00624870();
    fVar12 = (float10)(float)fVar11 - extraout_ST0;
    fVar11 = (float10)0.5;
    if ((NAN(fVar12) || NAN(fVar11)) || fVar12 < fVar11 == (fVar12 == fVar11)) {
      uVar5 = uVar5 + 1;
    }
    fVar1 = *pfVar8;
    fVar2 = *(float *)(&DAT_00f92040 + param_1);
    *(uint *)(((int)local_48 - (int)param_2) + (int)pfVar8) = uVar5 & ((int)uVar5 < 1) - 1;
    fVar11 = (float10)FUN_00626f90((double)((param_3 + fVar1) / fVar2));
    FUN_00626f90((double)(float)fVar11);
    iVar6 = FUN_00624870();
    fVar12 = (float10)(float)fVar11 - extraout_ST0_00;
    fVar11 = (float10)0.5;
    if ((NAN(fVar12) || NAN(fVar11)) || fVar12 < fVar11 == (fVar12 == fVar11)) {
      iVar6 = iVar6 + 1;
    }
    iVar7 = *piVar9;
    if (iVar6 < *piVar9) {
      iVar7 = iVar6;
    }
    *(int *)(((int)local_58 - (int)param_2) + (int)pfVar8) = iVar7;
    pfVar8 = pfVar8 + 1;
    piVar9 = piVar9 + 1;
    local_70 = local_70 + -1;
  } while (local_70 != 0);
  uVar5 = local_48[1];
  if ((int)local_48[1] <= local_58[1]) {
    do {
      if ((int)local_48[0] <= local_58[0]) {
        pfVar8 = (float *)((local_48[0] * 0xfb + uVar5) * 0x94 + 0xa8c + param_1);
        uVar10 = local_48[0];
        do {
          local_50 = (float)(int)uVar10 * *(float *)(&DAT_00f92040 + param_1) - *param_2;
          local_4c = (float)(int)uVar5 * *(float *)(&DAT_00f92040 + param_1) - param_2[1];
          fVar11 = (float10)FUN_00623ff0();
          if ((float)fVar11 / param_3 < 1.0) {
            fVar11 = (float10)FUN_00629d40();
            fVar1 = (float)(uVar3 >> 7 & uVar4) * 0.01 *
                    ((float)fVar11 + 1.0) * 0.5 * param_4 * pfVar8[-0x1b] + pfVar8[-0x1f];
            pfVar8[-0x1f] = fVar1;
            *pfVar8 = fVar1;
          }
          uVar10 = uVar10 + 1;
          pfVar8 = pfVar8 + 0x2447;
        } while ((int)uVar10 <= local_58[0]);
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 <= local_58[1]);
  }
  return;
}

