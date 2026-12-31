// FUN_00501470  Windows 0x501470

void __thiscall FUN_00501470(int param_1,int *param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar12 = (int)param_3;
  piVar3 = param_2;
  if ((param_2 != (int *)0x0) && ((int)param_3 < *param_2)) {
    piVar1 = param_2 + (int)param_3 * 0x26 + 0x27;
    iVar10 = *piVar1;
    if (iVar10 == -0x1e71) {
      if (param_2[(int)param_3 * 0x26 + 0x28] == 0) {
        iVar12 = 0;
        if (-1 < *(int *)(param_1 + 0x9fc)) {
          iVar10 = *(int *)(param_1 + 0x9f8);
          pfVar5 = (float *)(param_1 + 0xa8c);
          do {
            iVar6 = 0;
            if (-1 < iVar10) {
              pfVar4 = pfVar5;
              do {
                pfVar4[1] = 0.0;
                iVar6 = iVar6 + 1;
                pfVar4[-0x1f] = pfVar4[1] + *pfVar4;
                iVar10 = *(int *)(param_1 + 0x9f8);
                pfVar4 = pfVar4 + 0x2447;
              } while (iVar6 <= iVar10);
            }
            iVar12 = iVar12 + 1;
            pfVar5 = pfVar5 + 0x25;
          } while (iVar12 <= *(int *)(param_1 + 0x9fc));
          return;
        }
      }
      else {
        iVar10 = 0;
        if (-1 < *(int *)(param_1 + 0x9fc)) {
          iVar6 = *(int *)(param_1 + 0x9f8);
          param_3 = (float *)(param_1 + 0xa8c);
          do {
            iVar11 = 0;
            if (-1 < iVar6) {
              iVar7 = iVar10 * 4;
              pfVar5 = param_3;
              do {
                fVar2 = *(float *)(iVar7 + param_2[iVar12 * 0x26 + 0x28]);
                iVar11 = iVar11 + 1;
                iVar7 = iVar7 + 0x690;
                pfVar5[1] = fVar2;
                pfVar5[-0x1f] = fVar2 + *pfVar5;
                iVar6 = *(int *)(param_1 + 0x9f8);
                pfVar5 = pfVar5 + 0x2447;
              } while (iVar11 <= iVar6);
            }
            iVar10 = iVar10 + 1;
            param_3 = param_3 + 0x25;
          } while (iVar10 <= *(int *)(param_1 + 0x9fc));
          return;
        }
      }
    }
    else if (iVar10 == -0x3115) {
      if (param_2[(int)param_3 * 0x26 + 0x28] == 0) {
        iVar12 = 0;
        if (-1 < *(int *)(param_1 + 0x9fc)) {
          iVar10 = *(int *)(param_1 + 0x9f8);
          puVar9 = (undefined4 *)(param_1 + 0xa94);
          do {
            iVar6 = 0;
            if (-1 < iVar10) {
              puVar8 = puVar9;
              do {
                *puVar8 = 0xffffffff;
                iVar10 = *(int *)(param_1 + 0x9f8);
                iVar6 = iVar6 + 1;
                puVar8 = puVar8 + 0x2447;
              } while (iVar6 <= iVar10);
            }
            iVar12 = iVar12 + 1;
            puVar9 = puVar9 + 0x25;
          } while (iVar12 <= *(int *)(param_1 + 0x9fc));
          return;
        }
      }
      else {
        iVar10 = 0;
        if (-1 < *(int *)(param_1 + 0x9fc)) {
          iVar6 = *(int *)(param_1 + 0x9f8);
          param_3 = (float *)(param_1 + 0xa94);
          do {
            iVar11 = 0;
            if (-1 < iVar6) {
              iVar7 = iVar10 * 4;
              puVar9 = param_3;
              do {
                *puVar9 = *(undefined4 *)(iVar7 + param_2[iVar12 * 0x26 + 0x28]);
                iVar6 = *(int *)(param_1 + 0x9f8);
                iVar11 = iVar11 + 1;
                iVar7 = iVar7 + 0x690;
                puVar9 = puVar9 + 0x2447;
              } while (iVar11 <= iVar6);
            }
            iVar10 = iVar10 + 1;
            param_3 = param_3 + 0x25;
          } while (iVar10 <= *(int *)(param_1 + 0x9fc));
          return;
        }
      }
    }
    else {
      if (param_2[(int)param_3 * 0x26 + 0x28] == 0) {
        iVar12 = 0;
        if (-1 < *(int *)(param_1 + 0x9fc)) {
          iVar10 = *(int *)(param_1 + 0x9f8);
          puVar9 = (undefined4 *)(param_1 + 0xa60 + (int)param_3 * 4);
          do {
            iVar6 = 0;
            if (-1 < iVar10) {
              puVar8 = puVar9;
              do {
                *puVar8 = 0;
                iVar10 = *(int *)(param_1 + 0x9f8);
                iVar6 = iVar6 + 1;
                puVar8 = puVar8 + 0x2447;
              } while (iVar6 <= iVar10);
            }
            iVar12 = iVar12 + 1;
            puVar9 = puVar9 + 0x25;
          } while (iVar12 <= *(int *)(param_1 + 0x9fc));
        }
      }
      else {
        iVar12 = 0;
        if (-1 < *(int *)(param_1 + 0x9fc)) {
          iVar10 = *(int *)(param_1 + 0x9f8);
          param_2 = (int *)(param_1 + 0xa60 + (int)param_3 * 4);
          do {
            iVar6 = 0;
            if (-1 < iVar10) {
              iVar11 = iVar12 * 4;
              puVar9 = param_2;
              do {
                iVar6 = iVar6 + 1;
                *puVar9 = *(undefined4 *)(iVar11 + piVar3[(int)param_3 * 0x26 + 0x28]);
                iVar10 = *(int *)(param_1 + 0x9f8);
                iVar11 = iVar11 + 0x690;
                puVar9 = puVar9 + 0x2447;
              } while (iVar6 <= iVar10);
            }
            iVar12 = iVar12 + 1;
            param_2 = param_2 + 0x25;
          } while (iVar12 <= *(int *)(param_1 + 0x9fc));
        }
      }
      param_3 = (float *)((int)param_3 + 4);
      FUN_004ff3a0(&param_3,piVar1);
    }
  }
  return;
}

