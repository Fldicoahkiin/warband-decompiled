// FUN_10087fe20  macOS 0x10087fe20

void FUN_10087fe20(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  ulong uVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  iVar9 = *(int *)(param_1 + 0x48) * 4;
  pfVar4 = *(float **)(param_1 + 0x40);
  uVar10 = 0;
  if (0 < iVar9) {
    fVar11 = -3.40282e+38;
    fVar12 = -3.40282e+38;
    fVar13 = -3.40282e+38;
    fVar14 = -3.40282e+38;
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    uVar8 = 0;
    uVar10 = 0;
    pfVar7 = pfVar4;
    do {
      fVar17 = (float)*(undefined8 *)(pfVar7 + 9) * fVar3 +
               (float)*(undefined8 *)(pfVar7 + 5) * fVar2 +
               (float)*(undefined8 *)(pfVar7 + 1) * fVar1;
      fVar18 = (float)((ulong)*(undefined8 *)(pfVar7 + 9) >> 0x20) * fVar3 +
               (float)((ulong)*(undefined8 *)(pfVar7 + 5) >> 0x20) * fVar2 +
               (float)((ulong)*(undefined8 *)(pfVar7 + 1) >> 0x20) * fVar1;
      fVar15 = pfVar7[8] * fVar3 + pfVar7[4] * fVar2 + *pfVar7 * fVar1;
      fVar16 = pfVar7[0xb] * fVar3 + pfVar7[7] * fVar2 + pfVar7[3] * fVar1;
      uVar5 = uVar8;
      switch((fVar14 < fVar16) << 3 |
             (fVar13 < fVar18) << 2 | (fVar12 < fVar17) * '\x02' | fVar11 < fVar15) {
      case '\0':
        goto switchD_10087ff30_caseD_0;
      case '\x01':
        break;
      case '\x02':
switchD_10087ff30_caseD_2:
        uVar5 = uVar8 | 1;
        fVar15 = fVar17;
        break;
      default:
        if (fVar15 <= fVar17) goto switchD_10087ff30_caseD_e;
      case '\r':
        if (fVar15 <= fVar18) {
          if (fVar18 <= fVar16) goto switchD_10087ff30_caseD_8;
switchD_10087ff30_caseD_4:
          uVar5 = uVar8 | 2;
          fVar15 = fVar18;
        }
        else if (fVar15 <= fVar16) {
switchD_10087ff30_caseD_8:
          uVar5 = uVar8 | 3;
LAB_10087ff93:
          fVar15 = fVar16;
        }
        break;
      case '\x04':
        goto switchD_10087ff30_caseD_4;
      case '\b':
        goto switchD_10087ff30_caseD_8;
      case '\x0e':
switchD_10087ff30_caseD_e:
        if (fVar18 < fVar17) {
          if (fVar17 <= fVar16) goto switchD_10087ff30_caseD_8;
          goto switchD_10087ff30_caseD_2;
        }
        if (fVar16 < fVar18) goto switchD_10087ff30_caseD_4;
        uVar5 = uVar8 + 3;
        goto LAB_10087ff93;
      }
      fVar11 = fVar15;
      fVar12 = fVar15;
      fVar13 = fVar15;
      fVar14 = fVar15;
      uVar10 = uVar5;
switchD_10087ff30_caseD_0:
      uVar8 = uVar8 + 4;
      pfVar7 = pfVar7 + 0xc;
    } while ((int)uVar8 < iVar9);
  }
  uVar8 = uVar10 >> 2;
  uVar6 = (ulong)(uVar10 & 3);
  fVar1 = pfVar4[(ulong)uVar8 * 0xc + uVar6 + 4];
  fVar2 = pfVar4[(ulong)uVar8 * 0xc + uVar6 + 8];
  *param_3 = pfVar4[(ulong)uVar8 * 0xc + uVar6];
  param_3[1] = fVar1;
  param_3[2] = fVar2;
  param_3[3] = (float)(uVar10 | 0x3f000000);
  return;
}

