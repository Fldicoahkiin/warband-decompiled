// rglSkeleton::get_global_quat(int const&, int const&)  Linux 0xe21bb0

/* rglSkeleton::get_global_quat(int const&, int const&) */

undefined1  [16] __thiscall
rglSkeleton::get_global_quat(rglSkeleton *this,int *param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  int iVar7;
  float fVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  long in_FS_OFFSET;
  uint uVar20;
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
  undefined1 auVar33 [16];
  long local_68;
  
  lVar15 = (long)*param_1;
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  lVar11 = lVar15 * 0xe0 + *(long *)(this + 0x70);
  lVar16 = *(long *)(lVar11 + 0x50);
  if (lVar16 == 0) {
    fVar32 = 0.0;
    fVar22 = 1.0;
    fVar21 = 0.0;
    fVar23 = 0.0;
    lVar17 = *(long *)(this + 8) + (long)*param_2 * 0x248;
    goto LAB_00e21e72;
  }
  lVar4 = *(long *)(this + 8);
  iVar13 = *(int *)(*(long *)(lVar11 + 0xa0) + 0x10);
  lVar9 = (long)*param_2 * 0x38 + *(long *)(lVar16 + 0xb0);
  lVar17 = lVar4 + (long)*param_2 * 0x248;
  lVar1 = lVar17 + lVar15 * 8;
  piVar5 = *(int **)(lVar9 + 8);
  iVar7 = *(int *)(lVar9 + 0x10);
  iVar2 = *(int *)(lVar1 + 0x14c);
  fVar21 = (float)iVar13 + 0.0 +
           *(float *)(lVar11 + 0x18) * (float)(*(int *)(*(long *)(lVar11 + 0xa0) + 0x14) - iVar13);
  fVar22 = (float)*piVar5;
  if (fVar22 <= fVar21) {
    uVar20 = -(uint)((float)piVar5[(long)iVar7 + -1] <= fVar21);
    fVar22 = (float)((uint)(float)piVar5[(long)iVar7 + -1] & uVar20 | ~uVar20 & (uint)fVar21);
    if (-1 < iVar2) goto LAB_00e21c8c;
LAB_00e21ca0:
    iVar13 = iVar7 + -2;
    iVar10 = 0;
    iVar7 = iVar7 + -1;
    while (iVar10 < iVar13) {
      iVar18 = iVar7 + iVar10 >> 1;
      if ((float)piVar5[iVar18] <= fVar22) {
        iVar10 = iVar18;
      }
      else {
        iVar13 = iVar18 + -1;
        iVar7 = iVar18;
      }
    }
    lVar9 = (long)iVar10;
    local_68 = lVar9 + 1;
    iVar19 = piVar5[lVar9];
    iVar14 = piVar5[lVar9 + 1];
    fVar21 = (float)piVar5[lVar9];
  }
  else {
    if (iVar2 < 0) goto LAB_00e21ca0;
LAB_00e21c8c:
    if (iVar7 + -1 <= iVar2) goto LAB_00e21ca0;
    lVar11 = (long)iVar2;
    iVar13 = piVar5[lVar11];
    if ((float)iVar13 <= fVar22) {
      iVar18 = piVar5[lVar11 + 1];
      local_68 = lVar11 + 1;
      lVar9 = lVar11;
      iVar10 = iVar2;
      iVar19 = iVar13;
      iVar14 = iVar18;
      fVar21 = (float)iVar13;
      if ((float)iVar18 <= fVar22) {
        if ((iVar7 + -2 <= iVar2) || ((float)piVar5[lVar11 + 2] <= fVar22)) goto LAB_00e21ca0;
        iVar10 = iVar2 + 1;
        lVar9 = (long)iVar10;
        local_68 = lVar9 + 1;
        iVar14 = piVar5[lVar11 + 2];
        iVar19 = iVar18;
        fVar21 = (float)iVar18;
      }
    }
    else {
      if ((iVar2 < 1) || (fVar22 < (float)piVar5[lVar11 + -1])) goto LAB_00e21ca0;
      lVar9 = (long)(iVar2 + -1);
      local_68 = lVar9 + 1;
      iVar10 = iVar2 + -1;
      iVar19 = piVar5[lVar9];
      iVar14 = iVar13;
      fVar21 = (float)piVar5[lVar9];
    }
  }
  fVar23 = (fVar22 - fVar21) / (float)(iVar14 - iVar19);
  if ((iVar2 != iVar10) || (lVar16 != *(long *)(lVar1 + 0x160))) {
    *(int *)(lVar1 + 0x14c) = iVar10;
    iVar13 = *param_2;
    lVar15 = (long)*param_1;
    lVar17 = lVar4 + (long)iVar13 * 0x248;
    *(long *)(lVar17 + 0x160 + lVar15 * 8) = lVar16;
    lVar16 = *(long *)((long)iVar13 * 0x38 + *(long *)(lVar16 + 0xb0));
    lVar11 = lVar15 * 0x20 + lVar17;
    uVar6 = *(undefined8 *)(lVar16 + lVar9 * 0x10);
    *(undefined8 *)(lVar11 + 0x178) = *(undefined8 *)(lVar16 + 8 + lVar9 * 0x10);
    *(undefined8 *)(lVar11 + 0x170) = uVar6;
    uVar6 = *(undefined8 *)(lVar16 + local_68 * 0x10);
    *(undefined8 *)(lVar11 + 0x1b8) = *(undefined8 *)(lVar16 + 8 + local_68 * 0x10);
    *(undefined8 *)(lVar11 + 0x1b0) = uVar6;
  }
  lVar16 = lVar15 * 0x20 + lVar17;
  if (*(float *)(lVar16 + 0x178) * *(float *)(lVar16 + 0x1b8) +
      *(float *)(lVar16 + 0x174) * *(float *)(lVar16 + 0x1b4) +
      *(float *)(lVar16 + 0x17c) * *(float *)(lVar16 + 0x1bc) +
      *(float *)(lVar16 + 0x170) * *(float *)(lVar16 + 0x1b0) < 0.0) {
    fVar21 = -1.0;
  }
  else {
    fVar21 = 1.0;
  }
  fVar25 = 1.0 - fVar23;
  fVar23 = fVar23 * fVar21;
  fVar32 = *(float *)(lVar16 + 0x17c) * fVar25 + *(float *)(lVar16 + 0x1bc) * fVar23;
  fVar21 = *(float *)(lVar16 + 0x174) * fVar25 + *(float *)(lVar16 + 0x1b4) * fVar23;
  fVar22 = *(float *)(lVar16 + 0x178) * fVar25 + *(float *)(lVar16 + 0x1b8) * fVar23;
  fVar23 = *(float *)(lVar16 + 0x170) * fVar25 + fVar23 * *(float *)(lVar16 + 0x1b0);
LAB_00e21e72:
  if (*(int *)(lVar17 + 0x220) != -1) {
    auVar33 = get_global_quat(this,param_1,(int *)(lVar17 + 0x220));
    fVar24 = auVar33._8_4_;
    fVar12 = auVar33._12_4_;
    fVar30 = fVar24 * fVar32;
    fVar25 = auVar33._0_4_;
    fVar8 = auVar33._4_4_;
    fVar31 = fVar12 * fVar21;
    fVar26 = fVar8 * fVar23;
    fVar27 = fVar8 * fVar32;
    fVar28 = fVar24 * fVar23;
    fVar29 = fVar12 * fVar23;
    fVar23 = fVar25 * fVar23 - (fVar32 * fVar12 + fVar8 * fVar21 + fVar22 * fVar24);
    fVar32 = (fVar8 * fVar22 - fVar24 * fVar21) + fVar25 * fVar32 + fVar29;
    fVar21 = (fVar30 - fVar12 * fVar22) + fVar25 * fVar21 + fVar26;
    fVar22 = (fVar31 - fVar27) + fVar25 * fVar22 + fVar28;
  }
  auVar33._4_4_ = fVar21;
  auVar33._0_4_ = fVar23;
  auVar33._12_4_ = fVar32;
  auVar33._8_4_ = fVar22;
  if (lVar3 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return auVar33;
}

