// FUN_004acbb0  Windows 0x4acbb0

void __thiscall FUN_004acbb0(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 < *(int **)(param_1 + 8)) {
    do {
      iVar2 = *(int *)(*piVar4 + 0xa0);
      if (iVar2 != 0) {
        if (*(char *)(iVar2 + 0x1e9) == '\0') {
          iVar3 = FUN_0041eec0();
        }
        else {
          iVar3 = iVar2 + 0x20c;
        }
        if (0 < *(int *)(iVar3 + 8)) {
          fVar1 = (float)*(int *)(*(int *)(iVar3 + 4) + -4 + *(int *)(iVar3 + 8) * 4);
          if (*param_2 <= fVar1) {
            fVar1 = *param_2;
          }
          *(float *)(iVar2 + 0x208) = fVar1;
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 < *(int **)(param_1 + 8));
  }
  return;
}

