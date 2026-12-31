// FUN_1008c6540  macOS 0x1008c6540

void FUN_1008c6540(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  undefined *puVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 *local_258;
  undefined4 local_250;
  uint uStack_24c;
  undefined1 local_238 [520];
  long local_30;
  
  puVar13 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  local_258 = local_238;
  local_250 = 0;
  uStack_24c = 0x80000010;
  iVar12 = *(int *)(param_1 + 0x20);
  iVar14 = iVar12;
  if (0x10 < iVar12) {
    if (iVar12 < 0x20) {
      iVar14 = 0x20;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_258,iVar14,0x20);
    iVar14 = *(int *)(param_1 + 0x20);
  }
  fVar20 = *param_2;
  fVar21 = param_2[1];
  fVar22 = param_2[2];
  fVar17 = param_2[3];
  fVar18 = param_2[4];
  fVar19 = param_2[5];
  fVar23 = param_2[6];
  fVar24 = param_2[7];
  fVar4 = param_2[8];
  fVar5 = param_2[9];
  fVar6 = param_2[10];
  fVar7 = param_2[0xb];
  fVar8 = param_2[0xc];
  fVar9 = param_2[0xd];
  fVar10 = param_2[0xe];
  fVar11 = param_2[0xf];
  iVar14 = iVar14 * 2;
  pfVar15 = (float *)(local_258 + (long)iVar14 * 0x10 + -0x10);
  pfVar16 = (float *)((long)iVar14 * 0x10 + -8 + *(long *)(param_1 + 0x18));
  do {
    fVar1 = pfVar16[-2];
    fVar2 = pfVar16[-1];
    fVar3 = *pfVar16;
    *pfVar15 = fVar3 * fVar4 + fVar2 * fVar18 + fVar1 * fVar20 + fVar8;
    pfVar15[1] = fVar3 * fVar5 + fVar2 * fVar19 + fVar1 * fVar21 + fVar9;
    pfVar15[2] = fVar3 * fVar6 + fVar2 * fVar23 + fVar1 * fVar22 + fVar10;
    pfVar15[3] = fVar3 * fVar7 + fVar2 * fVar24 + fVar1 * fVar17 + fVar11;
    iVar14 = iVar14 + -1;
    pfVar15 = pfVar15 + -4;
    pfVar16 = pfVar16 + -4;
  } while (0 < iVar14);
  fVar20 = 3.40282e+38;
  fVar21 = 3.40282e+38;
  fVar22 = 3.40282e+38;
  fVar17 = -3.40282e+38;
  fVar18 = -3.40282e+38;
  fVar19 = -3.40282e+38;
  fVar23 = 0.0;
  if (iVar12 < 1) {
    fVar24 = 0.0;
  }
  else {
    pfVar15 = (float *)(local_258 + 0x1c);
    fVar23 = 0.0;
    iVar14 = 0;
    fVar24 = 0.0;
    do {
      fVar4 = pfVar15[-3];
      if (fVar4 <= fVar20) {
        fVar20 = fVar4;
      }
      fVar5 = pfVar15[-2];
      if (fVar5 <= fVar21) {
        fVar21 = fVar5;
      }
      fVar6 = pfVar15[-1];
      if (fVar6 <= fVar22) {
        fVar22 = fVar6;
      }
      fVar7 = *pfVar15;
      if (fVar7 <= fVar24) {
        fVar24 = fVar7;
      }
      fVar8 = pfVar15[-7];
      fVar9 = pfVar15[-6];
      if (fVar8 <= fVar20) {
        fVar20 = fVar8;
      }
      if (fVar9 <= fVar21) {
        fVar21 = fVar9;
      }
      fVar10 = pfVar15[-5];
      if (fVar10 <= fVar22) {
        fVar22 = fVar10;
      }
      fVar11 = pfVar15[-4];
      if (fVar11 <= fVar24) {
        fVar24 = fVar11;
      }
      if (fVar17 <= fVar4) {
        fVar17 = fVar4;
      }
      if (fVar18 <= fVar5) {
        fVar18 = fVar5;
      }
      if (fVar19 <= fVar6) {
        fVar19 = fVar6;
      }
      if (fVar23 <= fVar7) {
        fVar23 = fVar7;
      }
      if (fVar17 <= fVar8) {
        fVar17 = fVar8;
      }
      if (fVar18 <= fVar9) {
        fVar18 = fVar9;
      }
      if (fVar19 <= fVar10) {
        fVar19 = fVar10;
      }
      if (fVar23 <= fVar11) {
        fVar23 = fVar11;
      }
      iVar14 = iVar14 + 1;
      pfVar15 = pfVar15 + 8;
    } while (iVar14 < iVar12);
  }
  *param_3 = fVar20;
  param_3[1] = fVar21;
  param_3[2] = fVar22;
  param_3[3] = fVar24;
  param_3[4] = fVar17;
  param_3[5] = fVar18;
  param_3[6] = fVar19;
  param_3[7] = fVar23;
  local_250 = 0;
  if (-1 < (int)uStack_24c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_258,(ulong)uStack_24c << 5);
  }
  if (*(long *)puVar13 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

