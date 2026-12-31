// _hkAgent1nMachine_Weld  Linux 0x12234f0

void hkAgent1nMachine_Weld(long *param_1,long *param_2,long *param_3)

{
  ushort uVar1;
  ulong *puVar2;
  float *pfVar3;
  float *pfVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  hkpConvexShape *phVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  bool bVar18;
  ushort uVar19;
  int iVar20;
  long lVar21;
  hkpConvexShape *phVar22;
  long *plVar23;
  int iVar24;
  int iVar25;
  ulong *puVar26;
  long lVar27;
  ulong *puVar28;
  ulong *puVar29;
  ulong *puVar30;
  int iVar31;
  ushort *puVar32;
  long lVar33;
  undefined8 *in_FS_OFFSET;
  uint uVar34;
  int iVar35;
  int iVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar44 [16];
  float fVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  hkpConvexShape *local_878;
  long local_870;
  hkContactPoint *local_868;
  ulong local_860;
  undefined8 local_858;
  long local_850;
  ushort auStack_848 [256];
  ushort local_648 [256];
  undefined1 local_448 [512];
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  puVar2 = (ulong *)param_3[0x612];
  puVar29 = (ulong *)*puVar2;
  puVar30 = puVar2 + 0x102;
  lVar27 = *(long *)*param_1;
  if (puVar30 < puVar29) {
    lVar33 = 0;
    iVar31 = 0;
    puVar28 = puVar30;
LAB_012235bb:
    do {
      auStack_848[lVar33] = 0xffff;
      pfVar3 = (float *)*puVar28;
      if (puVar2 + 2 < (ulong *)puVar2[1]) {
        bVar18 = false;
        puVar26 = puVar2 + 2;
        do {
          pfVar4 = (float *)*puVar26;
          if (pfVar3 != pfVar4) {
            fVar39 = pfVar3[7];
            fVar41 = pfVar4[7];
            fVar37 = pfVar3[5] * (pfVar4[1] - pfVar3[1]) + pfVar3[4] * (*pfVar4 - *pfVar3) +
                     pfVar3[6] * (pfVar4[2] - pfVar3[2]);
            fVar40 = (pfVar4[1] - pfVar3[1]) * pfVar4[5] + (*pfVar4 - *pfVar3) * pfVar4[4] +
                     (pfVar4[2] - pfVar3[2]) * pfVar4[6];
            fVar42 = pfVar3[5] * pfVar4[5] + pfVar3[4] * pfVar4[4] + pfVar3[6] * pfVar4[6];
            fVar38 = *(float *)(lVar27 + 0x18);
            fVar43 = (fVar42 - (float)0x3f800000) * fVar38;
            fVar45 = (fVar42 - (float)0x3f800000) * fVar38;
            fVar46 = (fVar42 - (float)0x3f800000) * fVar38;
            fVar47 = (fVar42 - (float)0x3f800000) * fVar38;
            fVar48 = (0.0 - fVar40) + fVar43;
            if (fVar48 <= fVar38) {
              if (fVar42 <= 0.9999) {
                if (pfVar4[8] != 9.18341e-41) goto LAB_0122358f;
                auVar53._4_4_ =
                     -(uint)(fVar39 + fVar41 < 0.0 - (fVar38 + fVar38) &&
                            (fVar42 < 0.8 && (0.0 - fVar40) + fVar45 + fVar37 + fVar45 < 0.1));
                auVar53._0_4_ =
                     -(uint)(fVar39 + fVar41 < 0.0 - (fVar38 + fVar38) &&
                            (fVar42 < 0.8 && fVar48 + fVar37 + fVar43 < 0.1));
                auVar53._8_4_ =
                     -(uint)(fVar39 + fVar41 < 0.0 - (fVar38 + fVar38) &&
                            (fVar42 < 0.8 && (0.0 - fVar40) + fVar46 + fVar37 + fVar46 < 0.1));
                auVar53._12_4_ =
                     -(uint)(fVar39 + fVar41 < 0.0 - (fVar38 + fVar38) &&
                            (fVar42 < 0.8 && (0.0 - fVar40) + fVar47 + fVar37 + fVar47 < 0.1));
                iVar25 = movmskps((int)pfVar4,auVar53);
                if (iVar25 != 0) {
                  bVar18 = true;
                  goto joined_r0x012239ea;
                }
                fVar38 = 0.0;
              }
              else {
                if (pfVar4[8] == 9.18341e-41) goto joined_r0x012239ea;
LAB_0122358f:
                fVar38 = **(float **)(param_1[3] + 0x70) * 0.05;
              }
              if (fVar41 - fVar38 < fVar39) {
                puVar28 = puVar28 + 3;
                lVar33 = lVar33 + 1;
                if (puVar29 <= puVar28) goto LAB_012237bd;
                goto LAB_012235bb;
              }
            }
          }
joined_r0x012239ea:
          puVar26 = puVar26 + 1;
        } while (puVar26 < (ulong *)puVar2[1]);
        if (bVar18) {
          lVar21 = (long)iVar31;
          iVar31 = iVar31 + 1;
          local_648[lVar21] = (ushort)lVar33;
        }
      }
      uVar5 = (puVar2 + (long)(int)lVar33 * 3 + 0x102)[1];
      local_868 = (hkContactPoint *)
                  (**(code **)(*param_2 + 0x30))(param_2,*(undefined4 *)(uVar5 + 8),local_448);
      local_850 = param_1[1];
      local_858 = *(undefined8 *)(local_850 + 0x10);
      local_860 = CONCAT44(local_860._4_4_,*(undefined4 *)(uVar5 + 8));
      uVar19 = (**(code **)(*(long *)param_1[4] + 0x28))
                         ((long *)param_1[4],*param_1,&local_868,param_1[3],param_3,0,
                          puVar2[(long)(int)lVar33 * 3 + 0x102]);
      auStack_848[lVar33] = uVar19;
      if (uVar19 != 0xffff) {
        (**(code **)(*(long *)param_1[4] + 0x30))((long *)param_1[4],0xffffffff);
      }
      puVar29 = (ulong *)*puVar2;
      puVar28 = puVar28 + 3;
      lVar33 = lVar33 + 1;
    } while (puVar28 < puVar29);
LAB_012237bd:
    plVar23 = (long *)param_1[3];
    lVar27 = *plVar23;
    if (iVar31 == 0) goto LAB_01223c01;
    puVar32 = local_648;
    do {
      uVar19 = *puVar32;
      puVar32 = puVar32 + 1;
      (**(code **)(lVar27 + 0x2018 + (ulong)*(byte *)(puVar2[(ulong)uVar19 * 3 + 0x103] + 1) * 0x60)
      )(puVar2[(ulong)uVar19 * 3 + 0x103],puVar2[(ulong)uVar19 * 3 + 0x104],0xffff);
    } while (puVar32 != local_648 + (ulong)(iVar31 - 1) + 1);
    if (1 < iVar31) {
      iVar25 = iVar31 - (iVar31 - 2U & 0xfffffffe);
      do {
        lVar27 = *(long *)*in_FS_OFFSET;
        puVar6 = *(undefined8 **)(lVar27 + 8);
        if (puVar6 < *(undefined8 **)(lVar27 + 0x18)) {
          *puVar6 = "TtConflicts";
          uVar9 = rdtsc();
          *(int *)(puVar6 + 1) = (int)uVar9;
          *(undefined8 **)(lVar27 + 8) = puVar6 + 2;
        }
        auVar44._8_8_ = 0x100000001;
        auVar44._0_8_ = 0x100000001;
        iVar24 = 0;
        auVar52._8_4_ = 0x40000000;
        auVar52._0_8_ = 0x4000000040000000;
        auVar52._12_4_ = 0x40000000;
        puVar32 = local_648;
        auVar49 = (undefined1  [16])0x0;
        auVar53 = (undefined1  [16])0x0;
        while( true ) {
          iVar24 = iVar24 + 1;
          auVar54._0_4_ = auVar53._0_4_ + 1;
          auVar54._4_4_ = auVar53._4_4_ + 1;
          auVar54._8_4_ = auVar53._8_4_ + 1;
          auVar54._12_4_ = auVar53._12_4_ + 1;
          uVar5 = puVar2[(ulong)*puVar32 * 3 + 0x102];
          if (iVar31 <= iVar24) break;
          auVar50 = auVar54;
          iVar20 = iVar24;
          do {
            lVar27 = (long)iVar20;
            iVar20 = iVar20 + 1;
            uVar7 = puVar2[(ulong)local_648[lVar27] * 3 + 0x102];
            fVar38 = *(float *)(uVar7 + 0x10) * *(float *)(uVar5 + 0x10);
            fVar41 = *(float *)(uVar7 + 0x14) * *(float *)(uVar5 + 0x14);
            fVar37 = *(float *)(uVar7 + 0x18) * *(float *)(uVar5 + 0x18);
            fVar39 = fVar37 + fVar41 + fVar38;
            fVar40 = fVar37 + fVar41 + fVar38;
            fVar42 = fVar37 + fVar41 + fVar38;
            uVar34 = -(uint)(fVar39 < auVar52._0_4_);
            iVar35 = -(uint)(fVar40 < auVar52._8_4_);
            iVar36 = -(uint)(fVar42 < auVar52._12_4_);
            auVar10._4_4_ = fVar37 + fVar41 + fVar38;
            auVar10._0_4_ = fVar39;
            auVar10._8_4_ = fVar40;
            auVar10._12_4_ = fVar42;
            auVar52 = minps(auVar52,auVar10);
            auVar11._4_4_ = 0;
            auVar11._0_4_ = uVar34;
            auVar11._8_4_ = iVar35;
            auVar11._12_4_ = iVar36;
            auVar12._4_4_ = 0;
            auVar12._0_4_ = uVar34;
            auVar12._8_4_ = iVar35;
            auVar12._12_4_ = iVar36;
            auVar49 = auVar53 & auVar12 | ~auVar11 & auVar49;
            auVar13._4_4_ = 0;
            auVar13._0_4_ = uVar34;
            auVar13._8_4_ = iVar35;
            auVar13._12_4_ = iVar36;
            auVar51._0_4_ = auVar50._0_4_ + 1;
            auVar51._4_4_ = auVar50._4_4_ + 1;
            auVar51._8_4_ = auVar50._8_4_ + 1;
            auVar51._12_4_ = auVar50._12_4_ + 1;
            auVar14._4_4_ = 0;
            auVar14._0_4_ = uVar34;
            auVar14._8_4_ = iVar35;
            auVar14._12_4_ = iVar36;
            auVar44 = auVar50 & auVar14 | ~auVar13 & auVar44;
            auVar50 = auVar51;
          } while (iVar20 != iVar31);
          puVar32 = puVar32 + 1;
          auVar53 = auVar54;
        }
        uVar19 = local_648[auVar49._0_4_];
        uVar1 = local_648[auVar44._0_4_];
        uVar5 = (puVar2 + (ulong)uVar1 * 3 + 0x102)[1];
        phVar8 = *(hkpConvexShape **)*param_1;
        if ((((*(byte *)(*(long *)param_1[3] + 0x222 + (ulong)(byte)phVar8[0xc] * 4) & 0x80) == 0)
            || (phVar22 = (hkpConvexShape *)
                          (**(code **)(*param_2 + 0x30))
                                    (param_2,*(undefined4 *)
                                              ((puVar2 + (ulong)uVar19 * 3 + 0x102)[1] + 8),
                                     local_448),
               (*(byte *)(*(long *)param_1[3] + 0x222 + (ulong)(byte)phVar22[0xc] * 4) & 0x80) == 0)
            ) || (lVar27 = (**(code **)(*param_2 + 0x30))
                                     (param_2,*(undefined4 *)(uVar5 + 8),local_248),
                 (*(byte *)(*(long *)param_1[3] + 0x222 + (ulong)*(byte *)(lVar27 + 0xc) * 4) & 0x80
                 ) == 0)) goto LAB_01223bb4;
        local_868 = (hkContactPoint *)puVar2[(ulong)uVar19 * 3 + 0x102];
        local_860 = puVar2[(ulong)uVar1 * 3 + 0x102];
        local_878 = phVar22;
        local_870 = lVar27;
        hkCalcMultiPenetrationDepth
                  (*(hkTransformf **)(*param_1 + 0x10),phVar8,&local_878,2,
                   (hkTransformf *)(param_1 + 6),&local_868);
        iVar24 = iVar31 + -1;
        iVar31 = iVar31 + -2;
        local_648[auVar44._0_4_] = local_648[iVar24];
        local_648[auVar49._0_4_] = local_648[iVar31];
        lVar27 = *(long *)*in_FS_OFFSET;
        puVar6 = *(undefined8 **)(lVar27 + 8);
        if (puVar6 < *(undefined8 **)(lVar27 + 0x18)) {
          *puVar6 = &DAT_01448397;
          uVar9 = rdtsc();
          *(int *)(puVar6 + 1) = (int)uVar9;
          *(undefined8 **)(lVar27 + 8) = puVar6 + 2;
        }
      } while (iVar31 != iVar25 + -2);
    }
    if (iVar31 != 0) {
LAB_01223bb4:
      if (auStack_848[local_648[0]] != 0xffff) {
        (**(code **)(*(long *)param_1[4] + 0x38))
                  ((long *)param_1[4],auStack_848[local_648[0]],param_3[1]);
        plVar23 = (long *)param_1[4];
        auStack_848[local_648[0]] = 0xffff;
        (**(code **)(*plVar23 + 0x30))(plVar23,1);
      }
    }
    puVar29 = (ulong *)*puVar2;
  }
  plVar23 = (long *)param_1[3];
LAB_01223c01:
  lVar27 = *plVar23;
  uVar34 = (int)((long)puVar29 - (long)puVar30 >> 3) * 0x55555555 ^ 0xffffffff;
  if (-1 < (int)uVar34) {
    do {
      while( true ) {
        puVar30 = puVar29 + -3;
        uVar19 = auStack_848[(int)uVar34];
        if (uVar19 != 0xffff) break;
        uVar34 = uVar34 - 1;
        (**(code **)(*(long *)param_1[4] + 0x30))((long *)param_1[4],0xffffffff);
        (**(code **)(lVar27 + 0x2008 + (ulong)*(byte *)(puVar29[-2] + 1) * 0x60))
                  (puVar29[-2],puVar29[-1],0xffff);
        lVar33 = *param_3;
        *param_3 = lVar33 + -0x30;
        puVar6 = (undefined8 *)*puVar30;
        uVar9 = *(undefined8 *)(lVar33 + -0x28);
        *puVar6 = *(undefined8 *)(lVar33 + -0x30);
        puVar6[1] = uVar9;
        uVar15 = *(undefined4 *)(lVar33 + -0x1c);
        uVar16 = *(undefined4 *)(lVar33 + -0x18);
        uVar17 = *(undefined4 *)(lVar33 + -0x14);
        *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar33 + -0x20);
        *(undefined4 *)((long)puVar6 + 0x14) = uVar15;
        *(undefined4 *)(puVar6 + 3) = uVar16;
        *(undefined4 *)((long)puVar6 + 0x1c) = uVar17;
        *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(lVar33 + -0x10);
        *(undefined4 *)((long)puVar6 + 0x24) = *(undefined4 *)(lVar33 + -0xc);
        puVar6[5] = *(undefined8 *)(lVar33 + -8);
        puVar29 = puVar30;
        if (uVar34 == 0xffffffff) goto LAB_01223ce9;
      }
      uVar34 = uVar34 - 1;
      (**(code **)(lVar27 + 0x2010 + (ulong)*(byte *)(puVar29[-2] + 1) * 0x60))
                (puVar29[-2],puVar29[-1],(uint)uVar19);
      *(uint *)(*puVar30 + 0x20) = (uint)uVar19;
      puVar29 = puVar30;
    } while (uVar34 != 0xffffffff);
  }
LAB_01223ce9:
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

