// FUN_00598040  Windows 0x598040

/* WARNING: Removing unreachable block (ram,0x00598355) */
/* WARNING: Removing unreachable block (ram,0x00598364) */
/* WARNING: Removing unreachable block (ram,0x00598366) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00598040(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  float fStack_10;
  
  uVar14 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar14) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar14);
  }
  uVar8 = FUN_004a1f70(uVar14);
  uVar14 = *(uint *)(param_1 + 0x6cc);
  iVar9 = (uVar8 & 0xf) * 0x5d28;
  iVar13 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar8 >> 4) * 4);
  fVar1 = *(float *)(iVar13 + 0x130 + iVar9);
  iVar9 = iVar13 + 0x130 + iVar9;
  fVar2 = *(float *)(iVar9 + 4);
  fVar3 = *(float *)(iVar9 + 8);
  if (*(uint *)(param_1 + 0x140c4) <= uVar14) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar14);
  }
  FUN_004a1f70(uVar14);
  iVar9 = FUN_0055b430(0x10);
  fStack_10 = ((float)iVar9 * 0.125 + 1.0) * _DAT_00a6f194;
  cVar7 = FUN_004a1d20();
  if (cVar7 == '\0') {
    fStack_10 = fStack_10 * 0.3;
  }
  uVar14 = *(uint *)(param_1 + 0x6cc);
  fStack_10 = fStack_10 * fStack_10;
  if (*(uint *)(param_1 + 0x140c4) <= uVar14) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar14);
  }
  FUN_004a1f70(uVar14);
  iVar9 = FUN_0055b430(0x10);
  if (iVar9 == 0) {
    fStack_10 = -0.1;
  }
  pfVar10 = *(float **)(param_1 + 0x14164);
  if (pfVar10 < *(float **)(param_1 + 0x14168)) {
    do {
      pfVar10[5] = pfVar10[5] + param_4;
      if ((((uint)pfVar10[6] & 0x20000000) == 0) &&
         (fVar6 = *pfVar10 - fVar1, fVar5 = pfVar10[1] - fVar2, fVar4 = pfVar10[2] - fVar3,
         fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5 < fStack_10)) {
        pfVar10[6] = (float)((uint)pfVar10[6] | 0x20000000);
      }
      pfVar10 = pfVar10 + 0x17;
    } while (pfVar10 < *(float **)(param_1 + 0x14168));
  }
  uVar14 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar14) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar14);
  }
  FUN_004a1f70(uVar14);
  iVar9 = FUN_0055b430(0x10);
  uVar14 = (*(int *)(param_1 + 0x14168) - *(int *)(param_1 + 0x14164)) / 0x5c - 1;
  iVar13 = 0;
  fStack_10 = 0.0;
  if (-1 < (int)uVar14) {
    iVar11 = uVar14 * 0x5c;
    param_4 = (float)iVar11;
    do {
      if (*(float *)(*(int *)(param_1 + 0x14164) + 0x14 + iVar13) <=
          (float)(((int)*(short *)(*(int *)(param_1 + 0x14164) + iVar13 + 0x1a) & 0xfU) + 0x10) *
          0.03125 * ((float)iVar9 + 8.0)) {
        fStack_10 = (float)((int)fStack_10 + 1);
        iVar13 = iVar13 + 0x5c;
      }
      else {
        puVar15 = (undefined4 *)(*(int *)(param_1 + 0x14164) + iVar11);
        uVar14 = uVar14 - 1;
        iVar11 = (int)param_4 + -0x5c;
        puVar16 = (undefined4 *)(*(int *)(param_1 + 0x14164) + iVar13);
        for (iVar12 = 0x17; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar16 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar16 = puVar16 + 1;
        }
        param_4 = (float)iVar11;
      }
    } while ((int)fStack_10 <= (int)uVar14);
  }
  iVar13 = *(int *)(param_1 + 0x14168) - *(int *)(param_1 + 0x14164);
  iVar9 = iVar13 * -0x4de9bd37;
  if (uVar14 < iVar13 / 0x5c - 1U) {
    iVar9 = *(int *)(param_1 + 0x14168);
    iVar13 = (uVar14 + 1) * 0x5c + *(int *)(param_1 + 0x14164);
    if (iVar13 != iVar9) {
      *(int *)(param_1 + 0x14168) = iVar13;
    }
  }
  return iVar9;
}

