// hkpSampledHeightFieldShape::castRayCoarseTreeInternal(hkVector4f const&, hkVector4f const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x1008d1e90

/* WARNING: Removing unreachable block (ram,0x0001008d1f81) */

void FUN_1008d1e90(long *param_1,float *param_2,float *param_3,undefined8 param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  char cVar13;
  uint uVar14;
  void *pvVar15;
  long lVar16;
  ulong uVar17;
  byte bVar18;
  uint uVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  int iVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  uint uVar29;
  float *pfVar30;
  uint uVar31;
  float *pfVar32;
  float *pfVar33;
  uint uVar34;
  ulong uVar35;
  float *pfVar36;
  float *pfVar37;
  int iVar38;
  float fVar39;
  undefined4 uVar40;
  float fVar41;
  undefined4 local_750 [2];
  float local_748;
  undefined4 uStack_744;
  float fStack_740;
  float fStack_73c;
  float local_738;
  undefined4 local_734;
  float local_730;
  float local_72c;
  float local_728;
  undefined4 uStack_724;
  float fStack_720;
  float fStack_71c;
  float local_718;
  undefined4 uStack_714;
  float fStack_710;
  float fStack_70c;
  float local_708;
  undefined4 uStack_704;
  float fStack_700;
  float fStack_6fc;
  float local_6f8;
  undefined4 uStack_6f4;
  float fStack_6f0;
  float fStack_6ec;
  float local_6e8;
  undefined4 uStack_6e4;
  float fStack_6e0;
  float fStack_6dc;
  float local_6d8;
  undefined4 uStack_6d4;
  float fStack_6d0;
  float fStack_6cc;
  float local_6c8;
  float fStack_6c4;
  float fStack_6c0;
  float fStack_6bc;
  undefined4 local_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 local_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined8 local_698;
  undefined8 uStack_690;
  undefined8 local_688;
  undefined8 uStack_680;
  undefined4 local_670 [2];
  undefined8 local_668;
  undefined8 uStack_660;
  float local_658;
  float local_654;
  float local_650;
  undefined4 local_64c;
  float local_648;
  float local_644;
  float local_640;
  uint local_63c;
  float local_638;
  undefined4 uStack_634;
  float afStack_630 [4];
  float local_620 [2];
  uint local_618 [376];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar15 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar15 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar15 + 0x18)) {
    *puVar3 = "TtrcHeightFieldCoarse";
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar15 + 8) = puVar3 + 2;
  }
  fVar41 = *param_3 - *param_2;
  local_654 = param_3[1] - param_2[1];
  local_650 = param_3[2] - param_2[2];
  if (local_654 == 0.0) {
    local_654 = 0.0;
  }
  if (local_650 == 0.0) {
    local_650 = 0.0;
  }
  local_64c = 0x3f800000;
  local_644 = -3.40282e+38;
  if (-1 < (int)local_654) {
    local_644 = 3.40282e+38;
  }
  fVar39 = (float)(~-(uint)(fVar41 == 0.0) & (uint)fVar41);
  local_640 = -3.40282e+38;
  if (-1 < (int)local_650) {
    local_640 = 3.40282e+38;
  }
  if ((fVar41 != 0.0) || (NAN(fVar41))) {
    local_648 = (float)((int)((int)fVar39 + 0x7f800000U ^ (uint)fVar39) >> 0x1f &
                       0x7f000000U - (int)fVar39);
    local_648 = (2.0 - fVar39 * local_648) * local_648;
    local_648 = (2.0 - fVar39 * local_648) * local_648;
    local_648 = (2.0 - fVar39 * local_648) * local_648;
  }
  else {
    local_648 = *(float *)(&DAT_100b4a040 + (ulong)((int)fVar39 < 0) * 4);
  }
  if ((local_654 != 0.0) || (NAN(local_654))) {
    local_644 = (float)((int)((int)local_654 + 0x7f800000U ^ (uint)local_654) >> 0x1f &
                       0x7f000000U - (int)local_654);
    local_644 = (2.0 - local_654 * local_644) * local_644;
    local_644 = (2.0 - local_654 * local_644) * local_644;
    local_644 = (2.0 - local_654 * local_644) * local_644;
  }
  if ((local_650 != 0.0) || (NAN(local_650))) {
    local_640 = (float)((int)((int)local_650 + 0x7f800000U ^ (uint)local_650) >> 0x1f &
                       0x7f000000U - (int)local_650);
    local_640 = (2.0 - local_650 * local_640) * local_640;
    local_640 = (2.0 - local_650 * local_640) * local_640;
    local_640 = (2.0 - local_650 * local_640) * local_640;
  }
  local_63c = (uint)(0.0 <= local_654) * 2 | (uint)(0.0 <= fVar39) | (uint)(0.0 <= local_650) << 2 |
              0x3f000000;
  local_668 = *(undefined8 *)param_2;
  uStack_660 = *(undefined8 *)(param_2 + 2);
  uVar31 = (uint)*param_2;
  uVar19 = *(int *)((long)param_1 + 0x34) - 2;
  local_618[2] = 0;
  local_618[1] = 0;
  if ((-1 < (int)uVar31) && (local_618[1] = uVar31, (int)uVar19 < (int)uVar31)) {
    local_618[1] = uVar19;
  }
  uVar31 = (uint)param_2[2];
  uVar34 = (int)param_1[7] - 2;
  if ((-1 < (int)uVar31) && (local_618[2] = uVar31, (int)uVar34 < (int)uVar31)) {
    local_618[2] = uVar34;
  }
  uVar29 = (uint)*param_3;
  uVar14 = 0;
  uVar31 = 0;
  if ((-1 < (int)uVar29) && (uVar31 = uVar29, (int)uVar19 < (int)uVar29)) {
    uVar31 = uVar19;
  }
  uVar19 = (uint)param_3[2];
  if ((-1 < (int)uVar19) && (uVar14 = uVar19, (int)uVar34 < (int)uVar19)) {
    uVar14 = uVar34;
  }
  uVar19 = (uVar31 ^ local_618[1]) >> 1 | uVar31 ^ local_618[1];
  uVar19 = uVar19 >> 2 | uVar19;
  uVar19 = uVar19 >> 4 | uVar19;
  uVar19 = uVar19 >> 8 | uVar19;
  uVar19 = uVar19 >> 0x10 | uVar19;
  uVar19 = uVar19 - (uVar19 >> 1 & 0x55555555);
  uVar19 = (uVar19 >> 2 & 0x33333333) + (uVar19 & 0x33333333);
  uVar31 = 0x20 - (((uVar19 >> 4) + uVar19 & 0xf0f0f0f) * 0x1010101 >> 0x18);
  uVar19 = (uVar14 ^ local_618[2]) >> 1 | uVar14 ^ local_618[2];
  uVar19 = uVar19 >> 2 | uVar19;
  uVar19 = uVar19 >> 4 | uVar19;
  uVar19 = uVar19 >> 8 | uVar19;
  uVar19 = uVar19 >> 0x10 | uVar19;
  uVar19 = uVar19 - (uVar19 >> 1 & 0x55555555);
  uVar19 = (uVar19 >> 2 & 0x33333333) + (uVar19 & 0x33333333);
  local_618[0] = 0x20 - (((uVar19 >> 4) + uVar19 & 0xf0f0f0f) * 0x1010101 >> 0x18);
  if (uVar31 < local_618[0]) {
    local_618[0] = uVar31;
  }
  local_618[0] = 0x20 - local_618[0];
  bVar18 = (byte)local_618[0];
  local_618[1] = (int)local_618[1] >> (bVar18 & 0x1f);
  local_618[2] = (int)local_618[2] >> (bVar18 & 0x1f);
  local_638 = (float)(int)(local_618[1] << (bVar18 & 0x1f));
  uStack_634 = *(undefined4 *)((long)param_1 + 0x2c);
  afStack_630[0] = (float)(int)(local_618[2] << (bVar18 & 0x1f));
  afStack_630[1] = 0.0;
  afStack_630[2] = (float)(int)(local_618[1] + 1 << (bVar18 & 0x1f));
  afStack_630[3] = (float)param_1[6];
  local_620[0] = (float)(int)(local_618[2] + 1 << (bVar18 & 0x1f));
  local_620[1] = 0.0;
  local_658 = fVar39;
  cVar13 = (**(code **)(*param_1 + 0xb8))(param_1);
  local_670[0] = 0xf;
  if (cVar13 == '\0') {
    local_670[0] = 0;
  }
  uVar17 = 0;
  uVar19 = 4;
  if (0.0 <= local_650) {
    uVar19 = 0;
  }
  uVar19 = (uVar19 | fVar39 < 0.0) - 1;
  uVar35 = 0;
  if (uVar19 < 5) {
    uVar17 = (ulong)*(uint *)(&DAT_100b4b380 + (long)(int)uVar19 * 4);
    uVar35 = *(ulong *)(&DAT_100b4b3a0 + (long)(int)uVar19 * 8);
  }
  iVar24 = (int)uVar17;
  uVar31 = iVar24 + 1;
  uVar19 = iVar24 + 2U & 3;
  uVar34 = iVar24 + 3;
  pfVar9 = (float *)&local_698;
  pfVar26 = (float *)&local_688;
  pfVar5 = &local_6c8;
  if (uVar35 == 3 || uVar35 == 0) {
    pfVar26 = &local_6c8;
    pfVar5 = pfVar9;
  }
  pfVar36 = (float *)&local_688;
  pfVar6 = &local_6c8;
  if (uVar35 < 2) {
    pfVar36 = &local_6c8;
    pfVar6 = pfVar9;
  }
  pfVar27 = &local_6c8;
  if ((uVar31 & 2) == 0) {
    pfVar27 = pfVar9;
  }
  pfVar28 = (float *)&local_688;
  pfVar7 = &local_6c8;
  if ((uVar31 & 3) == 3 || (uVar31 & 3) == 0) {
    pfVar28 = &local_6c8;
    pfVar7 = pfVar9;
  }
  pfVar20 = (float *)&local_688;
  if ((uVar31 & 2) == 0) {
    pfVar20 = &local_6c8;
  }
  uVar14 = iVar24 + 2U & 2;
  pfVar32 = &local_6c8;
  if (uVar14 == 0) {
    pfVar32 = pfVar9;
  }
  pfVar33 = (float *)&local_688;
  pfVar8 = &local_6c8;
  if (uVar19 == 3 || uVar19 == 0) {
    pfVar33 = &local_6c8;
    pfVar8 = pfVar9;
  }
  pfVar21 = (float *)&local_688;
  if (uVar14 == 0) {
    pfVar21 = &local_6c8;
  }
  pfVar37 = &local_6c8;
  if ((uVar34 & 2) == 0) {
    pfVar37 = pfVar9;
  }
  if ((uVar34 & 3) == 3 || (uVar34 & 3) == 0) {
    pfVar22 = &local_6c8;
  }
  else {
    pfVar22 = (float *)&local_688;
    pfVar9 = &local_6c8;
  }
  pfVar30 = (float *)&local_688;
  if ((uVar34 & 2) == 0) {
    pfVar30 = &local_6c8;
  }
  iVar38 = 1;
  uVar19 = (uint)(uVar17 >> 1) & 1;
  uVar34 = uVar34 >> 1 & 1;
  uVar31 = uVar31 >> 1 & 1;
  if (iVar24 == 1) {
    do {
      iVar24 = iVar38 + -1;
      lVar16 = (long)iVar24;
      uVar31 = local_618[lVar16 * 0xc];
      uVar34 = local_618[lVar16 * 0xc + 1];
      uVar14 = local_618[lVar16 * 0xc + 2];
      local_688 = *(undefined8 *)(afStack_630 + lVar16 * 0xc + 2);
      uVar11 = local_688;
      uStack_680 = *(undefined8 *)(local_620 + lVar16 * 0xc);
      local_698 = *(undefined8 *)(afStack_630 + lVar16 * 0xc + -2);
      uVar4 = local_698;
      uStack_690 = *(undefined8 *)(afStack_630 + lVar16 * 0xc);
      if (uVar31 == 0) {
        iVar38 = iVar24;
        if (((int)uVar34 < *(int *)((long)param_1 + 0x34) + -1) &&
           ((int)uVar14 < (int)param_1[7] + -1)) {
          FUN_1008d31f0(param_1,&local_668,&local_698,uVar34,uVar14,local_670,param_4,param_5);
        }
      }
      else {
        local_698._4_4_ = (float)((ulong)*(undefined8 *)(afStack_630 + lVar16 * 0xc + -2) >> 0x20);
        local_6a8 = local_698._4_4_;
        uStack_6a4 = local_698._4_4_;
        uStack_6a0 = local_698._4_4_;
        uStack_69c = local_698._4_4_;
        local_688._4_4_ = (float)((ulong)*(undefined8 *)(afStack_630 + lVar16 * 0xc + 2) >> 0x20);
        local_6b8 = local_688._4_4_;
        uStack_6b4 = local_688._4_4_;
        uStack_6b0 = local_688._4_4_;
        uStack_6ac = local_688._4_4_;
        uVar29 = uVar31 - 1;
        local_698 = uVar4;
        local_688 = uVar11;
        if ((int)param_1[5] < (int)uVar31) {
          (**(code **)(*param_1 + 0xa8))(param_1,uVar29,uVar34,uVar14,&local_6a8,&local_6b8);
          uVar40 = local_6a8;
          uVar12 = local_6b8;
          local_6a8 = uStack_6a4;
          uStack_6a4 = uStack_6a0;
          uStack_6a0 = uStack_69c;
          uStack_69c = uVar40;
          local_6b8 = uStack_6b4;
          uStack_6b4 = uStack_6b0;
          uStack_6b0 = uStack_6ac;
          uStack_6ac = uVar12;
        }
        local_6c8 = ((float)local_698 + (float)local_688) * 0.5;
        fStack_6c4 = (local_698._4_4_ + local_688._4_4_) * 0.5;
        fStack_6c0 = ((float)uStack_690 + (float)uStack_680) * 0.5;
        local_72c = (uStack_690._4_4_ + uStack_680._4_4_) * 0.5;
        local_6e8 = *pfVar5;
        fStack_6e0 = pfVar6[2];
        fStack_6dc = uStack_690._4_4_;
        local_6d8 = *pfVar26;
        fStack_6d0 = pfVar36[2];
        uStack_6e4 = local_6a8;
        uStack_6d4 = local_6b8;
        local_708 = *pfVar7;
        fStack_700 = pfVar27[2];
        fStack_6fc = uStack_690._4_4_;
        local_6f8 = *pfVar28;
        fStack_6f0 = pfVar20[2];
        uStack_704 = uStack_6a4;
        uStack_6f4 = uStack_6b4;
        local_728 = *pfVar8;
        fStack_720 = pfVar32[2];
        fStack_71c = uStack_690._4_4_;
        local_718 = *pfVar33;
        fStack_710 = pfVar21[2];
        uStack_724 = uStack_6a0;
        uStack_714 = uStack_6b0;
        local_748 = *pfVar9;
        fStack_740 = pfVar37[2];
        fStack_73c = uStack_690._4_4_;
        local_738 = *pfVar22;
        local_730 = pfVar30[2];
        uStack_744 = uStack_69c;
        local_734 = uStack_6ac;
        local_750[0] = *(undefined4 *)(param_5 + 8);
        fStack_70c = local_72c;
        fStack_6ec = local_72c;
        fStack_6cc = local_72c;
        fStack_6bc = local_72c;
        uVar17 = FUN_1008d3820(&local_668,&local_6e8,&local_708,&local_728,&local_748,local_750);
        if ((uVar17 & 4) != 0) {
          local_618[lVar16 * 0xc] = uVar29;
          local_618[lVar16 * 0xc + 1] = uVar34 * 2;
          local_618[lVar16 * 0xc + 2] = uVar14 * 2 + uVar19 ^ 1;
          *(ulong *)(afStack_630 + lVar16 * 0xc + -2) = CONCAT44(uStack_724,local_728);
          *(ulong *)(afStack_630 + lVar16 * 0xc) = CONCAT44(fStack_71c,fStack_720);
          *(ulong *)(afStack_630 + lVar16 * 0xc + 2) = CONCAT44(uStack_714,local_718);
          *(ulong *)(local_620 + lVar16 * 0xc) = CONCAT44(fStack_70c,fStack_710);
          iVar24 = iVar38;
        }
        if ((uVar17 & 2) == 0) {
          if ((uVar17 & 8) != 0) {
            lVar16 = (long)iVar24;
            local_618[lVar16 * 0xc] = uVar29;
            local_618[lVar16 * 0xc + 1] = uVar34 * 2 + uVar19;
            local_618[lVar16 * 0xc + 2] = uVar14 * 2;
            *(ulong *)(afStack_630 + lVar16 * 0xc + -2) = CONCAT44(uStack_744,local_748);
            *(ulong *)(afStack_630 + lVar16 * 0xc) = CONCAT44(fStack_73c,fStack_740);
            pfVar23 = &local_738;
            goto LAB_1008d2aa0;
          }
        }
        else {
          lVar16 = (long)iVar24;
          local_618[lVar16 * 0xc] = uVar29;
          local_618[lVar16 * 0xc + 1] = uVar34 * 2 + uVar19 ^ 1;
          local_618[lVar16 * 0xc + 2] = uVar14 * 2 + 1;
          *(ulong *)(afStack_630 + lVar16 * 0xc + -2) = CONCAT44(uStack_704,local_708);
          *(ulong *)(afStack_630 + lVar16 * 0xc) = CONCAT44(fStack_6fc,fStack_700);
          pfVar23 = &local_6f8;
LAB_1008d2aa0:
          uVar4 = *(undefined8 *)(pfVar23 + 2);
          *(undefined8 *)(afStack_630 + (long)iVar24 * 0xc + 2) = *(undefined8 *)pfVar23;
          *(undefined8 *)(local_620 + (long)iVar24 * 0xc) = uVar4;
          iVar24 = iVar24 + 1;
        }
        iVar38 = iVar24;
        if ((uVar17 & 1) != 0) {
          lVar16 = (long)iVar24;
          local_618[lVar16 * 0xc] = uVar29;
          local_618[lVar16 * 0xc + 1] = uVar34 * 2 + 1;
          local_618[lVar16 * 0xc + 2] = uVar14 * 2 + uVar19;
          *(ulong *)(afStack_630 + lVar16 * 0xc + -2) = CONCAT44(uStack_6e4,local_6e8);
          *(ulong *)(afStack_630 + lVar16 * 0xc) = CONCAT44(fStack_6dc,fStack_6e0);
          *(ulong *)(afStack_630 + lVar16 * 0xc + 2) = CONCAT44(uStack_6d4,local_6d8);
          *(ulong *)(local_620 + lVar16 * 0xc) = CONCAT44(fStack_6cc,fStack_6d0);
          iVar38 = iVar24 + 1;
        }
      }
    } while (iVar38 != 0);
  }
  else {
    do {
      iVar25 = iVar38 + -1;
      lVar16 = (long)iVar25;
      uVar14 = local_618[lVar16 * 0xc];
      uVar29 = local_618[lVar16 * 0xc + 1];
      uVar2 = local_618[lVar16 * 0xc + 2];
      local_688 = *(undefined8 *)(afStack_630 + lVar16 * 0xc + 2);
      uVar11 = local_688;
      uStack_680 = *(undefined8 *)(local_620 + lVar16 * 0xc);
      local_698 = *(undefined8 *)(afStack_630 + lVar16 * 0xc + -2);
      uVar4 = local_698;
      uStack_690 = *(undefined8 *)(afStack_630 + lVar16 * 0xc);
      if (uVar14 == 0) {
        iVar38 = iVar25;
        if (((int)uVar29 < *(int *)((long)param_1 + 0x34) + -1) &&
           ((int)uVar2 < (int)param_1[7] + -1)) {
          FUN_1008d31f0(param_1,&local_668,&local_698,uVar29,uVar2,local_670,param_4,param_5);
        }
      }
      else {
        local_698._4_4_ = (float)((ulong)*(undefined8 *)(afStack_630 + lVar16 * 0xc + -2) >> 0x20);
        local_6a8 = local_698._4_4_;
        uStack_6a4 = local_698._4_4_;
        uStack_6a0 = local_698._4_4_;
        uStack_69c = local_698._4_4_;
        local_688._4_4_ = (float)((ulong)*(undefined8 *)(afStack_630 + lVar16 * 0xc + 2) >> 0x20);
        local_6b8 = local_688._4_4_;
        uStack_6b4 = local_688._4_4_;
        uStack_6b0 = local_688._4_4_;
        uStack_6ac = local_688._4_4_;
        uVar1 = uVar14 - 1;
        uVar12 = uStack_6b4;
        local_698 = uVar4;
        local_688 = uVar11;
        if ((int)param_1[5] < (int)uVar14) {
          (**(code **)(*param_1 + 0xa8))(param_1,uVar1,uVar29,uVar2,&local_6a8,&local_6b8);
          uVar12 = uStack_6a0;
          uVar10 = uStack_6a4;
          uVar40 = local_6a8;
          if (iVar24 == 3) {
            local_6a8 = uStack_69c;
            uStack_6a4 = uVar40;
            uStack_6a0 = uVar10;
            uStack_69c = uVar12;
            uVar40 = uStack_6b0;
            uStack_6b0 = uStack_6ac;
            uStack_6ac = local_6b8;
          }
          else {
            uVar12 = uStack_6b4;
            if (iVar24 != 2) goto LAB_1008d2d6b;
            local_6a8 = uStack_6a0;
            uStack_6a4 = uStack_69c;
            uStack_6a0 = uVar40;
            uStack_69c = uVar10;
            uVar40 = uStack_6b4;
            uStack_6b4 = local_6b8;
          }
          local_6b8 = uStack_6b0;
          uVar12 = uStack_6ac;
          uStack_6b0 = uStack_6b4;
          uStack_6ac = uVar40;
        }
LAB_1008d2d6b:
        uStack_6b4 = uVar12;
        local_6c8 = ((float)local_698 + (float)local_688) * 0.5;
        fStack_6c4 = (local_698._4_4_ + local_688._4_4_) * 0.5;
        fStack_6c0 = ((float)uStack_690 + (float)uStack_680) * 0.5;
        local_72c = (uStack_690._4_4_ + uStack_680._4_4_) * 0.5;
        local_6e8 = *pfVar5;
        fStack_6e0 = pfVar6[2];
        fStack_6dc = uStack_690._4_4_;
        local_6d8 = *pfVar26;
        fStack_6d0 = pfVar36[2];
        uStack_6e4 = local_6a8;
        uStack_6d4 = local_6b8;
        local_708 = *pfVar7;
        fStack_700 = pfVar27[2];
        fStack_6fc = uStack_690._4_4_;
        local_6f8 = *pfVar28;
        fStack_6f0 = pfVar20[2];
        uStack_704 = uStack_6a4;
        uStack_6f4 = uStack_6b4;
        local_728 = *pfVar8;
        fStack_720 = pfVar32[2];
        fStack_71c = uStack_690._4_4_;
        local_718 = *pfVar33;
        fStack_710 = pfVar21[2];
        uStack_724 = uStack_6a0;
        uStack_714 = uStack_6b0;
        local_748 = *pfVar9;
        fStack_740 = pfVar37[2];
        fStack_73c = uStack_690._4_4_;
        local_738 = *pfVar22;
        local_730 = pfVar30[2];
        uStack_744 = uStack_69c;
        local_734 = uStack_6ac;
        local_750[0] = *(undefined4 *)(param_5 + 8);
        fStack_70c = local_72c;
        fStack_6ec = local_72c;
        fStack_6cc = local_72c;
        fStack_6bc = local_72c;
        uVar17 = FUN_1008d3820(&local_668,&local_6e8,&local_708,&local_728,&local_748,local_750);
        if ((uVar17 & 4) != 0) {
          local_618[lVar16 * 0xc] = uVar1;
          local_618[lVar16 * 0xc + 1] = uVar29 * 2 + uVar34;
          local_618[lVar16 * 0xc + 2] = uVar2 * 2 + uVar19 ^ 1;
          *(ulong *)(afStack_630 + lVar16 * 0xc + -2) = CONCAT44(uStack_724,local_728);
          *(ulong *)(afStack_630 + lVar16 * 0xc) = CONCAT44(fStack_71c,fStack_720);
          *(ulong *)(afStack_630 + lVar16 * 0xc + 2) = CONCAT44(uStack_714,local_718);
          *(ulong *)(local_620 + lVar16 * 0xc) = CONCAT44(fStack_70c,fStack_710);
          iVar25 = iVar38;
        }
        if ((uVar17 & 2) == 0) {
          if ((uVar17 & 8) != 0) {
            lVar16 = (long)iVar25;
            local_618[lVar16 * 0xc] = uVar1;
            local_618[lVar16 * 0xc + 1] = uVar29 * 2 + uVar19;
            local_618[lVar16 * 0xc + 2] = uVar2 * 2 + uVar34;
            *(ulong *)(afStack_630 + lVar16 * 0xc + -2) = CONCAT44(uStack_744,local_748);
            *(ulong *)(afStack_630 + lVar16 * 0xc) = CONCAT44(fStack_73c,fStack_740);
            pfVar23 = &local_738;
            goto LAB_1008d311f;
          }
        }
        else {
          lVar16 = (long)iVar25;
          local_618[lVar16 * 0xc] = uVar1;
          local_618[lVar16 * 0xc + 1] = uVar29 * 2 + uVar19 ^ 1;
          local_618[lVar16 * 0xc + 2] = uVar2 * 2 + uVar31;
          *(ulong *)(afStack_630 + lVar16 * 0xc + -2) = CONCAT44(uStack_704,local_708);
          *(ulong *)(afStack_630 + lVar16 * 0xc) = CONCAT44(fStack_6fc,fStack_700);
          pfVar23 = &local_6f8;
LAB_1008d311f:
          uVar4 = *(undefined8 *)(pfVar23 + 2);
          *(undefined8 *)(afStack_630 + (long)iVar25 * 0xc + 2) = *(undefined8 *)pfVar23;
          *(undefined8 *)(local_620 + (long)iVar25 * 0xc) = uVar4;
          iVar25 = iVar25 + 1;
        }
        iVar38 = iVar25;
        if ((uVar17 & 1) != 0) {
          lVar16 = (long)iVar25;
          local_618[lVar16 * 0xc] = uVar1;
          local_618[lVar16 * 0xc + 1] = uVar29 * 2 + uVar31;
          local_618[lVar16 * 0xc + 2] = uVar2 * 2 + uVar19;
          *(ulong *)(afStack_630 + lVar16 * 0xc + -2) = CONCAT44(uStack_6e4,local_6e8);
          *(ulong *)(afStack_630 + lVar16 * 0xc) = CONCAT44(fStack_6dc,fStack_6e0);
          *(ulong *)(afStack_630 + lVar16 * 0xc + 2) = CONCAT44(uStack_6d4,local_6d8);
          *(ulong *)(local_620 + lVar16 * 0xc) = CONCAT44(fStack_6cc,fStack_6d0);
          iVar38 = iVar25 + 1;
        }
      }
    } while (iVar38 != 0);
  }
  puVar3 = *(undefined8 **)((long)pvVar15 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar15 + 0x18)) {
    *puVar3 = "Et";
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar15 + 8) = puVar3 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

