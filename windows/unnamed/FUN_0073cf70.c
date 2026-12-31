// FUN_0073cf70  Windows 0x73cf70

void FUN_0073cf70(int param_1,uint param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = param_2 - 1;
  if (3 < (int)param_2) {
    param_2 = param_2 >> 2;
    pfVar1 = (float *)(param_1 + 0x18);
    param_1 = param_2 * 0xc0 + param_1;
    iVar2 = iVar2 + param_2 * -4;
    do {
      param_2 = param_2 - 1;
      pfVar1[-3] = pfVar1[1];
      pfVar1[1] = -(*pfVar1 * param_3[2] + pfVar1[-1] * param_3[1] + pfVar1[-2] * *param_3) *
                  pfVar1[1];
      pfVar1[9] = pfVar1[0xd];
      pfVar1[0xd] = -(pfVar1[0xc] * param_3[2] + pfVar1[10] * *param_3 + pfVar1[0xb] * param_3[1]) *
                    pfVar1[0xd];
      pfVar1[0x15] = pfVar1[0x19];
      pfVar1[0x19] = -(pfVar1[0x18] * param_3[2] +
                      pfVar1[0x16] * *param_3 + pfVar1[0x17] * param_3[1]) * pfVar1[0x19];
      pfVar1[0x21] = pfVar1[0x25];
      pfVar1[0x25] = -(pfVar1[0x24] * param_3[2] +
                      pfVar1[0x22] * *param_3 + pfVar1[0x23] * param_3[1]) * pfVar1[0x25];
      pfVar1 = pfVar1 + 0x30;
    } while (param_2 != 0);
  }
  if (-1 < iVar2) {
    pfVar1 = (float *)(param_1 + 0x18);
    do {
      iVar2 = iVar2 + -1;
      pfVar1[-3] = pfVar1[1];
      pfVar1[1] = -(*pfVar1 * param_3[2] + pfVar1[-1] * param_3[1] + pfVar1[-2] * *param_3) *
                  pfVar1[1];
      pfVar1 = pfVar1 + 0xc;
    } while (-1 < iVar2);
  }
  return;
}

