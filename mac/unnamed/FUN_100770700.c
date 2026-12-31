// FUN_100770700  macOS 0x100770700

void FUN_100770700(long param_1,float *param_2,undefined8 param_3,undefined1 *param_4,ulong param_5)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  undefined *puVar4;
  byte bVar5;
  undefined1 *puVar6;
  byte bVar7;
  long lVar8;
  undefined1 *puVar9;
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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  puVar4 = PTR____stack_chk_guard_100c10798;
  lVar3 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar9 = (undefined1 *)(-(ulong)(param_5 == 0) | param_5);
  if (puVar9 <= param_4) {
switchD_100770770_caseD_3:
    if (*(long *)puVar4 != lVar3) {
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
switchD_100770770_default:
  puVar6 = param_4;
  switch(*param_4) {
  case 0:
    do {
      fVar16 = ABS(*(float *)(puVar6 + 0x10));
      fVar12 = *(float *)(puVar6 + 0x14);
      fVar10 = ABS(*(float *)(puVar6 + 0x18));
      fVar14 = ABS(*(float *)(puVar6 + 0x20));
      fVar18 = ABS(*(float *)(puVar6 + 0x24));
      lVar8 = (ulong)*(uint *)(puVar6 + 4) * 0x20;
      fVar11 = *(float *)(param_1 + 100 + lVar8);
      fVar13 = *(float *)(param_1 + 0x68 + lVar8);
      fVar15 = fVar14 * fVar13 + fVar16 * fVar11;
      fVar17 = fVar18 * fVar13 + ABS(fVar12) * fVar11;
      fVar19 = ABS(*(float *)(puVar6 + 0x28));
      if ((byte)((!NAN(*(float *)(puVar6 + 0x18)) << 2 |
                 (!NAN(fVar12) && !NAN(fVar12)) * '\x02' | !NAN(*(float *)(puVar6 + 0x10))) &
                 ((fVar10 < 1e+06) << 2 | (ABS(fVar12) < 1e+06) * '\x02' | fVar16 < 1e+06) &
                 (!NAN(*(float *)(puVar6 + 0x28)) << 2 |
                 !NAN(*(float *)(puVar6 + 0x24)) * '\x02' | !NAN(*(float *)(puVar6 + 0x20))) &
                ((fVar19 < 1e+06) << 2 | (fVar18 < 1e+06) * '\x02' | fVar14 < 1e+06)) != 7) {
        *(undefined8 *)(puVar6 + 0x10) = 0x3f800000;
        *(undefined8 *)(puVar6 + 0x18) = 0;
        *(undefined8 *)(puVar6 + 0x20) = 0x3f800000;
        *(undefined8 *)(puVar6 + 0x28) = 0;
      }
      fVar12 = fVar11 * fVar10 + fVar13 * fVar19;
      bVar5 = 2;
      if (1.0 < fVar17) {
        bVar5 = 0;
      }
      bVar7 = 4;
      if (1.0 < fVar12) {
        bVar7 = 0;
      }
      if ((byte)(bVar5 | fVar15 <= 1.0 | bVar7) == 7) {
        fVar11 = *(float *)(param_1 + 0x70 + lVar8);
        if ((byte)((fVar12 <= fVar11) << 2 | (fVar17 <= fVar11) * '\x02' | fVar15 <= fVar11) == 7) {
          *(undefined8 *)(puVar6 + 0x28) = 0;
          *(undefined8 *)(puVar6 + 0x20) = 0;
          *(undefined8 *)(puVar6 + 0x18) = 0;
          *(undefined8 *)(puVar6 + 0x10) = 0;
        }
        else {
          fVar12 = *(float *)(param_1 + 0x6c + lVar8);
          *(float *)(puVar6 + 0x20) = *(float *)(puVar6 + 0x20) * fVar12;
          *(float *)(puVar6 + 0x24) = *(float *)(puVar6 + 0x24) * fVar12;
          *(float *)(puVar6 + 0x28) = *(float *)(puVar6 + 0x28) * fVar12;
          *(float *)(puVar6 + 0x2c) = *(float *)(puVar6 + 0x2c) * fVar12;
          *(float *)(puVar6 + 0x10) = *(float *)(puVar6 + 0x10) * fVar12;
          *(float *)(puVar6 + 0x14) = *(float *)(puVar6 + 0x14) * fVar12;
          *(float *)(puVar6 + 0x18) = *(float *)(puVar6 + 0x18) * fVar12;
          *(float *)(puVar6 + 0x1c) = *(float *)(puVar6 + 0x1c) * fVar12;
        }
      }
      fVar27 = *(float *)(puVar6 + 0x10) - *(float *)(puVar6 + 0x40);
      fVar29 = *(float *)(puVar6 + 0x14) - *(float *)(puVar6 + 0x44);
      fVar24 = *(float *)(puVar6 + 0x18) - *(float *)(puVar6 + 0x48);
      fVar26 = *(float *)(puVar6 + 0x1c) - *(float *)(puVar6 + 0x4c);
      fVar21 = *(float *)(puVar6 + 0x20) - *(float *)(puVar6 + 0x50);
      fVar22 = *(float *)(puVar6 + 0x24) - *(float *)(puVar6 + 0x54);
      fVar23 = *(float *)(puVar6 + 0x28) - *(float *)(puVar6 + 0x58);
      fVar25 = *(float *)(puVar6 + 0x2c) - *(float *)(puVar6 + 0x5c);
      fVar16 = *(float *)(param_1 + 0x30) * fVar27 + *(float *)(puVar6 + 0x40);
      *(float *)(puVar6 + 0x40) = fVar16;
      fVar28 = *(float *)(puVar6 + 0x44) + fVar29 * *(float *)(param_1 + 0x34);
      *(float *)(puVar6 + 0x44) = fVar28;
      fVar19 = *(float *)(puVar6 + 0x48) + fVar24 * *(float *)(param_1 + 0x38);
      *(float *)(puVar6 + 0x48) = fVar19;
      fVar20 = fVar26 * *(float *)(param_1 + 0x3c) + *(float *)(puVar6 + 0x4c);
      *(float *)(puVar6 + 0x4c) = fVar20;
      fVar14 = *(float *)(param_1 + 0x30) * fVar21 + *(float *)(puVar6 + 0x50);
      *(float *)(puVar6 + 0x50) = fVar14;
      fVar15 = *(float *)(puVar6 + 0x54) + fVar22 * *(float *)(param_1 + 0x34);
      *(float *)(puVar6 + 0x54) = fVar15;
      fVar18 = *(float *)(puVar6 + 0x58) + fVar23 * *(float *)(param_1 + 0x38);
      *(float *)(puVar6 + 0x58) = fVar18;
      fVar17 = fVar25 * *(float *)(param_1 + 0x3c) + *(float *)(puVar6 + 0x5c);
      *(float *)(puVar6 + 0x5c) = fVar17;
      fVar11 = param_2[1];
      fVar13 = param_2[2];
      fVar10 = param_2[3];
      fVar12 = *(float *)(puVar6 + 8);
      *(float *)(puVar6 + 0x10) = fVar16 + fVar27 + fVar12 * *param_2;
      *(float *)(puVar6 + 0x14) = fVar28 + fVar29 + fVar12 * fVar11;
      *(float *)(puVar6 + 0x18) = fVar19 + fVar24 + fVar12 * fVar13;
      *(float *)(puVar6 + 0x1c) = fVar20 + fVar26 + fVar12 * fVar10;
      *(float *)(puVar6 + 0x20) = fVar14 + fVar21;
      *(float *)(puVar6 + 0x24) = fVar15 + fVar22;
      *(float *)(puVar6 + 0x28) = fVar18 + fVar23;
      *(float *)(puVar6 + 0x2c) = fVar17 + fVar25;
      param_4 = puVar6 + 0x80;
    } while ((puVar6[0x80] == '\0') && (puVar6 = param_4, param_4 < puVar9));
    goto LAB_100770dea;
  case 2:
    fVar12 = *(float *)(param_4 + 0x10);
    fVar18 = ABS(*(float *)(param_4 + 0x14));
    fVar10 = ABS(*(float *)(param_4 + 0x18));
    fVar14 = ABS(*(float *)(param_4 + 0x20));
    fVar16 = ABS(*(float *)(param_4 + 0x24));
    lVar8 = (ulong)*(uint *)(param_4 + 4) * 0x20;
    fVar11 = *(float *)(param_1 + 100 + lVar8);
    fVar13 = *(float *)(param_1 + 0x68 + lVar8);
    fVar15 = fVar14 * fVar13 + ABS(fVar12) * fVar11;
    fVar17 = fVar16 * fVar13 + fVar18 * fVar11;
    fVar19 = ABS(*(float *)(param_4 + 0x28));
    pfVar1 = (float *)(param_4 + 0x10);
    pfVar2 = (float *)(param_4 + 0x20);
    if ((byte)((!NAN(*(float *)(param_4 + 0x18)) << 2 |
               !NAN(*(float *)(param_4 + 0x14)) * '\x02' | (!NAN(fVar12) && !NAN(fVar12))) &
               ((fVar10 < 1e+06) << 2 | (fVar18 < 1e+06) * '\x02' | ABS(fVar12) < 1e+06) &
               (!NAN(*(float *)(param_4 + 0x28)) << 2 |
               !NAN(*(float *)(param_4 + 0x24)) * '\x02' | !NAN(*(float *)(param_4 + 0x20))) &
              ((fVar19 < 1e+06) << 2 | (fVar16 < 1e+06) * '\x02' | fVar14 < 1e+06)) != 7) {
      pfVar1[0] = 1.0;
      pfVar1[1] = 0.0;
      *(undefined8 *)(param_4 + 0x18) = 0;
      pfVar2[0] = 1.0;
      pfVar2[1] = 0.0;
      *(undefined8 *)(param_4 + 0x28) = 0;
    }
    fVar12 = fVar11 * fVar10 + fVar13 * fVar19;
    bVar5 = 2;
    if (1.0 < fVar17) {
      bVar5 = 0;
    }
    bVar7 = 4;
    if (1.0 < fVar12) {
      bVar7 = 0;
    }
    if ((byte)(bVar5 | fVar15 <= 1.0 | bVar7) == 7) {
      fVar11 = *(float *)(param_1 + 0x70 + lVar8);
      if ((byte)((fVar12 <= fVar11) << 2 | (fVar17 <= fVar11) * '\x02' | fVar15 <= fVar11) == 7) {
        *(undefined8 *)(param_4 + 0x28) = 0;
        *(undefined8 *)(param_4 + 0x20) = 0;
        *(undefined8 *)(param_4 + 0x18) = 0;
        pfVar1[0] = 0.0;
        pfVar1[1] = 0.0;
      }
      else {
        fVar12 = *(float *)(param_1 + 0x6c + lVar8);
        *pfVar2 = *pfVar2 * fVar12;
        *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) * fVar12;
        *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) * fVar12;
        *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) * fVar12;
        *pfVar1 = *pfVar1 * fVar12;
        *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) * fVar12;
        *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) * fVar12;
        *(float *)(param_4 + 0x1c) = *(float *)(param_4 + 0x1c) * fVar12;
      }
    }
    break;
  case 3:
    goto switchD_100770770_caseD_3;
  default:
    goto switchD_100770770_default;
  }
  fVar22 = *(float *)(param_4 + 0x10) - *(float *)(param_4 + 0x40);
  fVar23 = *(float *)(param_4 + 0x14) - *(float *)(param_4 + 0x44);
  fVar25 = *(float *)(param_4 + 0x18) - *(float *)(param_4 + 0x48);
  fVar27 = *(float *)(param_4 + 0x1c) - *(float *)(param_4 + 0x4c);
  fVar18 = *(float *)(param_4 + 0x20) - *(float *)(param_4 + 0x50);
  fVar19 = *(float *)(param_4 + 0x24) - *(float *)(param_4 + 0x54);
  fVar20 = *(float *)(param_4 + 0x28) - *(float *)(param_4 + 0x58);
  fVar21 = *(float *)(param_4 + 0x2c) - *(float *)(param_4 + 0x5c);
  fVar10 = *(float *)(param_1 + 0x30) * fVar22 + *(float *)(param_4 + 0x40);
  *(float *)(param_4 + 0x40) = fVar10;
  fVar29 = *(float *)(param_4 + 0x44) + fVar23 * *(float *)(param_1 + 0x34);
  *(float *)(param_4 + 0x44) = fVar29;
  fVar16 = *(float *)(param_4 + 0x48) + fVar25 * *(float *)(param_1 + 0x38);
  *(float *)(param_4 + 0x48) = fVar16;
  fVar17 = fVar27 * *(float *)(param_1 + 0x3c) + *(float *)(param_4 + 0x4c);
  *(float *)(param_4 + 0x4c) = fVar17;
  fVar11 = *(float *)(param_1 + 0x30) * fVar18 + *(float *)(param_4 + 0x50);
  *(float *)(param_4 + 0x50) = fVar11;
  fVar13 = *(float *)(param_4 + 0x54) + fVar19 * *(float *)(param_1 + 0x34);
  *(float *)(param_4 + 0x54) = fVar13;
  fVar15 = *(float *)(param_4 + 0x58) + fVar20 * *(float *)(param_1 + 0x38);
  *(float *)(param_4 + 0x58) = fVar15;
  fVar14 = fVar21 * *(float *)(param_1 + 0x3c) + *(float *)(param_4 + 0x5c);
  *(float *)(param_4 + 0x5c) = fVar14;
  fVar12 = *(float *)(param_4 + 8);
  *(float *)(param_4 + 0x10) = fVar10 + fVar22 + fVar12 * 0.0;
  *(float *)(param_4 + 0x14) = fVar29 + fVar23 + fVar12 * 0.0;
  *(float *)(param_4 + 0x18) = fVar16 + fVar25 + fVar12 * 0.0;
  *(float *)(param_4 + 0x1c) = fVar17 + fVar27 + fVar12 * 0.0;
  *(float *)(param_4 + 0x20) = fVar11 + fVar18;
  *(float *)(param_4 + 0x24) = fVar13 + fVar19;
  *(float *)(param_4 + 0x28) = fVar15 + fVar20;
  *(float *)(param_4 + 0x2c) = fVar14 + fVar21;
  param_4 = param_4 + 0x80;
LAB_100770dea:
  if (param_4 < puVar9) goto switchD_100770770_default;
  goto switchD_100770770_caseD_3;
}

