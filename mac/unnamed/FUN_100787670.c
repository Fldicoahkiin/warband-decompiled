// FUN_100787670  macOS 0x100787670

undefined4 FUN_100787670(int *param_1)

{
  int *piVar1;
  float *pfVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  char cVar11;
  char cVar12;
  undefined8 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  float fVar19;
  long lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  piVar1 = param_1 + 1;
  pfVar2 = (float *)(param_1 + 8);
  pauVar4 = (undefined1 (*) [16])(param_1 + 0x28);
  piVar5 = param_1 + 0x30;
  piVar6 = param_1 + 0x40;
  piVar3 = param_1 + 0x10;
  pfVar7 = (float *)(param_1 + 0x2c);
  param_1[0x5d] = 0;
LAB_10078774b:
  iVar16 = *param_1;
  uVar14 = param_1[1];
  switch(iVar16 * 8 | uVar14) {
  case 9:
switchD_10078776e_caseD_9:
    param_1[0x48] = (int)((float)param_1[8] - (float)param_1[0x28]);
    param_1[0x49] = (int)((float)param_1[9] - (float)param_1[0x29]);
    param_1[0x4a] = (int)((float)param_1[10] - (float)param_1[0x2a]);
    param_1[0x4b] = (int)((float)param_1[0xb] - (float)param_1[0x2b]);
LAB_100788335:
    param_1[0x5c] = param_1[1];
    return 0;
  case 10:
    goto switchD_10078776e_caseD_a;
  case 0xb:
    goto switchD_10078776e_caseD_b;
  case 0xc:
    iVar16 = FUN_100786ec0(pfVar2,pauVar4);
    if (iVar16 < 0) {
      return 1;
    }
    param_1[1] = uVar14 - 1;
    uVar13 = *(undefined8 *)(param_1 + 0x36);
    *(undefined8 *)(param_1 + (long)iVar16 * 4 + 0x28) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + (long)iVar16 * 4 + 0x28 + 2) = uVar13;
    uVar13 = *(undefined8 *)(param_1 + 0x46);
    *(undefined8 *)(param_1 + (long)iVar16 * 4 + 0x38) = *(undefined8 *)(param_1 + 0x44);
    *(undefined8 *)(param_1 + (long)iVar16 * 4 + 0x38 + 2) = uVar13;
switchD_10078776e_caseD_b:
    iVar16 = FUN_100784640((long)param_1,pfVar2,(float *)pauVar4,1);
    if (iVar16 == 7) goto LAB_100788335;
    iVar16 = (int)(char)(&DAT_100b4ab60)[iVar16];
    if (iVar16 < 0) {
      iVar16 = iVar16 + 8;
      if (iVar16 != 7) {
        param_1[1] = param_1[1] + -1;
        uVar13 = *(undefined8 *)(param_1 + 0x32);
        *(undefined8 *)(param_1 + (long)iVar16 * 4 + 0x28) = *(undefined8 *)piVar5;
        *(undefined8 *)(param_1 + (long)iVar16 * 4 + 0x28 + 2) = uVar13;
        uVar13 = *(undefined8 *)(param_1 + 0x42);
        *(undefined8 *)(param_1 + (long)iVar16 * 4 + 0x38) = *(undefined8 *)piVar6;
        *(undefined8 *)(param_1 + (long)iVar16 * 4 + 0x38 + 2) = uVar13;
switchD_10078776e_caseD_a:
        fVar19 = (float)param_1[0x28];
        fVar22 = (float)param_1[0x2c] - fVar19;
        fVar24 = (float)param_1[0x29];
        fVar30 = (float)param_1[0x2d] - fVar24;
        fVar29 = (float)param_1[0x2a];
        fVar27 = (float)param_1[0x2e] - fVar29;
        fVar32 = (float)param_1[8];
        fVar8 = (float)param_1[9];
        fVar31 = (float)param_1[0x2c] - fVar32;
        fVar25 = (float)param_1[0x2d] - fVar8;
        fVar9 = (float)param_1[10];
        fVar33 = (float)param_1[0x2e] - fVar9;
        fVar26 = fVar27 * fVar33 + fVar30 * fVar25 + fVar22 * fVar31;
        fVar23 = fVar19 - fVar32;
        fVar21 = fVar24 - fVar8;
        fVar28 = fVar29 - fVar9;
        if (fVar26 < 0.0 == fVar27 * fVar28 + fVar30 * fVar21 + fVar22 * fVar23 < 0.0) {
          if (fVar26 < 0.0) {
            uVar13 = *(undefined8 *)(param_1 + 0x2e);
            *(undefined8 *)*pauVar4 = *(undefined8 *)pfVar7;
            *(undefined8 *)(param_1 + 0x2a) = uVar13;
            *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x3c);
            *(undefined8 *)(param_1 + 0x3a) = *(undefined8 *)(param_1 + 0x3e);
            fVar19 = (float)param_1[0x28];
            fVar24 = (float)param_1[0x29];
            fVar29 = (float)param_1[0x2a];
          }
          param_1[1] = param_1[1] + -1;
          param_1[0x48] = (int)(fVar32 - fVar19);
          param_1[0x49] = (int)(fVar8 - fVar24);
          param_1[0x4a] = (int)(fVar9 - fVar29);
          param_1[0x4b] = (int)((float)param_1[0xb] - (float)param_1[0x2b]);
        }
        else {
          fVar24 = fVar27 * fVar27 + fVar30 * fVar30 + fVar22 * fVar22;
          fVar19 = (float)(0x5f375a86U - ((int)fVar24 >> 1) & (int)fVar24 + 0x7f800000 >> 0x1f);
          fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar24 * 0.5 * fVar19;
          fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar24 * 0.5 * fVar19;
          fVar24 = fVar25 * fVar28 - fVar21 * fVar33;
          fVar32 = fVar33 * fVar23 - fVar28 * fVar31;
          fVar29 = fVar31 * fVar21 - fVar23 * fVar25;
          param_1[0x48] = (int)(fVar29 * fVar19 * fVar30 - fVar32 * fVar19 * fVar27);
          param_1[0x49] = (int)(fVar19 * fVar27 * fVar24 - fVar29 * fVar19 * fVar22);
          param_1[0x4a] = (int)(fVar32 * fVar19 * fVar22 - fVar24 * fVar19 * fVar30);
          param_1[0x4b] = 0;
        }
        goto LAB_100788335;
      }
LAB_100787f9b:
      param_1[0] = 1;
      param_1[1] = 1;
      goto switchD_10078776e_caseD_9;
    }
    lVar20 = (long)iVar16;
    cVar11 = (&DAT_100b4ab68)[lVar20];
    lVar17 = (long)cVar11;
    cVar12 = (&DAT_100b4ab6a)[lVar20];
    lVar18 = (long)cVar12;
    fVar19 = (float)param_1[lVar20 * 4 + 0x28];
    fVar24 = (float)param_1[lVar20 * 4 + 0x29];
    fVar29 = (float)param_1[8];
    fVar32 = (float)param_1[9];
    fVar8 = (float)param_1[10];
    fVar9 = (float)param_1[lVar20 * 4 + 0x2a];
    fVar21 = (float)param_1[lVar17 * 4 + 0x28];
    fVar22 = (float)param_1[lVar17 * 4 + 0x29];
    fVar23 = (float)param_1[lVar17 * 4 + 0x2a];
    fVar25 = (float)param_1[lVar18 * 4 + 0x28];
    fVar26 = (float)param_1[lVar18 * 4 + 0x29];
    fVar27 = (float)param_1[lVar18 * 4 + 0x2a];
    param_1[1] = 2;
    if (0.0 <= (fVar23 - fVar9) * (fVar8 - fVar9) +
               (fVar22 - fVar24) * (fVar32 - fVar24) + (fVar21 - fVar19) * (fVar29 - fVar19)) {
      uVar13 = *(undefined8 *)(param_1 + 0x32);
      *(undefined8 *)(param_1 + lVar18 * 4 + 0x28) = *(undefined8 *)piVar5;
      *(undefined8 *)(param_1 + lVar18 * 4 + 0x28 + 2) = uVar13;
      uVar13 = *(undefined8 *)(param_1 + 0x42);
      *(undefined8 *)(param_1 + lVar18 * 4 + 0x38) = *(undefined8 *)piVar6;
      *(undefined8 *)(param_1 + lVar18 * 4 + 0x38 + 2) = uVar13;
    }
    else {
      uVar13 = *(undefined8 *)(param_1 + 0x32);
      *(undefined8 *)(param_1 + lVar17 * 4 + 0x28) = *(undefined8 *)piVar5;
      *(undefined8 *)(param_1 + lVar17 * 4 + 0x28 + 2) = uVar13;
      uVar13 = *(undefined8 *)(param_1 + 0x42);
      *(undefined8 *)(param_1 + lVar17 * 4 + 0x38) = *(undefined8 *)piVar6;
      *(undefined8 *)(param_1 + lVar17 * 4 + 0x38 + 2) = uVar13;
      if ((fVar8 - fVar9) * (fVar27 - fVar9) +
          (fVar32 - fVar24) * (fVar26 - fVar24) + (fVar29 - fVar19) * (fVar25 - fVar19) < 0.0) {
        iVar16 = (int)cVar11;
        if ((int)cVar12 != param_1[1]) {
          iVar16 = (int)cVar12;
        }
        iVar15 = param_1[1] + -1;
        param_1[1] = iVar15;
        uVar13 = *(undefined8 *)(param_1 + (long)iVar15 * 4 + 0x28 + 2);
        *(undefined8 *)(param_1 + (long)iVar16 * 4 + 0x28) =
             *(undefined8 *)(param_1 + (long)iVar15 * 4 + 0x28);
        *(undefined8 *)(param_1 + (long)iVar16 * 4 + 0x28 + 2) = uVar13;
        uVar13 = *(undefined8 *)(param_1 + (long)param_1[1] * 4 + 0x38 + 2);
        *(undefined8 *)(param_1 + (long)iVar16 * 4 + 0x38) =
             *(undefined8 *)(param_1 + (long)param_1[1] * 4 + 0x38);
        *(undefined8 *)(param_1 + (long)iVar16 * 4 + 0x38 + 2) = uVar13;
      }
    }
    goto LAB_10078774b;
  default:
    return 1;
  case 0x11:
    goto switchD_10078776e_caseD_11;
  case 0x12:
    break;
  case 0x13:
    iVar16 = FUN_100784a60(param_1,pfVar2,pauVar4,param_1,piVar1,param_1[0x5c] == 2,1);
    if (iVar16 != 2) {
      if (iVar16 == 1) {
        return 1;
      }
      goto LAB_100788335;
    }
    break;
  case 0x19:
    goto switchD_10078776e_caseD_19;
  case 0x1a:
    iVar16 = FUN_100784a60(param_1,pauVar4,pfVar2,piVar1,param_1,param_1[0x5c] == 2,0xffffffff);
    if (iVar16 == 1) {
      return 1;
    }
    if (iVar16 != 2) goto LAB_100788335;
    break;
  case 0x21:
    iVar15 = FUN_100786ec0(pauVar4,pfVar2);
    if (iVar15 < 0) {
      return 1;
    }
    *param_1 = iVar16 + -1;
    uVar13 = *(undefined8 *)(param_1 + 0x16);
    *(undefined8 *)(param_1 + (long)iVar15 * 4 + 8) = *(undefined8 *)(param_1 + 0x14);
    *(undefined8 *)(param_1 + (long)iVar15 * 4 + 8 + 2) = uVar13;
