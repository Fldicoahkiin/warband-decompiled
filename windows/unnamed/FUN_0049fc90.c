// FUN_0049fc90  Windows 0x49fc90

void __thiscall
FUN_0049fc90(int param_1,int param_2,int param_3,int *param_4,int param_5,int *param_6,
            float *param_7)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  float10 fVar5;
  int local_c;
  
  piVar3 = param_6;
  if (((*(int *)(param_1 + 0xd4) != 0) && (*param_6 == 0)) &&
     (local_c = 0, 0 < *(int *)(param_3 + 0x44))) {
    param_6 = (int *)(param_3 + 0x48);
    do {
      if (*piVar3 != 0) {
        return;
      }
      iVar2 = *param_6;
      if (((iVar2 != 0) && (*(char *)(iVar2 + 100) != '\0')) &&
         (*(int *)(param_3 + 0x14) < **(int **)(param_1 + 0xd4))) {
        *(int *)(iVar2 + 0x14) = **(int **)(param_1 + 0xd4);
        cVar4 = FUN_00490c00(iVar2,param_2);
        if (cVar4 != '\0') {
          fVar1 = *(float *)(param_2 + 8);
          fVar5 = (float10)FUN_00490cb0(iVar2,param_2);
          fVar1 = ABS((float)((float10)fVar1 - fVar5));
          if ((fVar1 < 1.5) && (fVar1 < *param_7)) {
            *piVar3 = iVar2;
            *param_7 = fVar1;
          }
        }
        if ((*piVar3 == 0) && (param_5 < *param_4)) {
          FUN_0049fc90(param_2,iVar2,param_4,param_5 + 1,piVar3,param_7);
        }
      }
      param_6 = param_6 + 1;
      local_c = local_c + 1;
    } while (local_c < *(int *)(param_3 + 0x44));
  }
  return;
}

