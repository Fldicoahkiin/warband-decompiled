// FUN_004492c0  Windows 0x4492c0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_004492c0(int param_1,float *param_2,float *param_3,int *param_4,uint param_5,undefined4 *param_6
            ,int *param_7)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  int local_8008;
  uint local_8000 [8191];
  undefined4 uStack_4;
  
  uStack_4 = 0x4492ca;
  iVar9 = *(int *)(param_1 + 4);
  uVar12 = 0;
  iVar10 = 0;
  local_8008 = 0;
  iVar7 = 0;
  if (*(int *)(param_1 + 8) - iVar9 >> 2 != 0) {
    do {
      if ((*(uint *)(*(int *)(iVar9 + uVar12 * 4) + 8) & param_5) == 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar12 * 4);
        pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))();
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x28))();
        if (*param_4 == 0) {
          if ((((*pfVar5 < *param_2) || (*param_3 < *pfVar6)) || (pfVar5[1] < param_2[1])) ||
             (param_3[1] < pfVar6[1])) {
LAB_004493e3:
            uVar12 = uVar12 + 1;
            goto LAB_004493fd;
          }
        }
        else {
          cVar4 = FUN_00449000(param_2,param_3,pfVar6,pfVar5);
          if (cVar4 == '\0') goto LAB_004493e3;
        }
        if (local_8008 < *param_7) {
          uVar2 = *(uint *)(*(int *)(param_1 + 4) + uVar12 * 4);
          uVar3 = param_6[local_8008];
          if (uVar2 < uVar3) goto LAB_004493f1;
          if (uVar2 == uVar3) {
            local_8008 = local_8008 + 1;
            local_8000[iVar10] = uVar2;
            goto LAB_004493fb;
          }
          local_8008 = local_8008 + 1;
          local_8000[iVar10] = uVar3;
        }
        else {
LAB_004493f1:
          local_8000[iVar10] = *(uint *)(*(int *)(param_1 + 4) + uVar12 * 4);
LAB_004493fb:
          uVar12 = uVar12 + 1;
        }
        iVar10 = iVar10 + 1;
      }
      else {
        uVar12 = uVar12 + 1;
      }
LAB_004493fd:
      iVar9 = *(int *)(param_1 + 4);
    } while (uVar12 < (uint)(*(int *)(param_1 + 8) - iVar9 >> 2));
    iVar7 = local_8008;
  }
  if (iVar7 < *param_7) {
    iVar9 = *param_7;
    puVar11 = param_6 + iVar7;
    puVar13 = local_8000 + iVar10;
    for (iVar8 = iVar9 - iVar7; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    iVar10 = iVar10 + (iVar9 - iVar7);
  }
  iVar9 = 0;
  *param_7 = iVar10;
  if (0 < iVar10) {
    iVar7 = (int)local_8000 - (int)param_6;
    do {
      *param_6 = *(undefined4 *)(iVar7 + (int)param_6);
      iVar9 = iVar9 + 1;
      param_6 = param_6 + 1;
    } while (iVar9 < *param_7);
  }
  return;
}

