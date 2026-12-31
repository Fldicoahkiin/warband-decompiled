// FUN_10076fee0  macOS 0x10076fee0

void FUN_10076fee0(long param_1,undefined8 param_2,float *param_3,undefined1 *param_4,ulong param_5)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  byte bVar4;
  undefined1 *puVar5;
  byte bVar6;
  long lVar7;
  undefined1 *puVar8;
  long *plVar9;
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
  
  lVar3 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar8 = (undefined1 *)(-(ulong)(param_5 == 0) | param_5);
  plVar9 = (long *)PTR____stack_chk_guard_100c10798;
  if (puVar8 <= param_4) {
switchD_10076ff30_caseD_3:
    if (*plVar9 != lVar3) {
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
switchD_10076ff30_default:
  puVar5 = param_4;
  switch(*param_4) {
  case 0:
    do {
      fVar15 = ABS(*(float *)(puVar5 + 0x10));
      fVar19 = ABS(*(float *)(puVar5 + 0x14));
      fVar10 = ABS(*(float *)(puVar5 + 0x18));
      fVar13 = ABS(*(float *)(puVar5 + 0x20));
      fVar17 = ABS(*(float *)(puVar5 + 0x24));
      lVar7 = (ulong)*(uint *)(puVar5 + 4) * 0x20;
      fVar12 = *(float *)(param_1 + 100 + lVar7);
      fVar11 = *(float *)(param_1 + 0x68 + lVar7);
      fVar14 = fVar13 * fVar11 + fVar15 * fVar12;
      fVar16 = fVar17 * fVar11 + fVar19 * fVar12;
      fVar18 = ABS(*(float *)(puVar5 + 0x28));
      if ((byte)((!NAN(*(float *)(puVar5 + 0x18)) << 2 |
                 !NAN(*(float *)(puVar5 + 0x14)) * '\x02' | !NAN(*(float *)(puVar5 + 0x10))) &
                 ((fVar10 < 1e+06) << 2 | (fVar19 < 1e+06) * '\x02' | fVar15 < 1e+06) &
                 (!NAN(*(float *)(puVar5 + 0x28)) << 2 |
                 !NAN(*(float *)(puVar5 + 0x24)) * '\x02' | !NAN(*(float *)(puVar5 + 0x20))) &
                ((fVar18 < 1e+06) << 2 | (fVar17 < 1e+06) * '\x02' | fVar13 < 1e+06)) != 7) {
        *(undefined8 *)(puVar5 + 0x10) = 0x3f800000;
        *(undefined8 *)(puVar5 + 0x18) = 0;
        *(undefined8 *)(puVar5 + 0x20) = 0x3f800000;
        *(undefined8 *)(puVar5 + 0x28) = 0;
      }
      fVar12 = fVar12 * fVar10 + fVar11 * fVar18;
      bVar4 = 2;
      if (1.0 < fVar16) {
        bVar4 = 0;
      }
      bVar6 = 4;
      if (1.0 < fVar12) {
        bVar6 = 0;
      }
      if ((byte)(bVar4 | fVar14 <= 1.0 | bVar6) == 7) {
        fVar11 = *(float *)(param_1 + 0x70 + lVar7);
        if ((byte)((fVar12 <= fVar11) << 2 | (fVar16 <= fVar11) * '\x02' | fVar14 <= fVar11) == 7) {
          *(undefined8 *)(puVar5 + 0x28) = 0;
          *(undefined8 *)(puVar5 + 0x20) = 0;
          *(undefined8 *)(puVar5 + 0x18) = 0;
          *(undefined8 *)(puVar5 + 0x10) = 0;
        }
        else {
          fVar12 = *(float *)(param_1 + 0x6c + lVar7);
          *(float *)(puVar5 + 0x20) = *(float *)(puVar5 + 0x20) * fVar12;
          *(float *)(puVar5 + 0x24) = *(float *)(puVar5 + 0x24) * fVar12;
          *(float *)(puVar5 + 0x28) = *(float *)(puVar5 + 0x28) * fVar12;
          *(float *)(puVar5 + 0x2c) = *(float *)(puVar5 + 0x2c) * fVar12;
          *(float *)(puVar5 + 0x10) = *(float *)(puVar5 + 0x10) * fVar12;
          *(float *)(puVar5 + 0x14) = *(float *)(puVar5 + 0x14) * fVar12;
          *(float *)(puVar5 + 0x18) = *(float *)(puVar5 + 0x18) * fVar12;
          *(float *)(puVar5 + 0x1c) = *(float *)(puVar5 + 0x1c) * fVar12;
        }
      }
      fVar16 = *(float *)(puVar5 + 0x10) - *(float *)(puVar5 + 0x40);
      fVar17 = *(float *)(puVar5 + 0x14) - *(float *)(puVar5 + 0x44);
      *(float *)(puVar5 + 0x40) = *(float *)(param_1 + 0x30) * fVar16 + *(float *)(puVar5 + 0x40);
      fVar18 = *(float *)(puVar5 + 0x18) - *(float *)(puVar5 + 0x48);
      *(float *)(puVar5 + 0x44) = *(float *)(param_1 + 0x34) * fVar17 + *(float *)(puVar5 + 0x44);
      fVar13 = *(float *)(puVar5 + 0x1c) - *(float *)(puVar5 + 0x4c);
      *(float *)(puVar5 + 0x48) = *(float *)(param_1 + 0x38) * fVar18 + *(float *)(puVar5 + 0x48);
      fVar14 = *(float *)(puVar5 + 0x20) - *(float *)(puVar5 + 0x50);
      *(float *)(puVar5 + 0x4c) = *(float *)(param_1 + 0x3c) * fVar13 + *(float *)(puVar5 + 0x4c);
      fVar15 = *(float *)(puVar5 + 0x24) - *(float *)(puVar5 + 0x54);
      *(float *)(puVar5 + 0x50) = *(float *)(param_1 + 0x30) * fVar14 + *(float *)(puVar5 + 0x50);
      fVar11 = *(float *)(puVar5 + 0x28) - *(float *)(puVar5 + 0x58);
      *(float *)(puVar5 + 0x54) = *(float *)(param_1 + 0x34) * fVar15 + *(float *)(puVar5 + 0x54);
      fVar10 = *(float *)(puVar5 + 0x2c) - *(float *)(puVar5 + 0x5c);
      *(float *)(puVar5 + 0x58) = *(float *)(param_1 + 0x38) * fVar11 + *(float *)(puVar5 + 0x58);
      *(float *)(puVar5 + 0x5c) = *(float *)(param_1 + 0x3c) * fVar10 + *(float *)(puVar5 + 0x5c);
      fVar12 = *param_3;
      *(float *)(puVar5 + 0x40) = fVar12 * *(float *)(puVar5 + 0x40);
      *(float *)(puVar5 + 0x44) = fVar12 * *(float *)(puVar5 + 0x44);
      *(float *)(puVar5 + 0x48) = fVar12 * *(float *)(puVar5 + 0x48);
      *(float *)(puVar5 + 0x4c) = fVar12 * *(float *)(puVar5 + 0x4c);
      fVar12 = *param_3;
      *(float *)(puVar5 + 0x50) = fVar12 * *(float *)(puVar5 + 0x50);
      *(float *)(puVar5 + 0x54) = fVar12 * *(float *)(puVar5 + 0x54);
      *(float *)(puVar5 + 0x58) = fVar12 * *(float *)(puVar5 + 0x58);
      *(float *)(puVar5 + 0x5c) = fVar12 * *(float *)(puVar5 + 0x5c);
      *(float *)(puVar5 + 0x10) = fVar16;
      *(float *)(puVar5 + 0x14) = fVar17;
      *(float *)(puVar5 + 0x18) = fVar18;
      *(float *)(puVar5 + 0x1c) = fVar13;
      *(float *)(puVar5 + 0x20) = fVar14;
      *(float *)(puVar5 + 0x24) = fVar15;
      *(float *)(puVar5 + 0x28) = fVar11;
      *(float *)(puVar5 + 0x2c) = fVar10;
      param_4 = puVar5 + 0x80;
    } while ((puVar5[0x80] == '\0') && (puVar5 = param_4, param_4 < puVar8));
    goto LAB_1007706c3;
  case 1:
    break;
  case 2:
    fVar15 = ABS(*(float *)(param_4 + 0x10));
    fVar19 = ABS(*(float *)(param_4 + 0x14));
    fVar10 = ABS(*(float *)(param_4 + 0x18));
    fVar13 = ABS(*(float *)(param_4 + 0x20));
    fVar17 = ABS(*(float *)(param_4 + 0x24));
    lVar7 = (ulong)*(uint *)(param_4 + 4) * 0x20;
    fVar12 = *(float *)(param_1 + 100 + lVar7);
    fVar11 = *(float *)(param_1 + 0x68 + lVar7);
    fVar14 = fVar13 * fVar11 + fVar15 * fVar12;
    fVar16 = fVar17 * fVar11 + fVar19 * fVar12;
    fVar18 = ABS(*(float *)(param_4 + 0x28));
    pfVar1 = (float *)(param_4 + 0x10);
    pfVar2 = (float *)(param_4 + 0x20);
    if ((byte)((!NAN(*(float *)(param_4 + 0x18)) << 2 |
               !NAN(*(float *)(param_4 + 0x14)) * '\x02' | !NAN(*(float *)(param_4 + 0x10))) &
               ((fVar10 < 1e+06) << 2 | (fVar19 < 1e+06) * '\x02' | fVar15 < 1e+06) &
               (!NAN(*(float *)(param_4 + 0x28)) << 2 |
               !NAN(*(float *)(param_4 + 0x24)) * '\x02' | !NAN(*(float *)(param_4 + 0x20))) &
              ((fVar18 < 1e+06) << 2 | (fVar17 < 1e+06) * '\x02' | fVar13 < 1e+06)) != 7) {
      pfVar1[0] = 1.0;
      pfVar1[1] = 0.0;
      *(undefined8 *)(param_4 + 0x18) = 0;
      pfVar2[0] = 1.0;
      pfVar2[1] = 0.0;
      *(undefined8 *)(param_4 + 0x28) = 0;
    }
    fVar12 = fVar12 * fVar10 + fVar11 * fVar18;
    bVar4 = 2;
    if (1.0 < fVar16) {
      bVar4 = 0;
    }
    bVar6 = 4;
    if (1.0 < fVar12) {
      bVar6 = 0;
    }
    if ((byte)(bVar4 | fVar14 <= 1.0 | bVar6) == 7) {
      fVar11 = *(float *)(param_1 + 0x70 + lVar7);
      if ((byte)((fVar12 <= fVar11) << 2 | (fVar16 <= fVar11) * '\x02' | fVar14 <= fVar11) == 7) {
        *(undefined8 *)(param_4 + 0x28) = 0;
        *(undefined8 *)(param_4 + 0x20) = 0;
        *(undefined8 *)(param_4 + 0x18) = 0;
        pfVar1[0] = 0.0;
        pfVar1[1] = 0.0;
        plVar9 = (long *)PTR____stack_chk_guard_100c10798;
      }
      else {
        fVar12 = *(float *)(param_1 + 0x6c + lVar7);
        *pfVar2 = *pfVar2 * fVar12;
        *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) * fVar12;
        *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) * fVar12;
        *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) * fVar12;
        *pfVar1 = *pfVar1 * fVar12;
        *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) * fVar12;
        *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) * fVar12;
        *(float *)(param_4 + 0x1c) = *(float *)(param_4 + 0x1c) * fVar12;
        plVar9 = (long *)PTR____stack_chk_guard_100c10798;
      }
    }
    else {
      plVar9 = (long *)PTR____stack_chk_guard_100c10798;
    }
    break;
  case 3:
    goto switchD_10076ff30_caseD_3;
  default:
    goto switchD_10076ff30_default;
  }
  fVar17 = *(float *)(param_4 + 0x10) - *(float *)(param_4 + 0x40);
  fVar18 = *(float *)(param_4 + 0x14) - *(float *)(param_4 + 0x44);
  *(float *)(param_4 + 0x40) = *(float *)(param_1 + 0x30) * fVar17 + *(float *)(param_4 + 0x40);
  fVar15 = *(float *)(param_4 + 0x18) - *(float *)(param_4 + 0x48);
  *(float *)(param_4 + 0x44) = *(float *)(param_1 + 0x34) * fVar18 + *(float *)(param_4 + 0x44);
  fVar16 = *(float *)(param_4 + 0x1c) - *(float *)(param_4 + 0x4c);
  *(float *)(param_4 + 0x48) = *(float *)(param_1 + 0x38) * fVar15 + *(float *)(param_4 + 0x48);
  fVar13 = *(float *)(param_4 + 0x20) - *(float *)(param_4 + 0x50);
  *(float *)(param_4 + 0x4c) = *(float *)(param_1 + 0x3c) * fVar16 + *(float *)(param_4 + 0x4c);
  fVar14 = *(float *)(param_4 + 0x24) - *(float *)(param_4 + 0x54);
  *(float *)(param_4 + 0x50) = *(float *)(param_1 + 0x30) * fVar13 + *(float *)(param_4 + 0x50);
  fVar10 = *(float *)(param_4 + 0x28) - *(float *)(param_4 + 0x58);
  *(float *)(param_4 + 0x54) = *(float *)(param_1 + 0x34) * fVar14 + *(float *)(param_4 + 0x54);
  fVar11 = *(float *)(param_4 + 0x2c) - *(float *)(param_4 + 0x5c);
  *(float *)(param_4 + 0x58) = *(float *)(param_1 + 0x38) * fVar10 + *(float *)(param_4 + 0x58);
  *(float *)(param_4 + 0x5c) = *(float *)(param_1 + 0x3c) * fVar11 + *(float *)(param_4 + 0x5c);
  fVar12 = *param_3;
  *(float *)(param_4 + 0x40) = fVar12 * *(float *)(param_4 + 0x40);
  *(float *)(param_4 + 0x44) = fVar12 * *(float *)(param_4 + 0x44);
  *(float *)(param_4 + 0x48) = fVar12 * *(float *)(param_4 + 0x48);
  *(float *)(param_4 + 0x4c) = fVar12 * *(float *)(param_4 + 0x4c);
  fVar12 = *param_3;
  *(float *)(param_4 + 0x50) = fVar12 * *(float *)(param_4 + 0x50);
  *(float *)(param_4 + 0x54) = fVar12 * *(float *)(param_4 + 0x54);
  *(float *)(param_4 + 0x58) = fVar12 * *(float *)(param_4 + 0x58);
  *(float *)(param_4 + 0x5c) = fVar12 * *(float *)(param_4 + 0x5c);
  *(float *)(param_4 + 0x10) = fVar17;
  *(float *)(param_4 + 0x14) = fVar18;
  *(float *)(param_4 + 0x18) = fVar15;
  *(float *)(param_4 + 0x1c) = fVar16;
  *(float *)(param_4 + 0x20) = fVar13;
  *(float *)(param_4 + 0x24) = fVar14;
  *(float *)(param_4 + 0x28) = fVar10;
  *(float *)(param_4 + 0x2c) = fVar11;
  param_4 = param_4 + 0x80;
LAB_1007706c3:
  if (param_4 < puVar8) goto switchD_10076ff30_default;
  goto switchD_10076ff30_caseD_3;
}

