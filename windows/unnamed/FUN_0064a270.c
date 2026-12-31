// FUN_0064a270  Windows 0x64a270

void FUN_0064a270(float param_1,float param_2,int param_3)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  int *unaff_ESI;
  int unaff_EDI;
  float10 fVar5;
  float10 fVar6;
  int local_58;
  double local_50;
  
  iVar4 = (*(int **)(unaff_EDI + 0x30))[*(int *)(unaff_EDI + 0x34) + -1];
  iVar3 = **(int **)(unaff_EDI + 0x30);
  dVar1 = *(double *)(iVar3 + 0x40);
  fVar5 = (float10)0;
  local_50 = (double)fVar5;
  local_58 = in_EAX;
  while ((local_58 != 0 && (fVar5 < (float10)((float)dVar1 - param_1)))) {
    fVar5 = fVar5 + (float10)param_2;
    local_50 = (double)fVar5;
    if (unaff_ESI[1] == (unaff_ESI[2] & 0x3fffffffU)) {
      FUN_00645410();
      fVar5 = (float10)local_50;
    }
    *(undefined4 *)(*unaff_ESI + unaff_ESI[1] * 4) = 0;
    unaff_ESI[1] = unaff_ESI[1] + 1;
    local_58 = local_58 + -1;
  }
  fVar6 = ((float10)*(float *)(iVar4 + param_3 * 4) + (float10)*(double *)(iVar4 + 0x40)) -
          (float10)param_1;
  dVar1 = (double)fVar6;
  dVar2 = *(double *)(iVar3 + 0x40);
  *(double *)(unaff_EDI + 0x40) = dVar2;
  *(float *)(unaff_EDI + param_3 * 4) =
       (float)((((float10)param_1 + fVar6) - (float10)dVar2) + (float10)1.0);
  if (local_58 != 0) {
    while (fVar5 < fVar6) {
      iVar4 = FUN_0064a100();
      if (iVar4 != 0) {
        if (unaff_ESI[1] == (unaff_ESI[2] & 0x3fffffffU)) {
          FUN_00645410();
        }
        *(int *)(*unaff_ESI + unaff_ESI[1] * 4) = iVar4;
        unaff_ESI[1] = unaff_ESI[1] + 1;
      }
      local_58 = local_58 + -1;
      fVar5 = (float10)param_2 + (float10)local_50;
      local_50 = (double)fVar5;
      if (local_58 == 0) {
        return;
      }
      fVar6 = (float10)dVar1;
    }
  }
  return;
}

