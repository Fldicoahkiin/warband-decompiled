// FUN_0064f660  Windows 0x64f660

void FUN_0064f660(int param_1,int param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  uint local_38;
  
  uVar7 = 0;
  if (3 < (int)param_3) {
    iVar8 = (param_3 - 4 >> 2) + 1;
    uVar7 = iVar8 * 4;
    pfVar5 = (float *)(param_1 + 0x28);
    pfVar6 = (float *)(param_2 + 8);
    do {
      fVar1 = 1.0 / pfVar6[-2];
      pfVar5[-10] = fVar1 * pfVar5[-10];
      pfVar5[-9] = pfVar5[-9] * fVar1;
      pfVar5[-8] = pfVar5[-8] * fVar1;
      pfVar5[-7] = pfVar5[-7] * fVar1;
      pfVar5[-2] = fVar1 * pfVar5[-2];
      pfVar5[-1] = pfVar5[-1] * fVar1;
      *pfVar5 = *pfVar5 * fVar1;
      pfVar5[1] = fVar1 * pfVar5[1];
      fVar1 = 1.0 / pfVar6[-1];
      pfVar5[2] = fVar1 * pfVar5[2];
      pfVar5[3] = pfVar5[3] * fVar1;
      pfVar5[4] = fVar1 * pfVar5[4];
      pfVar5[5] = pfVar5[5] * fVar1;
      pfVar5[10] = pfVar5[10] * fVar1;
      pfVar5[0xb] = pfVar5[0xb] * fVar1;
      pfVar5[0xc] = pfVar5[0xc] * fVar1;
      pfVar5[0xd] = fVar1 * pfVar5[0xd];
      fVar1 = 1.0 / *pfVar6;
      pfVar5[0xe] = fVar1 * pfVar5[0xe];
      pfVar5[0xf] = pfVar5[0xf] * fVar1;
      pfVar5[0x10] = pfVar5[0x10] * fVar1;
      pfVar5[0x11] = pfVar5[0x11] * fVar1;
      pfVar5[0x16] = fVar1 * pfVar5[0x16];
      pfVar5[0x17] = fVar1 * pfVar5[0x17];
      iVar8 = iVar8 + -1;
      pfVar5[0x18] = pfVar5[0x18] * fVar1;
      pfVar5[0x19] = fVar1 * pfVar5[0x19];
      fVar1 = 1.0 / pfVar6[1];
      pfVar5[0x1a] = fVar1 * pfVar5[0x1a];
      pfVar5[0x1b] = pfVar5[0x1b] * fVar1;
      pfVar5[0x1c] = fVar1 * pfVar5[0x1c];
      pfVar5[0x1d] = pfVar5[0x1d] * fVar1;
      pfVar5[0x22] = pfVar5[0x22] * fVar1;
      pfVar5[0x23] = pfVar5[0x23] * fVar1;
      pfVar5[0x24] = pfVar5[0x24] * fVar1;
      pfVar5[0x25] = fVar1 * pfVar5[0x25];
      pfVar5 = pfVar5 + 0x30;
      pfVar6 = pfVar6 + 4;
    } while (iVar8 != 0);
  }
  if (uVar7 < param_3) {
    pfVar5 = (float *)(uVar7 * 0x30 + 0x28 + param_1);
    do {
      iVar8 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      fVar1 = 1.0 / *(float *)(param_2 + iVar8);
      pfVar5[-10] = fVar1 * pfVar5[-10];
      pfVar5[-9] = pfVar5[-9] * fVar1;
      pfVar5[-8] = pfVar5[-8] * fVar1;
      pfVar5[-7] = pfVar5[-7] * fVar1;
      pfVar5[-2] = fVar1 * pfVar5[-2];
      pfVar5[-1] = pfVar5[-1] * fVar1;
      *pfVar5 = *pfVar5 * fVar1;
      pfVar5[1] = fVar1 * pfVar5[1];
      pfVar5 = pfVar5 + 0xc;
    } while (uVar7 < param_3);
  }
  local_38 = param_3 >> 2;
  if (local_38 != 0) {
    pfVar5 = (float *)(param_1 + 0x18);
    do {
      fVar9 = (float10)FUN_00623ff0();
      fVar1 = 1.0 / (float)fVar9;
      fVar9 = (float10)FUN_00623ff0();
      fVar2 = 1.0 / (float)fVar9;
      fVar9 = (float10)FUN_00623ff0();
      fVar3 = 1.0 / (float)fVar9;
      fVar9 = (float10)FUN_00623ff0();
      fVar4 = 1.0 / (float)fVar9;
      pfVar5[-2] = fVar1 * pfVar5[-2];
      local_38 = local_38 - 1;
      pfVar5[-1] = pfVar5[-1] * fVar1;
      *pfVar5 = *pfVar5 * fVar1;
      pfVar5[1] = fVar1 * pfVar5[1];
      pfVar5[10] = fVar2 * pfVar5[10];
      pfVar5[0xb] = pfVar5[0xb] * fVar2;
      pfVar5[0xc] = pfVar5[0xc] * fVar2;
      pfVar5[0xd] = fVar2 * pfVar5[0xd];
      pfVar5[0x16] = fVar3 * pfVar5[0x16];
      pfVar5[0x17] = pfVar5[0x17] * fVar3;
      pfVar5[0x18] = pfVar5[0x18] * fVar3;
      pfVar5[0x19] = fVar3 * pfVar5[0x19];
      pfVar5[0x22] = fVar4 * pfVar5[0x22];
      pfVar5[0x23] = pfVar5[0x23] * fVar4;
      pfVar5[0x24] = pfVar5[0x24] * fVar4;
      pfVar5[0x25] = fVar4 * pfVar5[0x25];
      pfVar5 = pfVar5 + 0x30;
    } while (local_38 != 0);
  }
  for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
    FUN_0064f5e0();
  }
  return;
}