switchD_10078776e_caseD_19:
    iVar16 = FUN_100784640((long)param_1,(float *)pauVar4,pfVar2,-1);
    if (iVar16 != 7) {
      iVar16 = (int)(char)(&DAT_100b4ab60)[iVar16];
      if (-1 < iVar16) goto code_r0x000100787aee;
      if (iVar16 + 8 == 7) goto LAB_100787f9b;
      *param_1 = *param_1 + -1;
      uVar13 = *(undefined8 *)(param_1 + 0x12);
      *(undefined8 *)(param_1 + (long)(iVar16 + 8) * 4 + 8) = *(undefined8 *)piVar3;
      *(undefined8 *)(param_1 + (long)(iVar16 + 8) * 4 + 8 + 2) = uVar13;
switchD_10078776e_caseD_11:
      fVar19 = (float)param_1[8];
      fVar24 = (float)param_1[9];
      fVar33 = (float)param_1[0xc] - fVar19;
      fVar30 = (float)param_1[0xd] - fVar24;
      fVar9 = (float)param_1[10];
      fVar23 = (float)param_1[0xe] - fVar9;
      fVar29 = (float)param_1[0x28];
      fVar31 = (float)param_1[0xc] - fVar29;
      fVar32 = (float)param_1[0x29];
      fVar21 = (float)param_1[0xd] - fVar32;
      fVar8 = (float)param_1[0x2a];
      fVar28 = (float)param_1[0xe] - fVar8;
      fVar25 = fVar23 * fVar28 + fVar30 * fVar21 + fVar33 * fVar31;
      fVar26 = fVar19 - fVar29;
      fVar22 = fVar24 - fVar32;
      fVar27 = fVar9 - fVar8;
      if (fVar25 < 0.0 == fVar23 * fVar27 + fVar30 * fVar22 + fVar33 * fVar26 < 0.0) {
        if (fVar25 < 0.0) {
          *(undefined8 *)pfVar2 = *(undefined8 *)(param_1 + 0xc);
          *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 0xe);
          *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x1c);
          *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_1 + 0x1e);
          fVar19 = (float)param_1[8];
          fVar24 = (float)param_1[9];
          fVar9 = (float)param_1[10];
        }
        *param_1 = *param_1 + -1;
        param_1[0x48] = (int)(fVar19 - fVar29);
        param_1[0x49] = (int)(fVar24 - fVar32);
        param_1[0x4a] = (int)(fVar9 - fVar8);
        param_1[0x4b] = (int)((float)param_1[0xb] - (float)param_1[0x2b]);
      }
      else {
        fVar24 = fVar23 * fVar23 + fVar30 * fVar30 + fVar33 * fVar33;
        fVar19 = (float)(0x5f375a86U - ((int)fVar24 >> 1) & (int)fVar24 + 0x7f800000 >> 0x1f);
        fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar24 * 0.5 * fVar19;
        fVar24 = fVar19 * 1.5 - fVar19 * fVar19 * fVar24 * 0.5 * fVar19;
        fVar19 = fVar21 * fVar27 - fVar22 * fVar28;
        fVar29 = fVar28 * fVar26 - fVar27 * fVar31;
        fVar32 = fVar31 * fVar22 - fVar26 * fVar21;
        param_1[0x48] = (int)(fVar29 * fVar24 * fVar23 - fVar32 * fVar24 * fVar30);
        param_1[0x49] = (int)(fVar32 * fVar24 * fVar33 - fVar24 * fVar23 * fVar19);
        param_1[0x4a] = (int)(fVar19 * fVar24 * fVar30 - fVar29 * fVar24 * fVar33);
        param_1[0x4b] = 0;
      }
    }
    goto LAB_100788335;
  }
  local_48 = (float)param_1[0xc] - *pfVar2;
  fStack_44 = (float)param_1[0xd] - (float)param_1[9];
  fStack_40 = (float)param_1[0xe] - (float)param_1[10];
  fStack_3c = (float)param_1[0xf] - (float)param_1[0xb];
  auVar10 = *pauVar4;
  local_58 = *pfVar7 - auVar10._0_4_;
  fStack_54 = (float)param_1[0x2d] - auVar10._4_4_;
  fStack_50 = (float)param_1[0x2e] - auVar10._8_4_;
  fStack_4c = (float)param_1[0x2f] - auVar10._12_4_;
  uVar14 = FUN_100808890(pfVar2,&local_48,pauVar4,&local_58,param_1 + 0x4c);
  if (uVar14 == 0) {
    fVar24 = fStack_44 * fStack_50 - fStack_40 * fStack_54;
    fVar29 = fStack_40 * local_58 - fStack_50 * local_48;
    fVar19 = fStack_54 * local_48 - fStack_44 * local_58;
    param_1[0x48] = (int)fVar24;
    param_1[0x49] = (int)fVar29;
    param_1[0x4a] = (int)fVar19;
    param_1[0x4b] = 0;
    if ((int)(((float)param_1[10] - (float)param_1[0x2a]) * fVar19 +
             ((float)param_1[9] - (float)param_1[0x29]) * fVar29 +
             ((float)param_1[8] - (float)param_1[0x28]) * fVar24) < 0) {
      param_1[0x48] = (int)-fVar24;
      param_1[0x49] = (int)-fVar29;
      param_1[0x4a] = (int)-fVar19;
      param_1[0x4b] = -0x80000000;
    }
    else {
      param_1[0x48] = (int)fVar24;
    }
    goto LAB_100788335;
  }
  if ((uVar14 & 1) == 0) {
    if ((uVar14 & 2) != 0) goto LAB_100787a3f;
  }
  else {
    *(undefined8 *)pfVar2 = *(undefined8 *)(param_1 + 0xc);
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 0xe);
LAB_100787a3f:
    *param_1 = 1;
  }
  if ((uVar14 & 4) == 0) {
    if ((uVar14 & 8) == 0) goto LAB_10078774b;
  }
  else {
    uVar13 = *(undefined8 *)(param_1 + 0x2e);
    *(undefined8 *)*pauVar4 = *(undefined8 *)pfVar7;
    *(undefined8 *)(param_1 + 0x2a) = uVar13;
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x3c);
    *(undefined8 *)(param_1 + 0x3a) = *(undefined8 *)(param_1 + 0x3e);
  }
  *piVar1 = 1;
  goto LAB_10078774b;
