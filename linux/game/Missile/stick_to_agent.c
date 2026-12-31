// Missile::stick_to_agent(int const&, int const&, rglVec3 const&)  Linux 0xeb21f0

/* Missile::stick_to_agent(int const&, int const&, rglVec3 const&) */

void Missile::stick_to_agent(int *param_1,int *param_2,rglVec3 *param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  long lVar14;
  rglSkeleton *this;
  float *pfVar15;
  float *in_RCX;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  ulong in_R8;
  ulong in_R9;
  ulong in_R10;
  ulong unaff_R15;
  long in_FS_OFFSET;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  float fVar29;
  float extraout_XMM1_Da;
  float fVar30;
  float extraout_XMM1_Da_00;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float local_218;
  float local_1f4;
  undefined4 uStack_15c;
  undefined4 uStack_14c;
  undefined4 uStack_13c;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  ulong local_80;
  ulong local_70;
  ulong local_60;
  ulong local_50;
  
  param_1[8] = 3;
  lVar14 = *(long *)(in_FS_OFFSET + 0x28);
  lVar17 = *(long *)(cur_mission + 0x28);
  param_1[10] = *param_2;
  param_1[0xb] = *(int *)param_3;
  lVar19 = (ulong)(*param_2 & 0xf) * 0x94c0 + *(long *)(lVar17 + (ulong)((uint)*param_2 >> 4) * 8);
  lVar17 = *(long *)(lVar19 + 0xa38);
  this = *(rglSkeleton **)(lVar17 + 0x338);
  if (this[0x8c] == (rglSkeleton)0x0) {
    if (*(int *)(this + 0xa4) == 0) {
      rglSkeleton::setup_frames_dynamic(this);
      lVar17 = *(long *)(lVar19 + 0xa38);
      lVar16 = *(long *)(this + 8);
    }
    else {
      if (*(int *)this < 1) {
        lVar16 = *(long *)(this + 8);
      }
      else {
        lVar16 = *(long *)(this + 8);
        iVar20 = 0;
        pfVar15 = (float *)(lVar16 + 0x48);
        do {
          if (pfVar15[0x76] == -NAN) {
            *(undefined8 *)(pfVar15 + 0x10) = *(undefined8 *)pfVar15;
            *(undefined8 *)(pfVar15 + 0x12) = *(undefined8 *)(pfVar15 + 2);
            *(undefined8 *)(pfVar15 + 0x14) = *(undefined8 *)(pfVar15 + 4);
            *(undefined8 *)(pfVar15 + 0x16) = *(undefined8 *)(pfVar15 + 6);
            *(undefined8 *)(pfVar15 + 0x18) = *(undefined8 *)(pfVar15 + 8);
            *(undefined8 *)(pfVar15 + 0x1a) = *(undefined8 *)(pfVar15 + 10);
            *(undefined8 *)(pfVar15 + 0x1c) = *(undefined8 *)(pfVar15 + 0xc);
            *(undefined8 *)(pfVar15 + 0x1e) = *(undefined8 *)(pfVar15 + 0xe);
          }
          else {
            fVar27 = pfVar15[0xc];
            fVar41 = pfVar15[0xd];
            unaff_R15 = unaff_R15 & 0xffffffff00000000;
            fVar2 = pfVar15[0xe];
            in_R8 = in_R8 & 0xffffffff00000000;
            lVar1 = lVar16 + (long)(int)pfVar15[0x76] * 0x248;
            in_R9 = in_R9 & 0xffffffff00000000;
            in_R10 = in_R10 & 0xffffffff00000000;
            fVar3 = *(float *)(lVar1 + 0x90);
            fVar31 = *(float *)(lVar1 + 0xa0);
            fVar4 = *(float *)(lVar1 + 0xb0);
            fVar5 = *(float *)(lVar1 + 0x8c);
            fVar6 = *(float *)(lVar1 + 0x88);
            fVar7 = *(float *)(lVar1 + 0x98);
            fVar8 = *(float *)(lVar1 + 0xa8);
            fVar9 = pfVar15[8];
            fVar10 = *(float *)(lVar1 + 0x9c);
            fVar11 = *(float *)(lVar1 + 0xc0);
            fVar12 = *(float *)(lVar1 + 0xac);
            fVar13 = pfVar15[10];
            fVar22 = *(float *)(lVar1 + 0xb8);
            fVar38 = *(float *)(lVar1 + 0xbc);
            fVar32 = pfVar15[9];
            fVar29 = pfVar15[4];
            fVar23 = pfVar15[5];
            fVar33 = pfVar15[6];
            fVar34 = pfVar15[2];
            fVar35 = *pfVar15;
            fVar36 = pfVar15[1];
            uStack_15c = (undefined4)(in_R10 >> 0x20);
            uStack_14c = (undefined4)(in_R9 >> 0x20);
            uStack_13c = (undefined4)(in_R8 >> 0x20);
            local_c0 = CONCAT44(uStack_15c,fVar31 * fVar36 + fVar3 * fVar35 + fVar4 * fVar34);
            *(ulong *)(pfVar15 + 0x10) =
                 CONCAT44(fVar5 * fVar35 + fVar10 * fVar36 + fVar12 * fVar34,
                          fVar34 * fVar8 + fVar36 * fVar7 + fVar35 * fVar6);
            local_b0 = CONCAT44(uStack_14c,fVar31 * fVar23 + fVar3 * fVar29 + fVar4 * fVar33);
            *(undefined8 *)(pfVar15 + 0x12) = local_c0;
            local_a0 = CONCAT44(uStack_13c,fVar31 * fVar32 + fVar3 * fVar9 + fVar4 * fVar13);
            local_90 = CONCAT44((int)(unaff_R15 >> 0x20),
                                fVar31 * fVar41 + fVar3 * fVar27 + fVar4 * fVar2 + fVar11);
            *(ulong *)(pfVar15 + 0x14) =
                 CONCAT44(fVar5 * fVar29 + fVar10 * fVar23 + fVar12 * fVar33,
                          fVar29 * fVar6 + fVar23 * fVar7 + fVar33 * fVar8);
            *(undefined8 *)(pfVar15 + 0x16) = local_b0;
            *(ulong *)(pfVar15 + 0x18) =
                 CONCAT44(fVar10 * fVar32 + fVar5 * fVar9 + fVar12 * fVar13,
                          fVar9 * fVar6 + fVar32 * fVar7 + fVar13 * fVar8);
            *(undefined8 *)(pfVar15 + 0x1a) = local_a0;
            *(ulong *)(pfVar15 + 0x1c) =
                 CONCAT44(fVar41 * fVar10 + fVar27 * fVar5 + fVar2 * fVar12 + fVar38,
                          fVar2 * fVar8 + fVar41 * fVar7 + fVar27 * fVar6 + fVar22);
            *(undefined8 *)(pfVar15 + 0x1e) = local_90;
          }
          iVar20 = iVar20 + 1;
          pfVar15 = pfVar15 + 0x92;
        } while (iVar20 < *(int *)this);
      }
      *(undefined4 *)(this + 0x90) = 0;
      this[0x8c] = (rglSkeleton)0x1;
    }
  }
  else {
    lVar16 = *(long *)(this + 8);
  }
  fVar27 = *(float *)(lVar17 + 0xa0);
  fVar41 = *(float *)(lVar17 + 0x6c);
  fVar2 = *(float *)(lVar17 + 0x7c);
  fVar3 = *(float *)(lVar17 + 0x8c);
  fVar31 = *(float *)(lVar17 + 0x70);
  lVar16 = lVar16 + (long)*(int *)param_3 * 0x248;
  fVar4 = *(float *)(lVar17 + 0x80);
  fVar5 = *(float *)(lVar16 + 0xb8);
  fVar6 = *(float *)(lVar16 + 0xbc);
  fVar7 = *(float *)(lVar16 + 0xc0);
  fVar8 = *(float *)(lVar17 + 0x68);
  fVar9 = *(float *)(lVar17 + 0x9c);
  fVar10 = *(float *)(lVar17 + 0x88);
  fVar11 = *(float *)(lVar17 + 0x78);
  fVar12 = *(float *)(lVar17 + 0x90);
  fVar13 = *(float *)(lVar17 + 0x98);
  fVar22 = *(float *)(lVar16 + 0xa8);
  fVar38 = *(float *)(lVar16 + 0xac);
  fVar32 = *(float *)(lVar16 + 0xb0);
  fVar29 = *(float *)(lVar16 + 0x9c);
  fVar36 = fVar31 * fVar22 + fVar4 * fVar38 + fVar12 * fVar32;
  fVar23 = *(float *)(lVar16 + 0xa0);
  fVar35 = fVar41 * fVar22 + fVar2 * fVar38 + fVar3 * fVar32;
  fVar34 = fVar10 * fVar32 + fVar22 * fVar8 + fVar38 * fVar11;
  fVar22 = *(float *)(lVar16 + 0x98);
  fVar33 = fVar31 * fVar22 + fVar4 * fVar29 + fVar12 * fVar23;
  local_218 = fVar2 * fVar29 + fVar41 * fVar22 + fVar3 * fVar23;
  fVar32 = fVar22 * fVar8 + fVar29 * fVar11 + fVar23 * fVar10;
  fVar22 = local_218 * local_218 + fVar32 * fVar32 + fVar33 * fVar33;
  fVar38 = SQRT(fVar22);
  if (NAN(fVar38)) {
    fVar38 = sqrtf(fVar22);
  }
  if (fVar38 <= 0.0) {
    fVar33 = 0.0;
    local_218 = 1.0;
    fVar32 = 0.0;
  }
  else {
    fVar38 = 1.0 / fVar38;
    local_218 = local_218 * fVar38;
    fVar32 = fVar32 * fVar38;
    fVar33 = fVar33 * fVar38;
  }
  fVar38 = fVar35 * fVar32 - fVar34 * local_218;
  fVar29 = local_218 * fVar36 - fVar35 * fVar33;
  fVar22 = fVar34 * fVar33 - fVar36 * fVar32;
  fVar23 = fVar22 * fVar22 + fVar29 * fVar29 + fVar38 * fVar38;
  fVar34 = SQRT(fVar23);
  if (NAN(fVar34)) {
    fVar34 = sqrtf(fVar23);
  }
  fVar23 = 0.0;
  fVar35 = 1.0;
  if (fVar34 <= 0.0) {
    iVar20 = param_1[0x812];
    fVar29 = 0.0;
    fVar22 = fVar35;
    fVar38 = fVar23;
  }
  else {
    iVar20 = param_1[0x812];
    fVar34 = 1.0 / fVar34;
    fVar29 = fVar29 * fVar34;
    fVar22 = fVar22 * fVar34;
    fVar38 = fVar38 * fVar34;
  }
  if ((iVar20 < 0) ||
     ((lVar17 = (long)iVar20 * 0xd28 + item_kinds, *(char *)(lVar17 + 0xcb0) != '\n' &&
      (iVar20 = param_1[0x814], iVar20 < 0)))) {
    if (lVar14 == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
    goto LAB_00eb2e5a;
  }
  uVar18 = (ulong)((uint)*(undefined8 *)(lVar17 + 0xcb8) & 0xff000);
  if ((((uVar18 - 0x70000 & 0xfffffffffffef000) == 0) || (uVar18 == 0x10000)) ||
     (((uint)*(undefined8 *)(item_kinds + 0xcb8 + (long)iVar20 * 0xd28) & 0xff000) == 0x10000)) {
    lVar17 = *(long *)(in_FS_OFFSET + 0x28);
    param_1[8] = 1;
    if (lVar14 != lVar17) goto LAB_00eb2e5a;
    goto LAB_00eb2e25;
  }
  uVar28 = get_movement_dir((Missile *)param_1);
  fVar34 = (float)((ulong)uVar28 >> 0x20);
  fVar36 = (float)uVar28;
  fVar24 = fVar34 * fVar34 + fVar36 * fVar36 + extraout_XMM1_Da * extraout_XMM1_Da;
  fVar37 = SQRT(fVar24);
  if (NAN(fVar37)) {
    fVar37 = sqrtf(fVar24);
  }
  if (1e-10 < fVar37) {
    fVar37 = 1.0 / fVar37;
    fVar34 = fVar34 * fVar37;
    fVar36 = fVar36 * fVar37;
    fVar37 = extraout_XMM1_Da * fVar37;
    fVar24 = fVar36 * fVar36 + fVar34 * fVar34 + fVar37 * fVar37;
    local_1f4 = SQRT(fVar24);
    if (NAN(local_1f4)) {
      local_1f4 = sqrtf(fVar24);
    }
    if (0.0 < local_1f4) goto LAB_00eb266a;
    fVar34 = fVar35;
    fVar36 = fVar23;
    fVar37 = fVar35;
    fVar24 = fVar23;
    fVar45 = fVar23;
    fVar30 = fVar35;
    local_1f4 = fVar23;
LAB_00eb276c:
    fVar30 = 1.0 / fVar30;
    fVar37 = fVar37 * fVar30;
    fVar35 = fVar45 * fVar30;
    fVar23 = fVar30 * fVar24;
    fVar40 = local_1f4 * fVar37;
    fVar42 = fVar37 * fVar34;
    fVar24 = fVar23 * fVar34;
    fVar44 = fVar23 * fVar36;
  }
  else {
    fVar34 = fVar35;
    fVar36 = fVar23;
    local_1f4 = fVar35;
    fVar37 = fVar23;
LAB_00eb266a:
    local_1f4 = 1.0 / local_1f4;
    fVar36 = fVar36 * local_1f4;
    fVar34 = fVar34 * local_1f4;
    local_1f4 = local_1f4 * fVar37;
    fVar44 = fVar36 * 0.0;
    fVar42 = fVar34 * 0.0;
    fVar40 = local_1f4 * 0.0;
    fVar37 = fVar34 - fVar40;
    fVar45 = fVar40 - fVar36;
    fVar24 = fVar44 - fVar42;
    fVar25 = fVar45 * fVar45 + fVar37 * fVar37 + fVar24 * fVar24;
    fVar30 = SQRT(fVar25);
    if (NAN(fVar30)) {
      fVar30 = sqrtf(fVar25);
    }
    if (0.0 < fVar30) goto LAB_00eb276c;
    fVar37 = fVar23;
    fVar24 = fVar42;
  }
  fVar44 = fVar44 - fVar40;
  iVar20 = param_1[0x814];
  fVar45 = *in_RCX;
  fVar30 = in_RCX[1];
  fVar24 = local_1f4 * fVar35 - fVar24;
  fVar40 = in_RCX[2];
  fVar42 = fVar42 - fVar35 * fVar36;
  if (iVar20 < 0) {
    fVar25 = 0.08;
    if (*(int *)(lVar19 + 0x2c) == 1) goto LAB_00eb2f13;
    fVar26 = 0.8;
  }
  else {
    fVar25 = (float)*(int *)(item_kinds + 0xcf0 + (long)iVar20 * 0xd28) * 0.01 * 0.08;
    uVar21 = -(uint)(0.08 < fVar25);
    fVar25 = (float)((uint)fVar25 & uVar21 | ~uVar21 & 0x3da3d70a);
    if (*(int *)(lVar19 + 0x2c) == 1) {
LAB_00eb2f13:
      fVar25 = fVar25 * 1.5;
      fVar26 = 0.8;
      if (iVar20 < 0) goto LAB_00eb2886;
    }
    fVar26 = (float)*(int *)(item_kinds + 0xcf0 + (long)iVar20 * 0xd28) * 0.01;
  }
LAB_00eb2886:
  fVar25 = fVar25 - fVar26;
  fVar43 = fVar22 * fVar33 - local_218 * fVar38;
  fVar39 = fVar38 * fVar32 - fVar29 * fVar33;
  fVar26 = local_218 * fVar29 - fVar22 * fVar32;
  uVar28 = get_movement_dir((Missile *)param_1);
  fVar31 = (extraout_XMM1_Da_00 * fVar25 + fVar40) -
           (fVar12 * fVar7 + fVar31 * fVar5 + fVar4 * fVar6 + fVar27);
  fVar27 = ((float)((ulong)uVar28 >> 0x20) * fVar25 + fVar30) -
           (fVar3 * fVar7 + fVar41 * fVar5 + fVar2 * fVar6 + fVar9);
  fVar41 = ((float)uVar28 * fVar25 + fVar45) -
           (fVar10 * fVar7 + fVar8 * fVar5 + fVar11 * fVar6 + fVar13);
  local_80 = (ulong)(uint)(fVar43 * fVar37 + fVar39 * fVar35 + fVar26 * fVar23);
  local_70 = (ulong)(uint)(fVar39 * fVar34 + fVar43 * fVar36 + local_1f4 * fVar26);
  local_50 = (ulong)(uint)(fVar39 * fVar27 + fVar43 * fVar41 + fVar26 * fVar31);
  local_60 = (ulong)(uint)(fVar43 * fVar24 + fVar39 * fVar44 + fVar26 * fVar42);
  *(ulong *)(param_1 + 0xc) =
       CONCAT44(fVar37 * fVar32 + local_218 * fVar35 + fVar23 * fVar33,
                fVar23 * fVar38 + fVar37 * fVar29 + fVar35 * fVar22);
  *(ulong *)(param_1 + 0xe) = local_80;
  *(ulong *)(param_1 + 0x10) =
       CONCAT44(local_1f4 * fVar33 + local_218 * fVar34 + fVar32 * fVar36,
                fVar36 * fVar29 + fVar34 * fVar22 + local_1f4 * fVar38);
  *(ulong *)(param_1 + 0x12) = local_70;
  *(ulong *)(param_1 + 0x14) =
       CONCAT44(fVar32 * fVar24 + local_218 * fVar44 + fVar33 * fVar42,
                fVar29 * fVar24 + fVar44 * fVar22 + fVar42 * fVar38);
  *(ulong *)(param_1 + 0x16) = local_60;
  *(ulong *)(param_1 + 0x18) =
       CONCAT44(local_218 * fVar27 + fVar41 * fVar32 + fVar31 * fVar33,
                fVar31 * fVar38 + fVar41 * fVar29 + fVar27 * fVar22);
  *(ulong *)(param_1 + 0x1a) = local_50;
  if (lVar14 == *(long *)(in_FS_OFFSET + 0x28)) {
LAB_00eb2e25:
    update_entity_frame((Missile *)param_1);
    return;
  }
LAB_00eb2e5a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

