// FUN_10090bcca  macOS 0x10090bcca

void FUN_10090bcca(long *param_1,float *param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  long lVar5;
  float fVar6;
  
  iVar3 = (int)param_1[0x24];
  fVar6 = *param_2;
  if (0 < iVar3) {
    pfVar4 = (float *)(param_1 + 0x13);
    lVar5 = 0;
    do {
      pfVar4[-2] = fVar6 * pfVar4[-2];
      pfVar4[-1] = param_2[1] * pfVar4[-1];
      *pfVar4 = param_2[2] * *pfVar4;
      lVar5 = lVar5 + 1;
      iVar3 = (int)param_1[0x24];
      fVar6 = *param_2;
      pfVar4 = pfVar4 + 4;
    } while (lVar5 < iVar3);
  }
  cVar2 = (fVar6 < 0.0) + '\x01';
  if (0.0 < param_2[1] || param_2[1] == 0.0) {
    cVar2 = fVar6 < 0.0;
  }
  if ((byte)((param_2[2] <= 0.0 && param_2[2] != 0.0) + cVar2 | 2U) == 3) {
    param_1[0x1a] = param_1[0x1a] ^ 0x8000000080000000;
    param_1[0x1b] = CONCAT44(0x80000000,*(uint *)(param_1 + 0x1b) ^ 0x80000000);
    if (iVar3 == 3) {
      lVar5 = param_1[0x12];
      lVar1 = param_1[0x13];
      param_1[0x13] = param_1[0x17];
      param_1[0x12] = param_1[0x16];
      param_1[0x16] = lVar5;
      param_1[0x17] = lVar1;
    }
    else {
      lVar5 = param_1[0x14];
      lVar1 = param_1[0x15];
      param_1[0x15] = param_1[0x19];
      param_1[0x14] = param_1[0x18];
      param_1[0x18] = lVar5;
      param_1[0x19] = lVar1;
    }
  }
  FUN_10090c132(param_1);
                    /* WARNING: Could not recover jumptable at 0x00010090be2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

