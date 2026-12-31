// FUN_00514250  Windows 0x514250

int __thiscall FUN_00514250(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int *piVar12;
  int iVar13;
  uint local_20;
  float local_18;
  
  iVar8 = param_2;
  FUN_0041c530();
  piVar12 = (int *)(param_2 + 0x1c0);
  piVar1 = (int *)(param_2 + 0x1bc);
  param_2 = *param_4;
  iVar13 = (*piVar12 - *piVar1) / 0x18;
  iVar10 = 0;
  if ((param_2 < 0) || (iVar13 != *(int *)(param_3 + 0x90 + param_2 * 4))) {
    param_2 = 0;
    piVar12 = (int *)(param_3 + 0x90);
    do {
      if (iVar13 == *piVar12) {
        param_2 = iVar10;
        break;
      }
      iVar10 = iVar10 + 1;
      piVar12 = piVar12 + 1;
    } while (iVar10 < 5);
    if (iVar13 != *(int *)(param_3 + 0x90 + param_2 * 4)) {
      return param_2;
    }
  }
  iVar10 = *(int *)(iVar8 + 0x1c0) - *(int *)(iVar8 + 0x1bc);
  iVar13 = iVar10 >> 0x1f;
  local_20 = 0;
  if (iVar10 / 0x18 + iVar13 != iVar13) {
    param_4 = (int *)0x0;
    do {
      iVar13 = 0;
      if (0 < *(int *)(param_1 + 0x13c)) {
        iVar10 = 0;
        do {
          iVar5 = *(int *)(*(int *)(param_1 + 0x140) + 0x130 + iVar10);
          iVar6 = *(int *)(*(int *)(param_3 + 0xa4 + param_2 * 4) + local_20 * 4) * 0xc;
          fVar2 = *(float *)(iVar5 + 4 + iVar6);
          pfVar9 = (float *)(iVar5 + iVar6);
          fVar3 = *pfVar9;
          fVar4 = pfVar9[2];
          if (1e-10 < fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) {
            iVar5 = *(int *)(param_1 + 0x140);
            fVar3 = (*(float *)(iVar5 + 0x128 + iVar10) - *(float *)(iVar5 + 0x124 + iVar10)) *
                    *(float *)(param_5 + iVar13 * 4) + *(float *)(iVar5 + iVar10 + 0x124);
            pfVar9 = (float *)(*(int *)(iVar5 + iVar10 + 0x130) + iVar6);
            local_18 = fVar3 * *pfVar9;
            fVar2 = pfVar9[2];
            pfVar11 = (float *)(*(int *)(iVar8 + 0x1bc) + (int)param_4);
            if (*pfVar11 < 0.0) {
              local_18 = -local_18;
            }
            fVar4 = *pfVar11;
            fVar7 = pfVar11[1] + pfVar9[1] * fVar3;
            *pfVar11 = fVar4 + local_18;
            fVar2 = pfVar11[2] + fVar3 * fVar2;
            pfVar11[3] = fVar4 + local_18;
            pfVar11[1] = fVar7;
            pfVar11[4] = fVar7;
            pfVar11[2] = fVar2;
            pfVar11[5] = fVar2;
          }
          iVar13 = iVar13 + 1;
          iVar10 = iVar10 + 0x134;
        } while (iVar13 < *(int *)(param_1 + 0x13c));
      }
      param_4 = (int *)((int)param_4 + 0x18);
      local_20 = local_20 + 1;
    } while (local_20 < (uint)((*(int *)(iVar8 + 0x1c0) - *(int *)(iVar8 + 0x1bc)) / 0x18));
  }
  *(undefined1 *)(iVar8 + 0x26c) = 1;
  return param_2;
}

