// FUN_10078b040  macOS 0x10078b040

void FUN_10078b040(long param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  plVar2 = *(long **)(param_1 + 400);
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00010078b059. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x98))(plVar2,param_2,param_3,*(code **)(*plVar2 + 0x98));
    return;
  }
  lVar6 = 0;
  fVar10 = 3.40282e+38;
  fVar12 = 3.40282e+38;
  fVar11 = 3.40282e+38;
  fVar7 = 3.40282e+38;
  fVar8 = -3.40282e+38;
  fVar9 = -3.40282e+38;
  fVar13 = -3.40282e+38;
  fVar14 = -3.40282e+38;
  do {
    uVar4 = (ulong)*(ushort *)(param_1 + 0x44 + lVar6);
    fVar21 = 3.40282e+38;
    fVar22 = 3.40282e+38;
    fVar19 = 3.40282e+38;
    fVar20 = 3.40282e+38;
    fVar15 = -3.40282e+38;
    fVar16 = -3.40282e+38;
    fVar17 = -3.40282e+38;
    fVar18 = -3.40282e+38;
    if (uVar4 != 0) {
      lVar3 = *(long *)(param_1 + 0x28 + lVar6);
      lVar5 = uVar4 * 0x20;
      fVar16 = *(float *)(lVar3 + 0x14 + lVar5);
      fVar15 = *(float *)(lVar3 + 0x10 + lVar5);
      fVar17 = *(float *)(lVar3 + 0x18 + lVar5);
      fVar18 = 0.0;
      pfVar1 = (float *)(lVar3 + lVar5);
      fVar19 = *pfVar1;
      fVar20 = pfVar1[1];
      fVar21 = pfVar1[2];
      fVar22 = pfVar1[3];
    }
    if (fVar19 <= fVar10) {
      fVar10 = fVar19;
    }
    if (fVar20 <= fVar12) {
      fVar12 = fVar20;
    }
    if (fVar21 <= fVar11) {
      fVar11 = fVar21;
    }
    if (fVar22 <= fVar7) {
      fVar7 = fVar22;
    }
    if (fVar8 <= fVar15) {
      fVar8 = fVar15;
    }
    if (fVar9 <= fVar16) {
      fVar9 = fVar16;
    }
    if (fVar13 <= fVar17) {
      fVar13 = fVar17;
    }
    if (fVar14 <= fVar18) {
      fVar14 = fVar18;
    }
    lVar6 = lVar6 + 0x28;
  } while (lVar6 != 200);
  *param_2 = fVar10;
  param_2[1] = fVar12;
  param_2[2] = fVar11;
  param_2[3] = fVar7;
  *param_3 = fVar8;
  param_3[1] = fVar9;
  param_3[2] = fVar13;
  param_3[3] = fVar14;
  return;
}

