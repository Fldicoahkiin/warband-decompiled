// rglQuad::set_frame(rglMatrix_frame const&)  Windows 0x411830

void __thiscall FUN_00411830(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float local_14;
  
  iVar10 = 0;
  if (0 < param_1[0x45]) {
    pfVar9 = (float *)(param_1 + 0x23);
    do {
      iVar10 = iVar10 + 1;
      fVar1 = param_2[5];
      fVar2 = param_2[1];
      fVar3 = param_2[9];
      fVar4 = param_2[0xd];
      fVar5 = param_2[6];
      fVar6 = param_2[2];
      fVar7 = param_2[10];
      fVar8 = param_2[0xe];
      pfVar9[-0x12] =
           *pfVar9 * param_2[8] + pfVar9[-2] * *param_2 + param_2[4] * pfVar9[-1] + param_2[0xc];
      pfVar9[-0x11] = fVar3 * *pfVar9 + pfVar9[-2] * fVar2 + pfVar9[-1] * fVar1 + fVar4;
      pfVar9[-0x10] = fVar7 * *pfVar9 + pfVar9[-2] * fVar6 + fVar5 * pfVar9[-1] + fVar8;
      pfVar9[-0xf] = local_14;
      pfVar9 = pfVar9 + 4;
    } while (iVar10 < param_1[0x45]);
  }
  param_1[0x31] =
       (int)(((float)param_1[0x1b] - (float)param_1[0x17]) *
             ((float)param_1[0x16] - (float)param_1[0x12]) -
            ((float)param_1[0x1a] - (float)param_1[0x16]) *
            ((float)param_1[0x17] - (float)param_1[0x13]));
  param_1[0x32] =
       (int)(((float)param_1[0x19] - (float)param_1[0x15]) *
             ((float)param_1[0x17] - (float)param_1[0x13]) -
            ((float)param_1[0x15] - (float)param_1[0x11]) *
            ((float)param_1[0x1b] - (float)param_1[0x17]));
  param_1[0x33] =
       (int)(((float)param_1[0x15] - (float)param_1[0x11]) *
             ((float)param_1[0x1a] - (float)param_1[0x16]) -
            ((float)param_1[0x19] - (float)param_1[0x15]) *
            ((float)param_1[0x16] - (float)param_1[0x12]));
  FUN_0040f340((float *)(param_1 + 0x31));
  FUN_00411670();
  (**(code **)(*param_1 + 0x38))();
  return;
}

