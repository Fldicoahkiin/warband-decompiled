// FUN_0073d510  Windows 0x73d510

undefined2 FUN_0073d510(float param_1,int *param_2)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  float *pfVar3;
  float *unaff_EDI;
  float10 extraout_ST0;
  
  iVar2 = in_EAX * 0x40;
  pfVar3 = (float *)(*param_2 + iVar2);
  fVar1 = pfVar3[2] * unaff_EDI[2] +
          *unaff_EDI * *pfVar3 + *(float *)(*param_2 + 4 + iVar2) * unaff_EDI[1];
  if ((0.01 < fVar1) && (fVar1 < param_1)) {
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      FUN_00645410(param_2,0x40);
    }
    pfVar3 = (float *)(param_2[1] * 0x40 + *param_2);
    param_2[1] = param_2[1] + 1;
    FUN_0073d0f0(*param_2 + iVar2);
    fVar1 = -fVar1;
    *pfVar3 = *pfVar3 + fVar1 * *unaff_EDI;
    pfVar3[1] = fVar1 * unaff_EDI[1] + pfVar3[1];
    pfVar3[2] = unaff_EDI[2] * fVar1 + pfVar3[2];
    pfVar3[3] = fVar1 * unaff_EDI[3] + pfVar3[3];
    fVar1 = 0.0;
    if (pfVar3[1] * pfVar3[1] + *pfVar3 * *pfVar3 + pfVar3[2] * pfVar3[2] != 0.0) {
      FUN_00623ff0();
      fVar1 = 1.0 / (float)extraout_ST0;
    }
    *pfVar3 = fVar1 * *pfVar3;
    pfVar3[1] = pfVar3[1] * fVar1;
    pfVar3[2] = pfVar3[2] * fVar1;
    pfVar3[3] = fVar1 * pfVar3[3];
    return 1;
  }
  return 0;
}

