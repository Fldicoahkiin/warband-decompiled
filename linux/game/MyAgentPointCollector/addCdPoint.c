// MyAgentPointCollector::addCdPoint(hkpCdPoint const&)  Linux 0x107cf70

/* MyAgentPointCollector::addCdPoint(hkpCdPoint const&) */

void __thiscall MyAgentPointCollector::addCdPoint(MyAgentPointCollector *this,hkpCdPoint *param_1)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long in_FS_OFFSET;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar12 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  uint local_48 [6];
  long local_30;
  
  plVar1 = *(long **)(param_1 + 0x38);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  plVar5 = plVar1;
  while ((long *)plVar5[3] != (long *)0x0) {
    plVar5 = (long *)plVar5[3];
  }
  uVar8 = *(uint *)((long)plVar5 + 0x2c);
  if (uVar8 < 0x12) {
    if ((0x2a010UL >> ((ulong)uVar8 & 0x3f) & 1) == 0) {
      if (uVar8 != 6) goto LAB_0107cfb4;
      goto LAB_0107d149;
    }
    plVar5 = plVar1;
    while ((long *)plVar5[3] != (long *)0x0) {
      plVar5 = (long *)plVar5[3];
    }
    lVar6 = *(long *)(this + 0x228);
    plVar5 = *(long **)((long)plVar5 + (long)(char)plVar5[4] + 0x18);
    bVar7 = *(int *)(lVar6 + 0x2c) == 0;
    bVar3 = bVar7 && plVar5 != (long *)0x0;
    if (bVar7 && plVar5 != (long *)0x0) {
      if ((*(byte *)((long)plVar5 + 0xe) & 8) == 0) {
        bVar3 = false;
      }
      else if ((0.2 <= *(float *)(param_1 + 0x18)) && (*(float *)(param_1 + 0x18) < 0.8))
      goto LAB_0107cfd2;
LAB_0107d062:
      (**(code **)(*plVar5 + 0x60))();
      lVar6 = *(long *)(this + 0x228);
    }
    else if (plVar5 != (long *)0x0) goto LAB_0107d062;
    auVar23 = get_rgl_vec((hkVector4f *)param_1);
    lVar2 = *plVar1;
    local_58 = *(float *)(param_1 + 0x10);
    fStack_54 = *(float *)(param_1 + 0x14);
    fStack_50 = *(float *)(param_1 + 0x18);
    uStack_4c = *(undefined4 *)(param_1 + 0x1c);
    if (*(char *)(lVar2 + 0xc) == '\x02') {
      if (((float)((&rgl_cur_msec)[*(int *)(*(long *)(this + 0x228) + 0x9310)] -
                  *(long *)(*(long *)(this + 0x228) + 0x9318)) / 100000.0 < -0.1) &&
         ((0.05 < ABS(auVar23._0_4_ - *(float *)(lVar6 + 0x44)) ||
          (0.05 < ABS(auVar23._4_4_ - *(float *)(lVar6 + 0x48)))))) {
        fVar16 = auVar23._8_4_ - *(float *)(lVar6 + 0x4c);
        if (((0.45 < *(float *)(param_1 + 0x18)) && (fVar16 < 0.75)) ||
           ((((this[0x221] == (MyAgentPointCollector)0x0 && (0.22 < *(float *)(param_1 + 0x18))) &&
             (fVar16 < 0.75)) && (0.5 < fVar16)))) goto LAB_0107cfd2;
      }
      fVar16 = *(float *)(lVar2 + 0x20) - *(float *)(lVar2 + 0x40);
      fVar13 = *(float *)(lVar2 + 0x24) - *(float *)(lVar2 + 0x44);
      fVar14 = *(float *)(lVar2 + 0x28) - *(float *)(lVar2 + 0x48);
      fVar15 = *(float *)(lVar2 + 0x2c) - *(float *)(lVar2 + 0x4c);
      fVar18 = *(float *)(lVar2 + 0x30) - *(float *)(lVar2 + 0x40);
      fVar19 = *(float *)(lVar2 + 0x34) - *(float *)(lVar2 + 0x44);
      fVar20 = *(float *)(lVar2 + 0x38) - *(float *)(lVar2 + 0x48);
      fVar21 = *(float *)(lVar2 + 0x3c) - *(float *)(lVar2 + 0x4c);
      fVar17 = fVar19 * fVar16 - fVar18 * fVar13;
      fVar19 = fVar20 * fVar13 - fVar19 * fVar14;
      fVar18 = fVar18 * fVar14 - fVar20 * fVar16;
      fVar15 = fVar21 * fVar15 - fVar21 * fVar15;
      fVar16 = fVar19 * fVar19;
      fVar13 = fVar18 * fVar18;
      fVar14 = fVar17 * fVar17;
      auVar12._0_4_ = fVar14 + fVar13 + fVar16;
      auVar12._4_4_ = fVar14 + fVar13 + fVar16;
      auVar12._8_4_ = fVar14 + fVar13 + fVar16;
      auVar12._12_4_ = fVar14 + fVar13 + fVar16;
      auVar22 = rsqrtps(ZEXT416((uint)*(float *)(lVar6 + 0x48)),auVar12);
      fVar16 = auVar22._0_4_;
      fVar13 = auVar22._4_4_;
      fVar14 = auVar22._8_4_;
      fVar20 = auVar22._12_4_;
      uVar8 = -(uint)(0.0 - auVar12._0_4_ < 0.0);
      uVar9 = -(uint)(0.0 - auVar12._4_4_ < 0.0);
      uVar10 = -(uint)(0.0 - auVar12._8_4_ < 0.0);
      uVar11 = -(uint)(0.0 - auVar12._12_4_ < 0.0);
      auVar22._4_4_ = uVar9;
      auVar22._0_4_ = uVar8;
      auVar22._8_4_ = uVar10;
      auVar22._12_4_ = uVar11;
      iVar4 = movmskps(auVar23._4_4_,auVar22);
      local_48[1] = (uint)(fVar18 * (float)(~-(uint)(auVar12._4_4_ <= 0.0) &
                                           (uint)(fVar13 * (float)0x3f000000 *
                                                 ((float)0x40400000 -
                                                 auVar12._4_4_ * fVar13 * fVar13)))) & uVar9 |
                    ~uVar9 & (uint)fVar18;
      local_48[0] = (uint)(fVar19 * (float)(~-(uint)(auVar12._0_4_ <= 0.0) &
                                           (uint)(fVar16 * (float)0x3f000000 *
                                                 ((float)0x40400000 -
                                                 auVar12._0_4_ * fVar16 * fVar16)))) & uVar8 |
                    ~uVar8 & (uint)fVar19;
      local_48[3] = (uint)(fVar15 * (float)(~-(uint)(auVar12._12_4_ <= 0.0) &
                                           (uint)(fVar20 * (float)0x3f000000 *
                                                 ((float)0x40400000 -
                                                 auVar12._12_4_ * fVar20 * fVar20)))) & uVar11 |
                    ~uVar11 & (uint)fVar15;
      local_48[2] = (uint)(fVar17 * (float)(~-(uint)(auVar12._8_4_ <= 0.0) &
                                           (uint)(fVar14 * (float)0x3f000000 *
                                                 ((float)0x40400000 -
                                                 auVar12._8_4_ * fVar14 * fVar14)))) & uVar10 |
                    ~uVar10 & (uint)fVar17;
      if (((iVar4 == 0) ||
          (hkVector4f::setRotatedDir
                     ((hkVector4f *)&local_58,(hkMatrix3f *)plVar1[2],(hkVector4f *)local_48),
          *(float *)(param_1 + 0x18) * fStack_50 +
          *(float *)(param_1 + 0x14) * fStack_54 + *(float *)(param_1 + 0x10) * local_58 < 0.0)) ||
         ((bVar3 && ((0.1 <= fStack_50 && (fStack_50 < 0.9)))))) goto LAB_0107cfd2;
    }
    else if ((*(char *)(lVar2 + 0xc) == '\t') ||
            (local_58 * local_58 + fStack_54 * fStack_54 + fStack_50 * fStack_50 < 0.0))
    goto LAB_0107cfd2;
  }
  else {
LAB_0107cfb4:
    if ((uVar8 == 7) || (uVar8 == 0x10)) {
LAB_0107d149:
      local_48[0] = 0;
      local_48[1] = 0xbf800000;
      local_48[2] = 0;
      local_48[3] = 0;
      hkVector4f::setRotatedDir
                ((hkVector4f *)&local_58,(hkMatrix3f *)plVar1[2],(hkVector4f *)local_48);
      if (local_58 * *(float *)(param_1 + 0x10) + fStack_54 * *(float *)(param_1 + 0x14) +
          fStack_50 * *(float *)(param_1 + 0x18) < 0.5) goto LAB_0107cfd2;
    }
    else if ((uVar8 - 0xf & 0xfffffffd) != 0) goto LAB_0107cfd2;
  }
  hkpAllCdPointCollector::addCdPoint((hkpAllCdPointCollector *)this,param_1);
LAB_0107cfd2:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

