// FUN_00501020  Windows 0x501020

void __fastcall FUN_00501020(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *local_8;
  
  iVar2 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    local_8 = (float *)(param_1 + 0xa54);
    do {
      iVar4 = 0;
      pfVar3 = local_8;
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        do {
          if (pfVar3[1] + *pfVar3 < 0.5) {
            DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
            fVar1 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) *
                    (1.0 - *pfVar3) * *(float *)(&DAT_00f92040 + param_1) * 0.7;
            pfVar3[0xe] = fVar1 + pfVar3[0xe];
            pfVar3[-0x11] = fVar1 + pfVar3[-0x11];
          }
          iVar4 = iVar4 + 1;
          pfVar3 = pfVar3 + 0x2447;
        } while (iVar4 <= *(int *)(param_1 + 0x9f8));
      }
      iVar2 = iVar2 + 1;
      local_8 = local_8 + 0x25;
    } while (iVar2 <= *(int *)(param_1 + 0x9fc));
  }
  return;
}

