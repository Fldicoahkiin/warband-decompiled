// FUN_0072d5a0  Windows 0x72d5a0

void __thiscall FUN_0072d5a0(int *param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  fVar2 = *(float *)(param_2 + 0xc);
  iVar5 = *param_1 + -1;
  if (3 < *param_1) {
    do {
      piVar1 = (int *)(param_1[2] + iVar5 * 4);
      if ((*(int *)(param_1[2] + iVar5 * 4) == 0) ||
         (iVar3 = *piVar1, fVar2 <= *(float *)(iVar3 + 0xc))) goto LAB_0072d6ba;
      piVar1[1] = iVar3;
      piVar1 = (int *)(param_1[2] + iVar5 * 4);
      if ((*(int *)(param_1[2] + -4 + iVar5 * 4) == 0) ||
         (iVar3 = piVar1[-1], fVar2 <= *(float *)(iVar3 + 0xc))) {
        *(int *)(param_1[2] + 4 + (iVar5 + -1) * 4) = param_2;
        *param_1 = *param_1 + 1;
        return;
      }
      *piVar1 = iVar3;
      iVar3 = param_1[2];
      if ((*(int *)(iVar3 + -8 + iVar5 * 4) == 0) ||
         (iVar4 = *(int *)(iVar3 + -8 + iVar5 * 4), fVar2 <= *(float *)(iVar4 + 0xc))) {
        *(int *)(param_1[2] + 4 + (iVar5 + -2) * 4) = param_2;
        *param_1 = *param_1 + 1;
        return;
      }
      *(int *)(iVar3 + -4 + iVar5 * 4) = iVar4;
      iVar3 = param_1[2];
      if ((*(int *)(iVar3 + -0xc + iVar5 * 4) == 0) ||
         (iVar4 = *(int *)(iVar3 + -0xc + iVar5 * 4), fVar2 <= *(float *)(iVar4 + 0xc))) {
        iVar5 = iVar5 + -3;
        goto LAB_0072d6ba;
      }
      *(int *)(iVar3 + -8 + iVar5 * 4) = iVar4;
      iVar5 = iVar5 + -4;
    } while (2 < iVar5);
  }
  if (-1 < iVar5) {
    while ((piVar1 = (int *)(param_1[2] + iVar5 * 4), *(int *)(param_1[2] + iVar5 * 4) != 0 &&
           (iVar3 = *piVar1, *(float *)(iVar3 + 0xc) < fVar2))) {
      iVar5 = iVar5 + -1;
      piVar1[1] = iVar3;
      if (iVar5 < 0) {
        *(int *)(param_1[2] + 4 + iVar5 * 4) = param_2;
        *param_1 = *param_1 + 1;
        return;
      }
    }
  }
LAB_0072d6ba:
  *(int *)(param_1[2] + 4 + iVar5 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}