code_r0x000100787aee:
  lVar20 = (long)iVar16;
  cVar11 = (&DAT_100b4ab68)[lVar20];
  lVar17 = (long)cVar11;
  cVar12 = (&DAT_100b4ab6a)[lVar20];
  lVar18 = (long)cVar12;
  fVar19 = (float)param_1[lVar20 * 4 + 8];
  fVar24 = (float)param_1[lVar20 * 4 + 9];
  fVar29 = (float)param_1[0x28];
  fVar32 = (float)param_1[0x29];
  fVar8 = (float)param_1[0x2a];
  fVar9 = (float)param_1[lVar20 * 4 + 10];
  fVar21 = (float)param_1[lVar17 * 4 + 8];
  fVar22 = (float)param_1[lVar17 * 4 + 9];
  fVar23 = (float)param_1[lVar17 * 4 + 10];
  fVar25 = (float)param_1[lVar18 * 4 + 8];
  fVar26 = (float)param_1[lVar18 * 4 + 9];
  fVar27 = (float)param_1[lVar18 * 4 + 10];
  *param_1 = 2;
  if (0.0 <= (fVar23 - fVar9) * (fVar8 - fVar9) +
             (fVar22 - fVar24) * (fVar32 - fVar24) + (fVar21 - fVar19) * (fVar29 - fVar19)) {
    uVar13 = *(undefined8 *)(param_1 + 0x12);
    *(undefined8 *)(param_1 + lVar18 * 4 + 8) = *(undefined8 *)piVar3;
    *(undefined8 *)(param_1 + lVar18 * 4 + 8 + 2) = uVar13;
  }
  else {
    uVar13 = *(undefined8 *)(param_1 + 0x12);
    *(undefined8 *)(param_1 + lVar17 * 4 + 8) = *(undefined8 *)piVar3;
    *(undefined8 *)(param_1 + lVar17 * 4 + 8 + 2) = uVar13;
    if ((fVar8 - fVar9) * (fVar27 - fVar9) +
        (fVar32 - fVar24) * (fVar26 - fVar24) + (fVar29 - fVar19) * (fVar25 - fVar19) < 0.0) {
      iVar16 = (int)cVar11;
      if ((int)cVar12 != *param_1) {
        iVar16 = (int)cVar12;
      }
      iVar15 = *param_1 + -1;
      *param_1 = iVar15;
      uVar13 = *(undefined8 *)(param_1 + (long)iVar15 * 4 + 8 + 2);
      *(undefined8 *)(param_1 + (long)iVar16 * 4 + 8) =
           *(undefined8 *)(param_1 + (long)iVar15 * 4 + 8);
      *(undefined8 *)(param_1 + (long)iVar16 * 4 + 8 + 2) = uVar13;
    }
  }
  goto LAB_10078774b;
}

