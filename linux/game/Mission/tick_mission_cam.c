// Mission::tick_mission_cam(float&)  Linux 0xef3aa0

/* Mission::tick_mission_cam(float&) */

float * Mission::tick_mission_cam(float *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  int *piVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *in_RDX;
  long lVar13;
  float *pfVar14;
  long lVar15;
  int iVar16;
  long in_RSI;
  long in_FS_OFFSET;
  uint uVar17;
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
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(in_RSI + 0xdb68) < 0) {
    if (*(float *)(in_RSI + 0xdb74) <= 0.0) {
      uVar6 = *(undefined8 *)(in_RSI + 0xdb10);
      fVar18 = *(float *)(in_RSI + 0xdb00);
      fVar20 = *(float *)(in_RSI + 0xdafc);
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(in_RSI + 0xdb08);
      *(undefined8 *)(param_1 + 6) = uVar6;
      uVar6 = *(undefined8 *)(in_RSI + 0xdae8);
      uVar7 = *(undefined8 *)(in_RSI + 0xdaf0);
      fVar19 = *(float *)(in_RSI + 0xdaf8);
      param_1[10] = -fVar18;
      *(undefined8 *)param_1 = uVar6;
      *(undefined8 *)(param_1 + 2) = uVar7;
      uVar6 = *(undefined8 *)(in_RSI + 0xdb18);
      param_1[9] = -fVar20;
      uVar7 = *(undefined8 *)(in_RSI + 0xdb20);
      fVar18 = *(float *)(in_RSI + 0xdb6c);
      param_1[8] = -fVar19;
      *(undefined8 *)(param_1 + 0xc) = uVar6;
      *in_RDX = fVar18;
      *(undefined8 *)(param_1 + 0xe) = uVar7;
    }
    else {
      fVar18 = ((float)((&rgl_cur_msec)[*(int *)(in_RSI + 0xdb78)] - *(long *)(in_RSI + 0xdb80)) /
               100000.0) / *(float *)(in_RSI + 0xdb74);
      if (0 < *(int *)(in_RSI + 0xdb90)) {
        fVar20 = (float)*(int *)(in_RSI + 0xdb90) * 3.1415927;
        fVar18 = atanf((fVar18 - 0.5) * fVar20);
        fVar20 = atanf(fVar20 * 0.5);
        fVar18 = fVar18 / (fVar20 + fVar20) + 0.5;
      }
      if (fVar18 < 1.0) {
        fVar24 = 1.0 - fVar18;
        fVar20 = *(float *)(in_RSI + 0xdb5c);
        fVar19 = *(float *)(in_RSI + 0xdb58);
        fVar25 = *(float *)(in_RSI + 0xdb1c);
        param_1[0xe] = *(float *)(in_RSI + 0xdb20) * fVar24 + *(float *)(in_RSI + 0xdb60) * fVar18;
        fVar21 = *(float *)(in_RSI + 0xdb18);
        fVar22 = *(float *)(in_RSI + 0xdb00);
        param_1[0xd] = fVar25 * fVar24 + fVar20 * fVar18;
        fVar20 = *(float *)(in_RSI + 0xdb40);
        fVar25 = *(float *)(in_RSI + 0xdaf8);
        param_1[0xc] = fVar21 * fVar24 + fVar19 * fVar18;
        fVar19 = *(float *)(in_RSI + 0xdb3c);
        fVar21 = *(float *)(in_RSI + 0xdafc);
        fVar23 = *(float *)(in_RSI + 0xdb38);
        param_1[10] = -(fVar22 * fVar24 + fVar20 * fVar18);
        fVar20 = *(float *)(in_RSI + 0xdb10);
        fVar22 = *(float *)(in_RSI + 0xdb48);
        param_1[9] = -(fVar21 * fVar24 + fVar19 * fVar18);
        fVar19 = *(float *)(in_RSI + 0xdb50);
        param_1[8] = -(fVar23 * fVar18 + fVar25 * fVar24);
        fVar25 = *(float *)(in_RSI + 0xdb0c);
        fVar21 = *(float *)(in_RSI + 0xdb4c);
        param_1[6] = fVar20 * fVar24 + fVar19 * fVar18;
        fVar20 = *(float *)(in_RSI + 0xdaf0);
        fVar19 = *(float *)(in_RSI + 0xdb08);
        param_1[5] = fVar25 * fVar24 + fVar21 * fVar18;
        fVar25 = *(float *)(in_RSI + 0xdb30);
        param_1[4] = fVar19 * fVar24 + fVar22 * fVar18;
        fVar19 = *(float *)(in_RSI + 0xdb2c);
        fVar21 = *(float *)(in_RSI + 0xdaec);
        fVar22 = *(float *)(in_RSI + 0xdb28);
        fVar23 = *(float *)(in_RSI + 0xdb70);
        param_1[2] = fVar20 * fVar24 + fVar25 * fVar18;
        fVar20 = *(float *)(in_RSI + 0xdae8);
        fVar25 = *(float *)(in_RSI + 0xdb6c);
        param_1[1] = fVar21 * fVar24 + fVar19 * fVar18;
        *param_1 = fVar20 * fVar24 + fVar22 * fVar18;
        *in_RDX = fVar18 * fVar23 + fVar24 * fVar25;
      }
      else {
        fVar18 = *(float *)(in_RSI + 0xdb70);
        *(float *)(in_RSI + 0xdb6c) = fVar18;
        *(undefined8 *)(in_RSI + 0xdae8) = *(undefined8 *)(in_RSI + 0xdb28);
        *(undefined8 *)(in_RSI + 0xdaf0) = *(undefined8 *)(in_RSI + 0xdb30);
        *(undefined8 *)(in_RSI + 0xdaf8) = *(undefined8 *)(in_RSI + 0xdb38);
        fVar20 = *(float *)(in_RSI + 0xdaf8);
        *(undefined8 *)(in_RSI + 0xdb00) = *(undefined8 *)(in_RSI + 0xdb40);
        uVar6 = *(undefined8 *)(in_RSI + 0xdb48);
        fVar19 = *(float *)(in_RSI + 0xdb00);
        param_1[9] = -*(float *)(in_RSI + 0xdafc);
        *(undefined8 *)(in_RSI + 0xdb08) = uVar6;
        uVar6 = *(undefined8 *)(in_RSI + 0xdb50);
        uVar7 = *(undefined8 *)(in_RSI + 0xdb08);
        param_1[8] = -fVar20;
        param_1[10] = -fVar19;
        *(undefined8 *)(in_RSI + 0xdb10) = uVar6;
        uVar6 = *(undefined8 *)(in_RSI + 0xdb58);
        uVar1 = *(undefined8 *)(in_RSI + 0xdb10);
        *(undefined8 *)(param_1 + 4) = uVar7;
        uVar7 = *(undefined8 *)(in_RSI + 0xdae8);
        *(undefined8 *)(in_RSI + 0xdb18) = uVar6;
        uVar6 = *(undefined8 *)(in_RSI + 0xdb60);
        *(undefined8 *)(param_1 + 6) = uVar1;
        uVar1 = *(undefined8 *)(in_RSI + 0xdaf0);
        *(undefined8 *)param_1 = uVar7;
        *(undefined8 *)(in_RSI + 0xdb20) = uVar6;
        *(undefined8 *)(param_1 + 2) = uVar1;
        uVar6 = *(undefined8 *)(in_RSI + 0xdb18);
        uVar7 = *(undefined8 *)(in_RSI + 0xdb20);
        *in_RDX = fVar18;
        *(undefined4 *)(in_RSI + 0xdb74) = 0;
        *(undefined8 *)(param_1 + 0xc) = uVar6;
        *(undefined8 *)(param_1 + 0xe) = uVar7;
      }
    }
    goto LAB_00ef3b23;
  }
  lVar13 = *(long *)(actions + (long)*(int *)(in_RSI + 0xdb68) * 0x148 + 0x98);
  fVar18 = (float)((&rgl_cur_msec)[*(int *)(in_RSI + 0xdb78)] - *(long *)(in_RSI + 0xdb80)) /
           100000.0;
  if (*(float *)(lVar13 + 0x18) < fVar18) {
    *(undefined4 *)(in_RSI + 0xdae4) = 0;
    goto LAB_00ef3b23;
  }
  lVar2 = *(long *)(lVar13 + 0x20);
  plVar3 = *(long **)(lVar2 + 0xb0);
  piVar4 = (int *)plVar3[1];
  iVar10 = (int)plVar3[2];
  fVar20 = (float)*piVar4;
  fVar18 = (float)*(int *)(lVar13 + 0x28) +
           (fVar18 * (float)(*(int *)(lVar13 + 0x2c) - *(int *)(lVar13 + 0x28))) /
           *(float *)(lVar13 + 0x18);
  if (fVar20 <= fVar18) {
    uVar17 = -(uint)((float)piVar4[(long)iVar10 + -1] <= fVar18);
    fVar20 = (float)(~uVar17 & (uint)fVar18 | (uint)(float)piVar4[(long)iVar10 + -1] & uVar17);
  }
  if (iVar10 + -1 < 1) {
LAB_00ef3f28:
    iVar12 = iVar10 + -2;
    iVar10 = iVar10 + -1;
    iVar8 = 0;
    while (iVar8 < iVar12) {
      iVar11 = iVar10 + iVar8 >> 1;
      if ((float)piVar4[iVar11] <= fVar20) {
        iVar8 = iVar11;
      }
      else {
        iVar12 = iVar11 + -1;
        iVar10 = iVar11;
      }
    }
    lVar13 = (long)iVar8;
    iVar16 = piVar4[lVar13];
    iVar11 = piVar4[lVar13 + 1];
    fVar19 = (float)iVar16;
  }
  else {
    lVar13 = 0;
    iVar8 = 0;
    fVar19 = (float)*piVar4;
    if (fVar20 < fVar19) goto LAB_00ef3f28;
    iVar12 = piVar4[1];
    iVar16 = *piVar4;
    iVar11 = iVar12;
    if ((float)iVar12 <= fVar20) {
      if ((iVar10 + -2 < 1) || ((float)piVar4[2] <= fVar20)) goto LAB_00ef3f28;
      lVar13 = 1;
      iVar11 = piVar4[2];
      iVar8 = 1;
      iVar16 = iVar12;
      fVar19 = (float)iVar12;
    }
  }
  pfVar14 = (float *)(lVar13 * 0x10 + *plVar3);
  pfVar9 = (float *)((long)(iVar8 + 1) * 0x10 + *plVar3);
  fVar20 = (fVar20 - fVar19) / (float)(iVar11 - iVar16);
  if (pfVar14[2] * pfVar9[2] + pfVar14[1] * pfVar9[1] + pfVar14[3] * pfVar9[3] + *pfVar14 * *pfVar9
      < 0.0) {
    fVar19 = -1.0;
  }
  else {
    fVar19 = 1.0;
  }
  fVar19 = fVar19 * fVar20;
  fVar25 = 1.0 - fVar20;
  fVar21 = pfVar9[2] * fVar19 + pfVar14[2] * fVar25;
  fVar22 = pfVar9[1] * fVar19 + pfVar14[1] * fVar25;
  fVar23 = pfVar9[3] * fVar19 + pfVar14[3] * fVar25;
  fVar19 = fVar19 * *pfVar9 + *pfVar14 * fVar25;
  fVar26 = fVar21 + fVar21;
  fVar24 = fVar23 + fVar23;
  fVar28 = (fVar22 + fVar22) * fVar22;
  fVar27 = (fVar22 + fVar22) * fVar19;
  *(float *)(in_RSI + 0xdae8) = 1.0 - (fVar26 * fVar21 + fVar23 * fVar24);
  *(float *)(in_RSI + 0xdaec) = fVar26 * fVar22 + fVar19 * fVar24;
  *(float *)(in_RSI + 0xdb08) = fVar22 * fVar24 + fVar26 * fVar19;
  *(float *)(in_RSI + 0xdaf0) = fVar22 * fVar24 - fVar26 * fVar19;
  *(float *)(in_RSI + 0xdaf8) = fVar26 * fVar22 - fVar19 * fVar24;
  *(float *)(in_RSI + 0xdafc) = 1.0 - (fVar23 * fVar24 + fVar28);
  *(float *)(in_RSI + 0xdb0c) = fVar21 * fVar24 - fVar27;
  *(float *)(in_RSI + 0xdb00) = fVar21 * fVar24 + fVar27;
  *(float *)(in_RSI + 0xdb10) = 1.0 - (fVar28 + fVar26 * fVar21);
  iVar10 = *(int *)(lVar2 + 0xe0);
  if (iVar10 < 1) {
    lVar15 = -0x10;
    lVar13 = -0x10;
  }
  else {
    lVar5 = *(long *)(lVar2 + 0xd8);
    lVar13 = 0;
    iVar8 = iVar10 + -2;
    iVar10 = iVar10 + -1;
    while ((int)lVar13 < iVar8) {
      iVar12 = iVar10 + (int)lVar13 >> 1;
      if ((float)*(int *)(lVar5 + (long)iVar12 * 4) <= fVar18) {
        lVar13 = (long)iVar12;
      }
      else {
        iVar8 = iVar12 + -1;
        iVar10 = iVar12;
      }
    }
    iVar8 = *(int *)(lVar5 + lVar13 * 4);
    lVar13 = lVar13 << 4;
    lVar15 = (long)iVar10 << 4;
    fVar20 = (fVar18 - (float)iVar8) / (float)(*(int *)(lVar5 + (long)iVar10 * 4) - iVar8);
    fVar25 = 1.0 - fVar20;
  }
  uVar6 = *(undefined8 *)(in_RSI + 0xdb00);
  pfVar9 = (float *)(lVar13 + *(long *)(lVar2 + 0xd0));
  pfVar14 = (float *)(lVar15 + *(long *)(lVar2 + 0xd0));
  fVar18 = pfVar14[2];
  fVar19 = pfVar9[2];
  fVar21 = pfVar14[1];
  fVar22 = *pfVar14;
  fVar23 = pfVar9[1];
  fVar24 = *pfVar9;
  uVar7 = *(undefined8 *)(in_RSI + 0xdb08);
  *(undefined8 *)(in_RSI + 0xdb00) = *(undefined8 *)(in_RSI + 0xdb10);
  *(undefined8 *)(in_RSI + 0xdb08) = *(undefined8 *)(in_RSI + 0xdaf8);
  *(undefined8 *)(in_RSI + 0xdb10) = uVar6;
  *(undefined8 *)(in_RSI + 0xdaf8) = uVar7;
  *(float *)(in_RSI + 0xdb20) = fVar18 * fVar20 + fVar19 * fVar25;
  *(float *)(in_RSI + 0xdb1c) = fVar23 * fVar25 + fVar21 * fVar20;
  *(float *)(in_RSI + 0xdb18) = fVar20 * fVar22 + fVar25 * fVar24;
  *(float *)(in_RSI + 0xdae8) =
       *(float *)(in_RSI + 0xdafc) * *(float *)(in_RSI + 0xdb10) -
       *(float *)(in_RSI + 0xdb00) * *(float *)(in_RSI + 0xdb0c);
  *(float *)(in_RSI + 0xdaec) =
       *(float *)(in_RSI + 0xdb00) * *(float *)(in_RSI + 0xdb08) -
       *(float *)(in_RSI + 0xdb10) * *(float *)(in_RSI + 0xdaf8);
  *(float *)(in_RSI + 0xdaf0) =
       *(float *)(in_RSI + 0xdaf8) * *(float *)(in_RSI + 0xdb0c) -
       *(float *)(in_RSI + 0xdb08) * *(float *)(in_RSI + 0xdafc);
  rglVec3::normalize((rglVec3 *)(in_RSI + 0xdae8));
  uVar6 = *(undefined8 *)(in_RSI + 0xdb20);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(in_RSI + 0xdb18);
  uVar7 = *(undefined8 *)(in_RSI + 0xdae8);
  *(undefined8 *)(param_1 + 0xe) = uVar6;
  *(undefined8 *)param_1 = uVar7;
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(in_RSI + 0xdaf0);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(in_RSI + 0xdaf8);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(in_RSI + 0xdb00);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(in_RSI + 0xdb08);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(in_RSI + 0xdb10);
LAB_00ef3b23:
  uVar17 = *(uint *)(in_RSI + 0xdb88);
  if (-1 < (int)uVar17) {
    if (*(int *)(in_RSI + 0xdb8c) == 0) {
      lVar13 = *(long *)((ulong)(uVar17 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(in_RSI + 0x28) + (ulong)(uVar17 >> 4) * 8) + 0xa38);
      fVar18 = *(float *)(lVar13 + 0x9c);
      fVar20 = *(float *)(lVar13 + 0xa0);
      param_1[0xc] = param_1[0xc] + *(float *)(lVar13 + 0x98);
      param_1[0xd] = fVar18 + param_1[0xd];
      param_1[0xe] = fVar20 + param_1[0xe];
    }
    else {
      rglMatrix_frame::transform_to_parent((rglMatrix_frame *)&local_68);
      *(undefined8 *)param_1 = local_68;
      *(undefined8 *)(param_1 + 2) = local_60;
      *(undefined8 *)(param_1 + 4) = local_58;
      *(undefined8 *)(param_1 + 6) = local_50;
      *(undefined8 *)(param_1 + 8) = local_48;
      *(undefined8 *)(param_1 + 10) = local_40;
      *(undefined8 *)(param_1 + 0xc) = local_38;
      *(undefined8 *)(param_1 + 0xe) = local_30;
    }
  }
  rglMat3::ortogonalize((rglMat3 *)param_1);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

