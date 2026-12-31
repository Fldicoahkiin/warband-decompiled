// InternalInertiaTensorComputer::compVolumeIntegrals(hkGeometry const*, hkVector4f const&)  macOS 0x100732b40

void FUN_100732b40(uint *param_1,long param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long *plVar12;
  int iVar13;
  long lVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar24;
  undefined8 uVar23;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  long local_38;
  
  plVar12 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar13 = *(int *)(param_2 + 0x28);
  param_1[0x20] = 0;
  pfVar1 = (float *)(param_1 + 0x24);
  pfVar2 = (float *)(param_1 + 0x28);
  pfVar3 = (float *)(param_1 + 0x2c);
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  if (iVar13 < 1) {
    fVar24 = 0.0;
    fVar26 = 0.0;
    fVar16 = 0.0;
    fVar17 = 0.0;
    fVar18 = 0.0;
    fVar19 = 0.0;
    fVar20 = 0.0;
    fVar21 = 0.0;
    fVar22 = 0.0;
    fVar25 = 0.0;
    fVar27 = 0.0;
    fVar28 = 0.0;
  }
  else {
    lVar14 = 8;
    do {
      lVar9 = *(long *)(param_2 + 0x10);
      lVar10 = *(long *)(param_2 + 0x20);
      pfVar4 = (float *)(lVar9 + (long)*(int *)(lVar10 + -8 + lVar14) * 0x10);
      local_48 = *param_3;
      fStack_44 = param_3[1];
      fStack_40 = param_3[2];
      fStack_3c = param_3[3];
      local_68 = *pfVar4 + local_48;
      fStack_64 = pfVar4[1] + fStack_44;
      fStack_60 = pfVar4[2] + fStack_40;
      fStack_5c = pfVar4[3] + fStack_3c;
      pfVar4 = (float *)(lVar9 + (long)*(int *)(lVar10 + -4 + lVar14) * 0x10);
      local_58 = *pfVar4 + local_48;
      fStack_54 = pfVar4[1] + fStack_44;
      fStack_50 = pfVar4[2] + fStack_40;
      fStack_4c = pfVar4[3] + fStack_3c;
      pfVar4 = (float *)(lVar9 + (long)*(int *)(lVar10 + lVar14) * 0x10);
      local_48 = *pfVar4 + local_48;
      fStack_44 = pfVar4[1] + fStack_44;
      fStack_40 = pfVar4[2] + fStack_40;
      fStack_3c = pfVar4[3] + fStack_3c;
      local_78 = (fStack_54 - fStack_64) * (fStack_40 - fStack_60) -
                 (fStack_50 - fStack_60) * (fStack_44 - fStack_64);
      fStack_74 = (fStack_50 - fStack_60) * (local_48 - local_68) -
                  (fStack_40 - fStack_60) * (local_58 - local_68);
      fStack_70 = (fStack_44 - fStack_64) * (local_58 - local_68) -
                  (local_48 - local_68) * (fStack_54 - fStack_64);
      fStack_6c = 0.0;
      fVar18 = fStack_70 * fStack_70 + fStack_74 * fStack_74 + local_78 * local_78;
      if (0.0 < fVar18) {
        fVar19 = 1.0 / SQRT(fVar18);
        fVar21 = fVar19 * local_78;
        fVar24 = fVar19 * fStack_74;
        fVar26 = fVar19 * fStack_70;
        fVar19 = fVar19 * 0.0;
        fVar18 = ABS(fVar21);
        fVar20 = ABS(fVar24);
        uVar11 = (uint)(fVar18 <= fVar20);
        if ((float)(~-(uint)(fVar20 < fVar18) & (uint)fVar20 |
                   (uint)fVar18 & -(uint)(fVar20 < fVar18)) <= ABS(fVar26)) {
          uVar11 = 2;
        }
        *param_1 = uVar11;
        local_78 = fVar21;
        fStack_74 = fVar24;
        fStack_70 = fVar26;
        fStack_6c = fVar19;
        FUN_100732810(param_1,&local_68,&local_78);
        uVar11 = param_1[0x15];
        param_1[0x15] = param_1[0x18];
        param_1[0x18] = uVar11;
        uVar5 = param_1[0x16];
        param_1[0x16] = param_1[0x1c];
        param_1[0x1c] = uVar5;
        uVar6 = param_1[0x1a];
        uVar7 = param_1[0x1d];
        param_1[0x1a] = uVar7;
        param_1[0x1d] = uVar6;
        uVar8 = *param_1;
        param_1[0x20] =
             (uint)((float)param_1[(long)(int)(2 - uVar8) + 0x14] * fVar21 + (float)param_1[0x20]);
        if (uVar8 == 1) {
          uVar15 = CONCAT44(param_1[0x1b],uVar11);
          uVar23 = CONCAT44(uVar7,param_1[0x19]);
        }
        else if (uVar8 == 0) {
          uVar23 = CONCAT44(uVar11,uVar7);
          uVar15 = CONCAT44(param_1[0x1b],param_1[0x19]);
        }
        else {
          uVar23 = *(undefined8 *)(param_1 + 0x18);
          uVar15 = *(undefined8 *)(param_1 + 0x1a);
        }
        *pfVar1 = (float)uVar23 * fVar21 + *pfVar1;
        param_1[0x25] = (uint)((float)((ulong)uVar23 >> 0x20) * fVar24 + (float)param_1[0x25]);
        param_1[0x26] = (uint)((float)uVar15 * fVar26 + (float)param_1[0x26]);
        param_1[0x27] = (uint)((float)((ulong)uVar15 >> 0x20) * fVar19 + (float)param_1[0x27]);
        if (uVar8 == 1) {
          uVar23 = CONCAT44(param_1[0x1e],uVar6);
          uVar15 = CONCAT44(param_1[0x1f],uVar5);
        }
        else if (uVar8 == 0) {
          uVar23 = CONCAT44(uVar5,param_1[0x1e]);
          uVar15 = CONCAT44(param_1[0x1f],uVar6);
        }
        else {
          uVar23 = *(undefined8 *)(param_1 + 0x1c);
          uVar15 = *(undefined8 *)(param_1 + 0x1e);
        }
        *pfVar2 = (float)uVar23 * fVar21 + *pfVar2;
        param_1[0x29] = (uint)((float)((ulong)uVar23 >> 0x20) * fVar24 + (float)param_1[0x29]);
        param_1[0x2a] = (uint)((float)uVar15 * fVar26 + (float)param_1[0x2a]);
        param_1[0x2b] = (uint)((float)((ulong)uVar15 >> 0x20) * fVar19 + (float)param_1[0x2b]);
        if (uVar8 == 1) {
          uVar11 = param_1[0x12];
          fVar18 = (float)param_1[0x10];
          uVar5 = param_1[0x11];
LAB_100732ea3:
          uVar15 = CONCAT44(uVar11,uVar5);
        }
        else {
          if (uVar8 == 0) {
            uVar11 = param_1[0x10];
            fVar18 = (float)param_1[0x11];
            uVar5 = param_1[0x12];
            goto LAB_100732ea3;
          }
          uVar15 = *(undefined8 *)(param_1 + 0x10);
          fVar18 = (float)param_1[0x12];
        }
        *pfVar3 = (float)uVar15 * fVar21 + *pfVar3;
        param_1[0x2d] = (uint)((float)((ulong)uVar15 >> 0x20) * fVar24 + (float)param_1[0x2d]);
        param_1[0x2e] = (uint)(fVar18 * fVar26 + (float)param_1[0x2e]);
        param_1[0x2f] = (uint)(fVar18 * fVar19 + (float)param_1[0x2f]);
      }
      lVar14 = lVar14 + 0x10;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    fVar22 = *pfVar1;
    fVar25 = (float)param_1[0x25];
    fVar27 = (float)param_1[0x26];
    fVar28 = (float)param_1[0x27];
    fVar18 = *pfVar2;
    fVar19 = (float)param_1[0x29];
    fVar20 = (float)param_1[0x2a];
    fVar21 = (float)param_1[0x2b];
    fVar24 = *pfVar3;
    fVar26 = (float)param_1[0x2d];
    fVar16 = (float)param_1[0x2e];
    fVar17 = (float)param_1[0x2f];
    plVar12 = (long *)PTR____stack_chk_guard_100c10798;
  }
  *pfVar1 = fVar22 * 0.5;
  param_1[0x25] = (uint)(fVar25 * 0.5);
  param_1[0x26] = (uint)(fVar27 * 0.5);
  param_1[0x27] = (uint)(fVar28 * 0.5);
  *pfVar2 = fVar18 * 0.33333334;
  param_1[0x29] = (uint)(fVar19 * 0.33333334);
  param_1[0x2a] = (uint)(fVar20 * 0.33333334);
  param_1[0x2b] = (uint)(fVar21 * 0.33333334);
  *pfVar3 = fVar24 * 0.5;
  param_1[0x2d] = (uint)(fVar26 * 0.5);
  param_1[0x2e] = (uint)(fVar16 * 0.5);
  param_1[0x2f] = (uint)(fVar17 * 0.5);
  if (*plVar12 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

