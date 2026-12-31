// FUN_00503550  Windows 0x503550

void __thiscall FUN_00503550(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float local_18;
  float local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  iVar6 = *(int *)(param_1 + 0x180) - *(int *)(param_1 + 0x17c);
  iVar8 = iVar6 >> 0x1f;
  local_c = 0;
  if (iVar6 / 0x204 + iVar8 == iVar8) {
    return;
  }
  piVar4 = *(int **)(param_1 + 0x17c);
  bVar3 = false;
  local_10 = 0;
  local_8 = piVar4;
  do {
    iVar6 = 0;
    local_18 = 0.0;
    iVar8 = 0;
    local_14 = 0.0;
    if (3 < *piVar4) {
      iVar9 = (*piVar4 - 4U >> 2) + 1;
      piVar4 = piVar4 + 2;
      iVar8 = iVar9 * 4;
      do {
        if (*piVar4 != param_2) {
          iVar6 = iVar6 + 1;
        }
        if (piVar4[2] != param_2) {
          iVar6 = iVar6 + 1;
        }
        if (piVar4[4] != param_2) {
          iVar6 = iVar6 + 1;
        }
        local_18 = *(float *)(param_3 + piVar4[6] * 4) * (float)piVar4[5] +
                   *(float *)(param_3 + piVar4[4] * 4) * (float)piVar4[3] +
                   *(float *)(param_3 + piVar4[2] * 4) * (float)piVar4[1] +
                   *(float *)(param_3 + *piVar4 * 4) * (float)piVar4[-1] + local_18;
        if (piVar4[6] != param_2) {
          iVar6 = iVar6 + 1;
        }
        piVar4 = piVar4 + 8;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      piVar4 = local_8;
      local_14 = (float)iVar6;
    }
    if (iVar8 < *piVar4) {
      piVar5 = piVar4 + iVar8 * 2 + 2;
      iVar8 = *piVar4 - iVar8;
      do {
        local_18 = *(float *)(param_3 + *piVar5 * 4) * (float)piVar5[-1] + local_18;
        if (*piVar5 != param_2) {
          local_14 = (float)((int)local_14 + 1);
        }
        piVar5 = piVar5 + 2;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (((piVar4[0x7f] == -1) && (local_18 < (float)piVar4[0x80])) ||
       ((piVar4[0x7f] == 1 && ((float)piVar4[0x80] < local_18)))) {
      fVar2 = (float)piVar4[0x80];
      local_14 = (float)(int)local_14;
      if (local_14 <= 1.0) {
        local_14 = 1.0;
      }
      iVar8 = 0;
      piVar5 = piVar4;
      if (0 < *piVar4) {
        do {
          piVar7 = piVar5 + 2;
          if (*piVar7 != param_2) {
            pfVar1 = (float *)(param_3 + *piVar7 * 4);
            *pfVar1 = ((fVar2 - local_18) / local_14) / (float)piVar5[1] + *pfVar1;
            if (0.0 <= *(float *)(param_3 + *piVar7 * 4)) {
              pfVar1 = (float *)(param_3 + *piVar7 * 4);
              if (1.0 < *pfVar1) {
                *pfVar1 = 1.0;
              }
            }
            else {
              *(undefined4 *)(param_3 + *piVar7 * 4) = 0;
            }
          }
          iVar8 = iVar8 + 1;
          piVar5 = piVar7;
        } while (iVar8 < *piVar4);
      }
      if (0x1e < local_10) goto LAB_00503750;
    }
    else {
LAB_00503750:
      bVar3 = true;
    }
    local_10 = local_10 + 1;
    if (bVar3) {
      local_c = local_c + 1;
      piVar4 = piVar4 + 0x81;
      if ((uint)((*(int *)(param_1 + 0x180) - *(int *)(param_1 + 0x17c)) / 0x204) <= local_c) {
        return;
      }
      bVar3 = false;
      local_10 = 0;
      local_8 = piVar4;
    }
  } while( true );
}

