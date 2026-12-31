// FUN_00778da0  Windows 0x778da0

void FUN_00778da0(float param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *local_3c;
  float *local_38;
  
  pfVar2 = (float *)*param_2;
  iVar5 = param_2[1] - 1;
  pfVar8 = pfVar2;
  if (iVar5 < 0) {
LAB_00779041:
    uVar7 = (int)((int)pfVar8 - *param_2) >> 4;
    *param_3 = uVar7;
    if ((int)(param_2[2] & 0x3fffffff) < (int)uVar7) {
      uVar1 = (param_2[2] & 0x3fffffff) * 2;
      if ((int)uVar1 <= (int)uVar7) {
        uVar1 = uVar7;
      }
      FUN_00645390(param_2,uVar1,0x10);
    }
    param_2[1] = uVar7;
    return;
  }
  local_3c = pfVar2 + -4;
  local_38 = pfVar2;
LAB_00778dd9:
  if ((float *)*param_2 <= local_3c) {
    pfVar4 = local_3c;
    do {
      if (*pfVar4 < *pfVar2 - 0.01) break;
      if ((pfVar4[2] - pfVar2[2]) * (pfVar4[2] - pfVar2[2]) +
          (*pfVar4 - *pfVar2) * (*pfVar4 - *pfVar2) +
          (pfVar4[1] - pfVar2[1]) * (pfVar4[1] - pfVar2[1]) < param_1) {
        iVar6 = iVar5 + -1;
        if (3 < iVar5) goto LAB_00778e7b;
        goto LAB_00778fce;
      }
      pfVar4 = pfVar4 + -4;
    } while ((float *)*param_2 <= pfVar4);
  }
  *pfVar8 = *pfVar2;
  local_38 = pfVar8 + 4;
  local_3c = local_3c + 4;
  pfVar8[1] = pfVar2[1];
  pfVar8[2] = pfVar2[2];
  pfVar8[3] = pfVar2[3];
  pfVar3 = pfVar2;
  pfVar8 = local_38;
  goto LAB_0077902e;
  while( true ) {
    pfVar3 = pfVar2 + 4;
    if (param_1 <=
        (pfVar4[2] - pfVar2[10]) * (pfVar4[2] - pfVar2[10]) +
        (*pfVar4 - pfVar2[8]) * (*pfVar4 - pfVar2[8]) +
        (pfVar4[1] - pfVar2[9]) * (pfVar4[1] - pfVar2[9])) {
      iVar5 = iVar5 + -1;
      goto LAB_0077902e;
    }
    pfVar3 = pfVar2 + 8;
    if (param_1 <=
        (pfVar4[2] - pfVar2[0xe]) * (pfVar4[2] - pfVar2[0xe]) +
        (*pfVar4 - pfVar2[0xc]) * (*pfVar4 - pfVar2[0xc]) +
        (pfVar4[1] - pfVar2[0xd]) * (pfVar4[1] - pfVar2[0xd])) {
      iVar5 = iVar5 + -2;
      goto LAB_0077902e;
    }
    pfVar3 = pfVar2 + 0xc;
    if (param_1 <=
        (pfVar4[2] - pfVar2[0x12]) * (pfVar4[2] - pfVar2[0x12]) +
        (*pfVar4 - pfVar2[0x10]) * (*pfVar4 - pfVar2[0x10]) +
        (pfVar4[1] - pfVar2[0x11]) * (pfVar4[1] - pfVar2[0x11])) {
      iVar5 = iVar5 + -3;
      goto LAB_0077902e;
    }
    iVar6 = iVar6 + -4;
    pfVar2 = pfVar2 + 0x10;
    iVar5 = iVar5 + -4;
    if (iVar6 < 3) break;
LAB_00778e7b:
    pfVar3 = pfVar2;
    if (param_1 <=
        (pfVar4[2] - pfVar2[6]) * (pfVar4[2] - pfVar2[6]) +
        (*pfVar4 - pfVar2[4]) * (*pfVar4 - pfVar2[4]) +
        (pfVar4[1] - pfVar2[5]) * (pfVar4[1] - pfVar2[5])) goto LAB_0077902e;
  }
LAB_00778fce:
  pfVar3 = pfVar2;
  if (-1 < iVar6) {
    pfVar8 = pfVar2 + 6;
    do {
      if (param_1 <=
          (pfVar4[2] - *pfVar8) * (pfVar4[2] - *pfVar8) +
          (*pfVar4 - pfVar8[-2]) * (*pfVar4 - pfVar8[-2]) +
          (pfVar4[1] - pfVar8[-1]) * (pfVar4[1] - pfVar8[-1])) break;
      pfVar2 = pfVar2 + 4;
      pfVar8 = pfVar8 + 4;
      iVar5 = iVar5 + -1;
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
    pfVar3 = pfVar2;
    pfVar8 = local_38;
  }
LAB_0077902e:
  pfVar2 = pfVar3 + 4;
  iVar5 = iVar5 + -1;
  if (iVar5 < 0) goto LAB_00779041;
  goto LAB_00778dd9;
}

