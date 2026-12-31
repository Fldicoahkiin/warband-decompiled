// Mission::tick_mission_cam(float&)  Linux 0xef3aa0

/* Mission::tick_mission_cam(float&) */

void * Mission::tick_mission_cam(void *result,Mission *this,float *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  int *piVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  long lVar17;
  int iVar18;
  long in_FS_OFFSET;
  uint uVar19;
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
  float fVar30;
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
  if (*(int *)(this + 0xdb68) < 0) {
    if (*(float *)(this + 0xdb74) <= 0.0) {
      uVar8 = *(undefined8 *)(this + 0xdb10);
      uVar19 = *(uint *)(this + 0xdb00);
      uVar1 = *(uint *)(this + 0xdafc);
      *(undefined8 *)((long)result + 0x10) = *(undefined8 *)(this + 0xdb08);
      *(undefined8 *)((long)result + 0x18) = uVar8;
      uVar8 = *(undefined8 *)(this + 0xdae8);
      uVar9 = *(undefined8 *)(this + 0xdaf0);
      uVar2 = *(uint *)(this + 0xdaf8);
      *(uint *)((long)result + 0x28) = uVar19 ^ 0x80000000;
      *(undefined8 *)result = uVar8;
      *(undefined8 *)((long)result + 8) = uVar9;
      uVar8 = *(undefined8 *)(this + 0xdb18);
      *(uint *)((long)result + 0x24) = uVar1 ^ 0x80000000;
      uVar9 = *(undefined8 *)(this + 0xdb20);
      fVar20 = *(float *)(this + 0xdb6c);
      *(uint *)((long)result + 0x20) = uVar2 ^ 0x80000000;
      *(undefined8 *)((long)result + 0x30) = uVar8;
      *param_3 = fVar20;
      *(undefined8 *)((long)result + 0x38) = uVar9;
    }
    else {
      fVar20 = ((float)((&rgl_cur_msec)[*(int *)(this + 0xdb78)] - *(long *)(this + 0xdb80)) /
               100000.0) / *(float *)(this + 0xdb74);
      if (0 < *(int *)(this + 0xdb90)) {
        fVar22 = (float)*(int *)(this + 0xdb90) * 3.1415927;
        fVar20 = atanf((fVar20 - 0.5) * fVar22);
        fVar22 = atanf(fVar22 * 0.5);
        fVar20 = fVar20 / (fVar22 + fVar22) + 0.5;
      }
      if (fVar20 < 1.0) {
        fVar26 = 1.0 - fVar20;
        fVar22 = *(float *)(this + 0xdb5c);
        fVar21 = *(float *)(this + 0xdb58);
        fVar27 = *(float *)(this + 0xdb1c);
        *(float *)((long)result + 0x38) =
             *(float *)(this + 0xdb20) * fVar26 + *(float *)(this + 0xdb60) * fVar20;
        fVar23 = *(float *)(this + 0xdb18);
        fVar24 = *(float *)(this + 0xdb00);
        *(float *)((long)result + 0x34) = fVar27 * fVar26 + fVar22 * fVar20;
        fVar22 = *(float *)(this + 0xdb40);
        fVar27 = *(float *)(this + 0xdaf8);
        *(float *)((long)result + 0x30) = fVar23 * fVar26 + fVar21 * fVar20;
        fVar21 = *(float *)(this + 0xdb3c);
        fVar23 = *(float *)(this + 0xdafc);
        fVar25 = *(float *)(this + 0xdb38);
        *(float *)((long)result + 0x28) = -(fVar24 * fVar26 + fVar22 * fVar20);
        fVar22 = *(float *)(this + 0xdb10);
        fVar24 = *(float *)(this + 0xdb48);
        *(float *)((long)result + 0x24) = -(fVar23 * fVar26 + fVar21 * fVar20);
        fVar21 = *(float *)(this + 0xdb50);
        *(float *)((long)result + 0x20) = -(fVar25 * fVar20 + fVar27 * fVar26);
        fVar27 = *(float *)(this + 0xdb0c);
        fVar23 = *(float *)(this + 0xdb4c);
        *(float *)((long)result + 0x18) = fVar22 * fVar26 + fVar21 * fVar20;
        fVar22 = *(float *)(this + 0xdaf0);
        fVar21 = *(float *)(this + 0xdb08);
        *(float *)((long)result + 0x14) = fVar27 * fVar26 + fVar23 * fVar20;
        fVar27 = *(float *)(this + 0xdb30);
        *(float *)((long)result + 0x10) = fVar21 * fVar26 + fVar24 * fVar20;
        fVar21 = *(float *)(this + 0xdb2c);
        fVar23 = *(float *)(this + 0xdaec);
        fVar24 = *(float *)(this + 0xdb28);
        fVar25 = *(float *)(this + 0xdb70);
        *(float *)((long)result + 8) = fVar22 * fVar26 + fVar27 * fVar20;
        fVar22 = *(float *)(this + 0xdae8);
        fVar27 = *(float *)(this + 0xdb6c);
        *(float *)((long)result + 4) = fVar23 * fVar26 + fVar21 * fVar20;
        *(float *)result = fVar22 * fVar26 + fVar24 * fVar20;
        *param_3 = fVar20 * fVar25 + fVar26 * fVar27;
      }
      else {
        fVar20 = *(float *)(this + 0xdb70);
        *(float *)(this + 0xdb6c) = fVar20;
        *(undefined8 *)(this + 0xdae8) = *(undefined8 *)(this + 0xdb28);
        *(undefined8 *)(this + 0xdaf0) = *(undefined8 *)(this + 0xdb30);
        *(undefined8 *)(this + 0xdaf8) = *(undefined8 *)(this + 0xdb38);
        uVar19 = *(uint *)(this + 0xdaf8);
        *(undefined8 *)(this + 0xdb00) = *(undefined8 *)(this + 0xdb40);
        uVar8 = *(undefined8 *)(this + 0xdb48);
        uVar1 = *(uint *)(this + 0xdb00);
        *(uint *)((long)result + 0x24) = *(uint *)(this + 0xdafc) ^ 0x80000000;
        *(undefined8 *)(this + 0xdb08) = uVar8;
        uVar8 = *(undefined8 *)(this + 0xdb50);
        uVar9 = *(undefined8 *)(this + 0xdb08);
        *(uint *)((long)result + 0x20) = uVar19 ^ 0x80000000;
        *(uint *)((long)result + 0x28) = uVar1 ^ 0x80000000;
        *(undefined8 *)(this + 0xdb10) = uVar8;
        uVar8 = *(undefined8 *)(this + 0xdb58);
        uVar3 = *(undefined8 *)(this + 0xdb10);
        *(undefined8 *)((long)result + 0x10) = uVar9;
        uVar9 = *(undefined8 *)(this + 0xdae8);
        *(undefined8 *)(this + 0xdb18) = uVar8;
        uVar8 = *(undefined8 *)(this + 0xdb60);
        *(undefined8 *)((long)result + 0x18) = uVar3;
        uVar3 = *(undefined8 *)(this + 0xdaf0);
        *(undefined8 *)result = uVar9;
        *(undefined8 *)(this + 0xdb20) = uVar8;
        *(undefined8 *)((long)result + 8) = uVar3;
        uVar8 = *(undefined8 *)(this + 0xdb18);
        uVar9 = *(undefined8 *)(this + 0xdb20);
        *param_3 = fVar20;
        *(undefined4 *)(this + 0xdb74) = 0;
        *(undefined8 *)((long)result + 0x30) = uVar8;
        *(undefined8 *)((long)result + 0x38) = uVar9;
      }
    }
    goto LAB_00ef3b23;
  }
  lVar11 = *(long *)(actions + (long)*(int *)(this + 0xdb68) * 0x148 + 0x98);
  fVar20 = (float)((&rgl_cur_msec)[*(int *)(this + 0xdb78)] - *(long *)(this + 0xdb80)) / 100000.0;
  if (*(float *)(lVar11 + 0x18) < fVar20) {
    *(undefined4 *)(this + 0xdae4) = 0;
    goto LAB_00ef3b23;
  }
  lVar4 = *(long *)(lVar11 + 0x20);
  plVar5 = *(long **)(lVar4 + 0xb0);
  piVar6 = (int *)plVar5[1];
  iVar13 = (int)plVar5[2];
  fVar22 = (float)*piVar6;
  fVar20 = (float)*(int *)(lVar11 + 0x28) +
           (fVar20 * (float)(*(int *)(lVar11 + 0x2c) - *(int *)(lVar11 + 0x28))) /
           *(float *)(lVar11 + 0x18);
  if (fVar22 <= fVar20) {
    uVar19 = -(uint)((float)piVar6[(long)iVar13 + -1] <= fVar20);
    fVar22 = (float)(~uVar19 & (uint)fVar20 | (uint)(float)piVar6[(long)iVar13 + -1] & uVar19);
  }
  if (iVar13 + -1 < 1) {
LAB_00ef3f28:
    iVar15 = iVar13 + -2;
    iVar13 = iVar13 + -1;
    iVar10 = 0;
    while (iVar10 < iVar15) {
      iVar14 = iVar13 + iVar10 >> 1;
      if ((float)piVar6[iVar14] <= fVar22) {
        iVar10 = iVar14;
      }
      else {
        iVar15 = iVar14 + -1;
        iVar13 = iVar14;
      }
    }
    lVar11 = (long)iVar10;
    iVar18 = piVar6[lVar11];
    iVar14 = piVar6[lVar11 + 1];
    fVar21 = (float)iVar18;
  }
  else {
    lVar11 = 0;
    iVar10 = 0;
    fVar21 = (float)*piVar6;
    if (fVar22 < fVar21) goto LAB_00ef3f28;
    iVar15 = piVar6[1];
    iVar18 = *piVar6;
    iVar14 = iVar15;
    if ((float)iVar15 <= fVar22) {
      if ((iVar13 + -2 < 1) || ((float)piVar6[2] <= fVar22)) goto LAB_00ef3f28;
      lVar11 = 1;
      iVar14 = piVar6[2];
      iVar10 = 1;
      iVar18 = iVar15;
      fVar21 = (float)iVar15;
    }
  }
  pfVar16 = (float *)(lVar11 * 0x10 + *plVar5);
  pfVar12 = (float *)((long)(iVar10 + 1) * 0x10 + *plVar5);
  fVar22 = (fVar22 - fVar21) / (float)(iVar14 - iVar18);
  if (pfVar16[2] * pfVar12[2] + pfVar16[1] * pfVar12[1] + pfVar16[3] * pfVar12[3] +
      *pfVar16 * *pfVar12 < 0.0) {
    fVar21 = -1.0;
  }
  else {
    fVar21 = 1.0;
  }
  fVar21 = fVar21 * fVar22;
  fVar27 = 1.0 - fVar22;
  fVar23 = pfVar12[2] * fVar21 + pfVar16[2] * fVar27;
  fVar24 = pfVar12[1] * fVar21 + pfVar16[1] * fVar27;
  fVar25 = pfVar12[3] * fVar21 + pfVar16[3] * fVar27;
  fVar21 = fVar21 * *pfVar12 + *pfVar16 * fVar27;
  fVar28 = fVar23 + fVar23;
  fVar26 = fVar25 + fVar25;
  fVar30 = (fVar24 + fVar24) * fVar24;
  fVar29 = (fVar24 + fVar24) * fVar21;
  *(float *)(this + 0xdae8) = 1.0 - (fVar28 * fVar23 + fVar25 * fVar26);
  *(float *)(this + 0xdaec) = fVar28 * fVar24 + fVar21 * fVar26;
  *(float *)(this + 0xdb08) = fVar24 * fVar26 + fVar28 * fVar21;
  *(float *)(this + 0xdaf0) = fVar24 * fVar26 - fVar28 * fVar21;
  *(float *)(this + 0xdaf8) = fVar28 * fVar24 - fVar21 * fVar26;
  *(float *)(this + 0xdafc) = 1.0 - (fVar25 * fVar26 + fVar30);
  *(float *)(this + 0xdb0c) = fVar23 * fVar26 - fVar29;
  *(float *)(this + 0xdb00) = fVar23 * fVar26 + fVar29;
  *(float *)(this + 0xdb10) = 1.0 - (fVar30 + fVar28 * fVar23);
  iVar13 = *(int *)(lVar4 + 0xe0);
  if (iVar13 < 1) {
    lVar17 = -0x10;
    lVar11 = -0x10;
  }
  else {
    lVar7 = *(long *)(lVar4 + 0xd8);
    lVar11 = 0;
    iVar10 = iVar13 + -2;
    iVar13 = iVar13 + -1;
    while ((int)lVar11 < iVar10) {
      iVar15 = iVar13 + (int)lVar11 >> 1;
      if ((float)*(int *)(lVar7 + (long)iVar15 * 4) <= fVar20) {
        lVar11 = (long)iVar15;
      }
      else {
        iVar10 = iVar15 + -1;
        iVar13 = iVar15;
      }
    }
    iVar10 = *(int *)(lVar7 + lVar11 * 4);
    lVar11 = lVar11 << 4;
    lVar17 = (long)iVar13 << 4;
    fVar22 = (fVar20 - (float)iVar10) / (float)(*(int *)(lVar7 + (long)iVar13 * 4) - iVar10);
    fVar27 = 1.0 - fVar22;
  }
  uVar8 = *(undefined8 *)(this + 0xdb00);
  pfVar12 = (float *)(lVar11 + *(long *)(lVar4 + 0xd0));
  pfVar16 = (float *)(lVar17 + *(long *)(lVar4 + 0xd0));
  fVar20 = pfVar16[2];
  fVar21 = pfVar12[2];
  fVar23 = pfVar16[1];
  fVar24 = *pfVar16;
  fVar25 = pfVar12[1];
  fVar26 = *pfVar12;
  uVar9 = *(undefined8 *)(this + 0xdb08);
  *(undefined8 *)(this + 0xdb00) = *(undefined8 *)(this + 0xdb10);
  *(undefined8 *)(this + 0xdb08) = *(undefined8 *)(this + 0xdaf8);
  *(undefined8 *)(this + 0xdb10) = uVar8;
  *(undefined8 *)(this + 0xdaf8) = uVar9;
  *(float *)(this + 0xdb20) = fVar20 * fVar22 + fVar21 * fVar27;
  *(float *)(this + 0xdb1c) = fVar25 * fVar27 + fVar23 * fVar22;
  *(float *)(this + 0xdb18) = fVar22 * fVar24 + fVar27 * fVar26;
  *(float *)(this + 0xdae8) =
       *(float *)(this + 0xdafc) * *(float *)(this + 0xdb10) -
       *(float *)(this + 0xdb00) * *(float *)(this + 0xdb0c);
  *(float *)(this + 0xdaec) =
       *(float *)(this + 0xdb00) * *(float *)(this + 0xdb08) -
       *(float *)(this + 0xdb10) * *(float *)(this + 0xdaf8);
  *(float *)(this + 0xdaf0) =
       *(float *)(this + 0xdaf8) * *(float *)(this + 0xdb0c) -
       *(float *)(this + 0xdb08) * *(float *)(this + 0xdafc);
  rglVec3::normalize((rglVec3 *)(this + 0xdae8));
  uVar8 = *(undefined8 *)(this + 0xdb20);
  *(undefined8 *)((long)result + 0x30) = *(undefined8 *)(this + 0xdb18);
  uVar9 = *(undefined8 *)(this + 0xdae8);
  *(undefined8 *)((long)result + 0x38) = uVar8;
  *(undefined8 *)result = uVar9;
  *(undefined8 *)((long)result + 8) = *(undefined8 *)(this + 0xdaf0);
  *(undefined8 *)((long)result + 0x10) = *(undefined8 *)(this + 0xdaf8);
  *(undefined8 *)((long)result + 0x18) = *(undefined8 *)(this + 0xdb00);
  *(undefined8 *)((long)result + 0x20) = *(undefined8 *)(this + 0xdb08);
  *(undefined8 *)((long)result + 0x28) = *(undefined8 *)(this + 0xdb10);
LAB_00ef3b23:
  uVar19 = *(uint *)(this + 0xdb88);
  if (-1 < (int)uVar19) {
    lVar11 = (ulong)(uVar19 & 0xf) * 0x94c0;
    if (*(int *)(this + 0xdb8c) == 0) {
      lVar11 = *(long *)(lVar11 + *(long *)(*(long *)(this + 0x28) + (ulong)(uVar19 >> 4) * 8) +
                        0xa38);
      fVar20 = *(float *)(lVar11 + 0x9c);
      fVar22 = *(float *)(lVar11 + 0xa0);
      *(float *)((long)result + 0x30) = *(float *)((long)result + 0x30) + *(float *)(lVar11 + 0x98);
      *(float *)((long)result + 0x34) = fVar20 + *(float *)((long)result + 0x34);
      *(float *)((long)result + 0x38) = fVar22 + *(float *)((long)result + 0x38);
    }
    else {
      rglMatrix_frame::transform_to_parent
                (&local_68,
                 (rglMatrix_frame *)
                 (*(long *)(lVar11 + *(long *)(*(long *)(this + 0x28) + (ulong)(uVar19 >> 4) * 8) +
                           0xa38) + 0x68),result);
      *(undefined8 *)result = local_68;
      *(undefined8 *)((long)result + 8) = local_60;
      *(undefined8 *)((long)result + 0x10) = local_58;
      *(undefined8 *)((long)result + 0x18) = local_50;
      *(undefined8 *)((long)result + 0x20) = local_48;
      *(undefined8 *)((long)result + 0x28) = local_40;
      *(undefined8 *)((long)result + 0x30) = local_38;
      *(undefined8 *)((long)result + 0x38) = local_30;
    }
  }
  rglMat3::ortogonalize(result);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return result;
}

