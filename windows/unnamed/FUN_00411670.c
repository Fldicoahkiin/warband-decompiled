// FUN_00411670  Windows 0x411670

void __fastcall FUN_00411670(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float local_24;
  float local_14;
  
  iVar9 = *(int *)(param_1 + 0x114);
  iVar8 = 0;
  if (0 < iVar9) {
    pfVar11 = (float *)(param_1 + 0xdc);
    do {
      iVar8 = iVar8 + 1;
      iVar10 = (iVar8 % iVar9) * 0x10;
      iVar9 = iVar10 + 0x44 + param_1;
      fVar5 = *(float *)(iVar10 + 0x44 + param_1) - pfVar11[-0x26];
      fVar6 = *(float *)(iVar9 + 4) - pfVar11[-0x25];
      fVar7 = *(float *)(iVar9 + 8) - pfVar11[-0x24];
      fVar1 = *(float *)(param_1 + 0xcc);
      fVar2 = *(float *)(param_1 + 0xc4);
      fVar3 = *(float *)(param_1 + 0xc4);
      fVar4 = *(float *)(param_1 + 200);
      pfVar11[-2] = fVar7 * *(float *)(param_1 + 200) - fVar6 * *(float *)(param_1 + 0xcc);
      pfVar11[-1] = fVar5 * fVar1 - fVar2 * fVar7;
      *pfVar11 = fVar3 * fVar6 - fVar5 * fVar4;
      pfVar11[1] = local_24;
      fVar1 = *pfVar11 * *pfVar11 + pfVar11[-2] * pfVar11[-2] + pfVar11[-1] * pfVar11[-1];
      pfVar11[1] = fVar1;
      if (fVar1 <= 0.0) {
        pfVar11[-2] = 0.0;
        pfVar11[-1] = 1.0;
        *pfVar11 = 0.0;
        pfVar11[1] = local_14;
      }
      else {
        fVar12 = (float10)FUN_00623ff0();
        fVar1 = 1.0 / (float)fVar12;
        pfVar11[-2] = fVar1 * pfVar11[-2];
        pfVar11[-1] = pfVar11[-1] * fVar1;
        *pfVar11 = fVar1 * *pfVar11;
      }
      iVar9 = *(int *)(param_1 + 0x114);
      pfVar11 = pfVar11 + 4;
    } while (iVar8 < iVar9);
  }
  return;
}

