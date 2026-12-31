// rglSkeleton::get_object_bone_frame_in_anim(rglAnim_spec const*, int const&, float const&)  Linux 0xe1ff90

/* rglSkeleton::get_object_bone_frame_in_anim(rglAnim_spec const*, int const&, float const&) */

void rglSkeleton::get_object_bone_frame_in_anim
               (void *result,rglSkeleton *this,rglAnim_spec *param_3,int *param_4,float *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  float *pfVar8;
  ulong unaff_RBX;
  int iVar9;
  int iVar10;
  long lVar11;
  float *pfVar12;
  long lVar13;
  long *plVar14;
  int iVar15;
  ulong in_R10;
  ulong in_R11;
  int iVar16;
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
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  ulong local_140;
  float local_138;
  int local_134;
  undefined4 uStack_ac;
  undefined4 uStack_9c;
  undefined4 uStack_8c;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  
  iVar16 = *param_4;
  iVar9 = *(int *)(param_3 + 0x14);
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  iVar7 = *(int *)(param_3 + 0x10);
  *(undefined4 *)result = 0x3f800000;
  *(undefined4 *)((long)result + 4) = 0;
  *(undefined4 *)((long)result + 8) = 0;
  *(undefined4 *)((long)result + 0x10) = 0;
  *(undefined4 *)((long)result + 0x14) = 0x3f800000;
  *(undefined4 *)((long)result + 0x18) = 0;
  *(undefined4 *)((long)result + 0x20) = 0;
  *(undefined4 *)((long)result + 0x24) = 0;
  *(undefined4 *)((long)result + 0x28) = 0x3f800000;
  *(undefined4 *)((long)result + 0x30) = 0;
  *(undefined4 *)((long)result + 0x34) = 0;
  *(undefined4 *)((long)result + 0x38) = 0;
  fVar18 = (float)(iVar9 - iVar7) * *param_5 + (float)iVar7;
  if (iVar16 == -1) {
LAB_00e20a0d:
    if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  lVar2 = *(long *)(param_3 + 8);
  fVar35 = 0.0;
  local_138 = 0.0;
  local_144 = 0.0;
  fVar33 = 1.0;
  local_15c = 0.0;
  local_150 = 0.0;
  lVar3 = *(long *)(this + 8);
  fVar34 = 0.0;
  local_160 = 1.0;
  local_148 = 0.0;
  local_154 = 0.0;
  lVar4 = *(long *)(lVar2 + 0xb0);
  local_158 = 0.0;
  local_14c = 1.0;
  iVar9 = 0;
  local_134 = 1;
  do {
    plVar14 = (long *)((long)iVar16 * 0x38 + lVar4);
    piVar5 = (int *)plVar14[1];
    iVar7 = (int)plVar14[2];
    fVar20 = (float)*piVar5;
    if (fVar20 <= fVar18) {
      uVar17 = -(uint)((float)piVar5[(long)iVar7 + -1] <= fVar18);
      fVar20 = (float)((uint)(float)piVar5[(long)iVar7 + -1] & uVar17 | ~uVar17 & (uint)fVar18);
    }
    if ((iVar9 < 0) || (iVar7 + -1 <= iVar9)) {
LAB_00e20200:
      iVar15 = iVar7 + -2;
      iVar7 = iVar7 + -1;
      iVar9 = 0;
      while (iVar9 < iVar15) {
        iVar10 = iVar7 + iVar9 >> 1;
        if ((float)piVar5[iVar10] <= fVar20) {
          iVar9 = iVar10;
        }
        else {
          iVar15 = iVar10 + -1;
          iVar7 = iVar10;
        }
      }
      lVar11 = (long)iVar9;
      iVar15 = piVar5[lVar11];
      iVar10 = piVar5[lVar11 + 1];
      local_134 = iVar9 + 1;
      fVar19 = (float)iVar15;
    }
    else {
      iVar15 = *piVar5;
      fVar19 = (float)iVar15;
      if (fVar20 < fVar19) {
        if ((iVar9 < 1) || (fVar20 < (float)piVar5[-1])) goto LAB_00e20200;
        lVar11 = -1;
        iVar15 = piVar5[-1];
        iVar10 = *piVar5;
        iVar9 = -1;
        fVar19 = (float)iVar15;
        local_134 = 0;
      }
      else {
        iVar10 = piVar5[1];
        lVar11 = 0;
        if ((float)iVar10 <= fVar20) {
          if ((iVar7 + -2 <= iVar9) || ((float)piVar5[2] <= fVar20)) goto LAB_00e20200;
          lVar11 = 1;
          iVar15 = piVar5[1];
          iVar10 = piVar5[2];
          fVar19 = (float)iVar15;
          iVar9 = 1;
          local_134 = 2;
        }
      }
    }
    pfVar12 = (float *)(lVar11 * 0x10 + *plVar14);
    pfVar8 = (float *)(*plVar14 + (long)local_134 * 0x10);
    fVar21 = (fVar20 - fVar19) / (float)(iVar10 - iVar15);
    uVar17 = -(uint)(pfVar12[1] * pfVar8[1] + pfVar12[2] * pfVar8[2] + pfVar12[3] * pfVar8[3] +
                     *pfVar12 * *pfVar8 < 0.0);
    fVar29 = 1.0 - fVar21;
    fVar19 = (float)(~uVar17 & 0x3f800000 | uVar17 & 0xbf800000) * fVar21;
    fVar20 = pfVar12[2] * fVar29 + pfVar8[2] * fVar19;
    fVar22 = pfVar12[1] * fVar29 + pfVar8[1] * fVar19;
    fVar25 = pfVar12[3] * fVar29 + pfVar8[3] * fVar19;
    fVar23 = *pfVar8 * fVar19 + *pfVar12 * fVar29;
    fVar31 = fVar20 + fVar20;
    fVar26 = fVar25 + fVar25;
    fVar30 = (fVar22 + fVar22) * fVar22;
    fVar19 = (fVar22 + fVar22) * fVar23;
    fVar28 = 1.0 - (fVar31 * fVar20 + fVar25 * fVar26);
    fVar32 = fVar31 * fVar22 - fVar23 * fVar26;
    fVar27 = fVar31 * fVar22 + fVar23 * fVar26;
    fVar24 = 1.0 - (fVar25 * fVar26 + fVar30);
    fVar25 = fVar22 * fVar26 + fVar31 * fVar23;
    fVar23 = fVar22 * fVar26 - fVar31 * fVar23;
    fVar22 = fVar20 * fVar26 + fVar19;
    fVar19 = fVar20 * fVar26 - fVar19;
    fVar20 = 1.0 - (fVar31 * fVar20 + fVar30);
    if (iVar16 == 0) {
      iVar16 = *(int *)(lVar2 + 0xe0);
      if (iVar16 < 1) {
        lVar11 = -0x10;
        lVar13 = -0x10;
      }
      else {
        lVar6 = *(long *)(lVar2 + 0xd8);
        lVar13 = 0;
        iVar7 = iVar16 + -2;
        iVar16 = iVar16 + -1;
        while ((int)lVar13 < iVar7) {
          iVar15 = iVar16 + (int)lVar13 >> 1;
          if ((float)*(int *)(lVar6 + (long)iVar15 * 4) <= fVar18) {
            lVar13 = (long)iVar15;
          }
          else {
            iVar7 = iVar15 + -1;
            iVar16 = iVar15;
          }
        }
        iVar7 = *(int *)(lVar6 + lVar13 * 4);
        lVar13 = lVar13 << 4;
        lVar11 = (long)iVar16 << 4;
        fVar21 = (fVar18 - (float)iVar7) / (float)(*(int *)(lVar6 + (long)iVar16 * 4) - iVar7);
        fVar29 = 1.0 - fVar21;
      }
      pfVar8 = (float *)(lVar11 + *(long *)(lVar2 + 0xd0));
      pfVar12 = (float *)(lVar13 + *(long *)(lVar2 + 0xd0));
      lVar11 = *(long *)(*(long *)(this + 0x10) + 0xb8);
      fVar30 = pfVar12[2] * fVar29 + pfVar8[2] * fVar21 + *(float *)(lVar11 + 0x44);
      fVar26 = pfVar8[1] * fVar21 + pfVar12[1] * fVar29 + *(float *)(lVar11 + 0x40);
      fVar21 = fVar21 * *pfVar8 + *pfVar12 * fVar29 + *(float *)(lVar11 + 0x3c);
      lVar11 = lVar3;
    }
    else {
      lVar11 = lVar3 + (long)iVar16 * 0x248;
      fVar21 = *(float *)(lVar11 + 0x78);
      fVar26 = *(float *)(lVar11 + 0x7c);
      fVar30 = *(float *)(lVar11 + 0x80);
    }
    in_R10 = in_R10 & 0xffffffff00000000;
    in_R11 = in_R11 & 0xffffffff00000000;
    local_140 = local_140 & 0xffffffff00000000;
    unaff_RBX = unaff_RBX & 0xffffffff00000000;
    uStack_ac = (undefined4)(unaff_RBX >> 0x20);
    uStack_9c = (undefined4)(in_R11 >> 0x20);
    uStack_8c = (undefined4)(in_R10 >> 0x20);
    local_80 = CONCAT44(uStack_ac,fVar23 * local_14c + fVar22 * local_158 + fVar20 * local_154);
    local_70 = CONCAT44(uStack_9c,local_160 * fVar22 + local_148 * fVar23 + local_15c * fVar20);
    *(ulong *)result =
         CONCAT44(fVar27 * local_14c + fVar24 * local_158 + fVar19 * local_154,
                  fVar28 * local_14c + fVar32 * local_158 + fVar25 * local_154);
    local_60 = CONCAT44(uStack_8c,local_138 * fVar22 + local_144 * fVar23 + fVar20 * fVar33);
    *(undefined8 *)((long)result + 8) = local_80;
    local_50 = CONCAT44((int)(local_140 >> 0x20),
                        local_150 * fVar23 + fVar22 * fVar34 + fVar20 * fVar35 + fVar30);
    *(ulong *)((long)result + 0x10) =
         CONCAT44(local_160 * fVar24 + local_148 * fVar27 + local_15c * fVar19,
                  local_15c * fVar25 + local_148 * fVar28 + local_160 * fVar32);
    iVar16 = *(int *)(lVar11 + 0x220);
    *(undefined8 *)((long)result + 0x18) = local_70;
    *(ulong *)((long)result + 0x20) =
         CONCAT44(local_144 * fVar27 + local_138 * fVar24 + fVar19 * fVar33,
                  local_144 * fVar28 + fVar32 * local_138 + fVar25 * fVar33);
    *(undefined8 *)((long)result + 0x28) = local_60;
    *(ulong *)((long)result + 0x30) =
         CONCAT44(local_150 * fVar27 + fVar24 * fVar34 + fVar19 * fVar35 + fVar26,
                  fVar34 * fVar32 + fVar28 * local_150 + fVar35 * fVar25 + fVar21);
    *(undefined8 *)((long)result + 0x38) = local_50;
    if (iVar16 == -1) goto LAB_00e20a0d;
    local_150 = *(float *)((long)result + 0x30);
    local_14c = *(float *)result;
    local_158 = *(float *)((long)result + 4);
    local_154 = *(float *)((long)result + 8);
    local_148 = *(float *)((long)result + 0x10);
    local_160 = *(float *)((long)result + 0x14);
    local_15c = *(float *)((long)result + 0x18);
    local_144 = *(float *)((long)result + 0x20);
    local_138 = *(float *)((long)result + 0x24);
    fVar34 = *(float *)((long)result + 0x34);
    fVar35 = *(float *)((long)result + 0x38);
    fVar33 = *(float *)((long)result + 0x28);
  } while( true );
}

