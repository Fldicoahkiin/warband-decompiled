// FUN_00435cc0  Windows 0x435cc0

void __thiscall FUN_00435cc0(int param_1,float *param_2,float *param_3,int *param_4,int *param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  uint local_88;
  float local_80;
  int local_78 [2];
  float local_70 [6];
  int aiStack_58 [2];
  float afStack_50 [19];
  
  local_70[2] = *param_3 - *param_2;
  local_70[3] = param_3[1] - param_2[1];
  local_70[4] = local_70[2];
  local_70[5] = local_70[3];
  FUN_00433480();
  pfVar4 = (float *)(param_1 + 0x10);
  iVar3 = 0;
  do {
    if (*(float *)((int)local_70 + iVar3 + 8) <= 0.0) {
      *(undefined4 *)((int)aiStack_58 + iVar3) = 0xffffffff;
    }
    else {
      *(undefined4 *)((int)aiStack_58 + iVar3) = 1;
    }
    *(float *)((int)afStack_50 + iVar3) = ABS(pfVar4[4] / *(float *)((int)local_70 + iVar3 + 8));
    fVar1 = (*(float *)(iVar3 + (int)param_2) - *pfVar4) / pfVar4[4];
    *(float *)((int)afStack_50 + iVar3 + 8) = fVar1;
    FUN_00626f90((double)fVar1);
    iVar2 = FUN_00624870();
    iVar2 = iVar2 + 1;
    *(int *)((int)local_78 + iVar3) = iVar2;
    if (iVar2 < 0) {
      *(undefined4 *)((int)local_78 + iVar3) = 0;
    }
    else if ((int)pfVar4[-2] + -1 < iVar2) {
      *(int *)((int)local_78 + iVar3) = (int)pfVar4[-2] + -1;
    }
    if (*pfVar4 <= *(float *)(iVar3 + (int)param_2)) {
      if (*(float *)(iVar3 + (int)param_2) <= pfVar4[2]) {
        fVar5 = (float10)FUN_00626f5a();
        if (*(int *)((int)aiStack_58 + iVar3) < 1) {
          fVar1 = ABS((float)fVar5 / *(float *)((int)local_70 + iVar3 + 8));
        }
        else {
          fVar1 = ABS((pfVar4[4] - (float)fVar5) / *(float *)((int)local_70 + iVar3 + 8));
        }
      }
      else if (*(int *)((int)aiStack_58 + iVar3) < 1) {
        fVar1 = ABS((*(float *)(iVar3 + (int)param_2) - pfVar4[2]) /
                    *(float *)((int)local_70 + iVar3 + 8));
      }
      else {
        fVar1 = 1e+10;
      }
    }
    else if (*(int *)((int)aiStack_58 + iVar3) < 0) {
      fVar1 = 1e+10;
    }
    else {
      fVar1 = ABS((*pfVar4 - *(float *)(iVar3 + (int)param_2)) /
                  *(float *)((int)local_70 + iVar3 + 8));
    }
    *(float *)((int)local_70 + iVar3) = fVar1;
    iVar3 = iVar3 + 4;
    pfVar4 = pfVar4 + 1;
  } while (iVar3 < 8);
  local_80 = 0.0;
  *param_5 = 0;
  *param_4 = local_78[0];
  param_4[1] = local_78[1];
  *param_5 = *param_5 + 1;
  iVar3 = *param_5;
  fVar5 = (float10)FUN_00623ff0();
  while ((local_80 + local_70[0] < (float)fVar5 || (local_70[1] + local_80 < (float)fVar5))) {
    local_88 = (uint)(local_70[1] <= local_70[0]);
    local_78[local_88] = local_78[local_88] + aiStack_58[local_88];
    param_4[iVar3 * 2] = local_78[0];
    param_4[iVar3 * 2 + 1] = local_78[1];
    *param_5 = *param_5 + 1;
    iVar3 = *param_5;
    iVar2 = local_78[local_88];
    pfVar4 = local_70 + local_88;
    local_70[1 - local_88] = local_70[1 - local_88] - local_70[local_88];
    local_80 = local_80 + *pfVar4;
    if (iVar2 == 0) {
      *pfVar4 = 1e+10;
    }
    else if (local_78[local_88] == *(int *)(param_1 + 8 + local_88 * 4) + -1) {
      *pfVar4 = 1e+10;
    }
    else {
      *pfVar4 = afStack_50[local_88];
    }
  }
  return;
}

