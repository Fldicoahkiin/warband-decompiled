// FUN_100979efc  macOS 0x100979efc

void FUN_100979efc(long param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  long lVar4;
  int iVar5;
  float *pfVar6;
  long lVar7;
  float fVar8;
  
  iVar2 = *(int *)(param_1 + 0xb64);
  if (-1 < iVar2) {
    iVar5 = *(int *)(param_1 + 0xb60);
    pfVar6 = (float *)(param_1 + 0xbf4);
    lVar7 = 0;
    do {
      if (-1 < iVar5) {
        lVar4 = -1;
        pfVar3 = pfVar6;
        do {
          if (pfVar3[-0xd] + pfVar3[-0xe] < 0.5) {
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            fVar8 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) *
                    (1.0 - pfVar3[-0xe]) * *(float *)(param_1 + 0xf921b0) * 0.7;
            *pfVar3 = *pfVar3 + fVar8;
            pfVar3[-0x1f] = fVar8 + pfVar3[-0x1f];
            iVar5 = *(int *)(param_1 + 0xb60);
          }
          lVar4 = lVar4 + 1;
          pfVar3 = pfVar3 + 0x2447;
        } while (lVar4 < iVar5);
        iVar2 = *(int *)(param_1 + 0xb64);
      }
      pfVar6 = pfVar6 + 0x25;
      bVar1 = lVar7 < iVar2;
      lVar7 = lVar7 + 1;
    } while (bVar1);
  }
  return;
}

