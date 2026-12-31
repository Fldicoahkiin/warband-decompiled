// FUN_0072d6d0  Windows 0x72d6d0

void __thiscall FUN_0072d6d0(int *param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1 + -1;
  if (3 < *param_1) {
    do {
      piVar1 = (int *)(param_1[2] + iVar3 * 4);
      if (*(int *)(param_1[2] + iVar3 * 4) == 0) {
        return;
      }
      iVar2 = *piVar1;
      if (param_2 <= *(float *)(iVar2 + 0xc)) {
        return;
      }
      param_1[3] = iVar2;
      *piVar1 = 0;
      *param_1 = *param_1 + -1;
      piVar1 = (int *)(param_1[2] + -4 + iVar3 * 4);
      if (*(int *)(param_1[2] + -4 + iVar3 * 4) == 0) {
        return;
      }
      iVar2 = *piVar1;
      if (param_2 <= *(float *)(iVar2 + 0xc)) {
        return;
      }
      param_1[3] = iVar2;
      *piVar1 = 0;
      *param_1 = *param_1 + -1;
      piVar1 = (int *)(param_1[2] + -8 + iVar3 * 4);
      if (*(int *)(param_1[2] + -8 + iVar3 * 4) == 0) {
        return;
      }
      iVar2 = *piVar1;
      if (param_2 <= *(float *)(iVar2 + 0xc)) {
        return;
      }
      param_1[3] = iVar2;
      *piVar1 = 0;
      *param_1 = *param_1 + -1;
      piVar1 = (int *)(param_1[2] + -0xc + iVar3 * 4);
      if (*(int *)(param_1[2] + -0xc + iVar3 * 4) == 0) {
        return;
      }
      iVar2 = *piVar1;
      if (param_2 <= *(float *)(iVar2 + 0xc)) {
        return;
      }
      param_1[3] = iVar2;
      *piVar1 = 0;
      *param_1 = *param_1 + -1;
      iVar3 = iVar3 + -4;
    } while (2 < iVar3);
  }
  while (((-1 < iVar3 &&
          (piVar1 = (int *)(param_1[2] + iVar3 * 4), *(int *)(param_1[2] + iVar3 * 4) != 0)) &&
         (*(float *)(*piVar1 + 0xc) < param_2))) {
    param_1[3] = *piVar1;
    *piVar1 = 0;
    *param_1 = *param_1 + -1;
    iVar3 = iVar3 + -1;
  }
  return;
}

