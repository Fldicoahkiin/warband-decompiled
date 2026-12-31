// FUN_00414140  Windows 0x414140

void FUN_00414140(int *param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  
  piVar2 = param_1;
  iVar3 = (**(code **)(*param_1 + 4))();
  if (iVar3 == 3) {
    iVar3 = (**(code **)(*param_2 + 4))();
    if (iVar3 == 3) {
      piVar1 = param_1 + 0x12;
      param_1 = (int *)0x0;
      if (0 < *piVar1) {
        while ((*param_5 == 0 || (*param_5 < param_3))) {
          iVar3 = 0;
          if (0 < param_2[0x12]) {
            do {
              if ((*param_5 != 0) && (param_3 <= *param_5)) break;
              FUN_00414140(*(undefined4 *)(piVar2[0x11] + (int)param_1 * 4),
                           *(undefined4 *)(param_2[0x11] + iVar3 * 4),param_3,param_4,param_5);
              iVar3 = iVar3 + 1;
            } while (iVar3 < param_2[0x12]);
          }
          param_1 = (int *)((int)param_1 + 1);
          if (piVar2[0x12] <= (int)param_1) {
            return;
          }
        }
      }
    }
    else {
      iVar3 = 0;
      if (0 < param_1[0x12]) {
        while ((*param_5 == 0 || (*param_5 < param_3))) {
          FUN_00414140(*(undefined4 *)(param_1[0x11] + iVar3 * 4),param_2,param_3,param_4,param_5);
          iVar3 = iVar3 + 1;
          if (param_1[0x12] <= iVar3) {
            return;
          }
        }
      }
    }
  }
  else {
    iVar3 = (**(code **)(*param_2 + 4))();
    if (iVar3 == 3) {
      iVar3 = 0;
      if (0 < param_2[0x12]) {
        while ((*param_5 == 0 || (*param_5 < param_3))) {
          FUN_00414140(param_1,*(undefined4 *)(param_2[0x11] + iVar3 * 4),param_3,param_4,param_5);
          iVar3 = iVar3 + 1;
          if (param_2[0x12] <= iVar3) {
            return;
          }
        }
      }
    }
    else {
      iVar3 = (**(code **)(*param_1 + 4))();
      if (iVar3 == 2) {
        iVar3 = (**(code **)(*param_2 + 4))();
        if (iVar3 == 0) {
          FUN_00412920(param_1,param_2,param_3,param_4,param_5);
          return;
        }
        iVar3 = (**(code **)(*param_2 + 4))();
        if (iVar3 == 1) {
          FUN_00413870(param_1,param_2,param_3,param_4,param_5);
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x004142ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_2 + 4))();
        return;
      }
      iVar3 = (**(code **)(*param_1 + 4))();
      if (iVar3 == 1) {
        iVar3 = (**(code **)(*param_2 + 4))();
        if (iVar3 == 0) {
          FUN_00412280(param_1,param_2,param_3,param_4,param_5);
          return;
        }
        iVar3 = (**(code **)(*param_2 + 4))();
        if (iVar3 == 1) {
          FUN_00412780(param_1,param_2,param_3,param_4,param_5);
          return;
        }
        iVar3 = *param_5;
        FUN_00413870(param_2,param_1,param_3,param_4,param_5);
        if (iVar3 < *param_5) {
          pfVar4 = (float *)(param_4 + 8 + iVar3 * 0x24);
          while (iVar3 < param_3) {
            iVar3 = iVar3 + 1;
            pfVar4[-2] = pfVar4[-2] * -1.0;
            pfVar4[-1] = pfVar4[-1] * -1.0;
            *pfVar4 = *pfVar4 * -1.0;
            pfVar4 = pfVar4 + 9;
            if (*param_5 <= iVar3) {
              return;
            }
          }
        }
      }
      else {
        iVar3 = (**(code **)(*param_1 + 4))();
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*param_2 + 4))();
          if (iVar3 == 0) {
            FUN_00412120(param_1,param_2,param_3,param_4,param_5);
            return;
          }
          iVar3 = *param_5;
          FUN_00414140(param_2,param_1,param_3,param_4,param_5);
          if (iVar3 < *param_5) {
            pfVar4 = (float *)(param_4 + 8 + iVar3 * 0x24);
            do {
              if (param_3 <= iVar3) {
                return;
              }
              iVar3 = iVar3 + 1;
              pfVar4[-2] = pfVar4[-2] * -1.0;
              pfVar4[-1] = pfVar4[-1] * -1.0;
              *pfVar4 = *pfVar4 * -1.0;
              pfVar4 = pfVar4 + 9;
            } while (iVar3 < *param_5);
          }
        }
      }
    }
  }
  return;
}

