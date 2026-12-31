// hkpBoxBoxCollisionDetection::calcManifold(hkpBoxBoxManifold&) const  Linux 0x11eac20

/* WARNING: Removing unreachable block (ram,0x011eb847) */
/* WARNING: Removing unreachable block (ram,0x011eaea5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkpBoxBoxCollisionDetection::calcManifold(hkpBoxBoxManifold&) const */

void __thiscall
hkpBoxBoxCollisionDetection::calcManifold
          (hkpBoxBoxCollisionDetection *this,hkpBoxBoxManifold *param_1)

{
  long *plVar1;
  hkpBoxBoxCollisionDetection *phVar2;
  hkpBoxBoxManifold *phVar3;
  ushort uVar4;
  undefined4 uVar5;
  float *pfVar6;
  bool bVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [13];
  hkpFeatureContactPoint hVar25;
  char cVar26;
  short sVar27;
  int iVar28;
  float *pfVar29;
  long lVar30;
  hkpBoxBoxManifold hVar31;
  uint uVar32;
  uint *puVar33;
  undefined1 auVar37 [12];
  int iVar34;
  int iVar35;
  undefined1 uVar45;
  float fVar36;
  undefined1 auVar38 [12];
  float fVar46;
  float fVar47;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar48;
  float fVar53;
  float fVar54;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float fVar58;
  float fVar59;
  float fVar60;
  undefined1 auVar61 [16];
  uint uVar62;
  int iVar63;
  uint uVar64;
  int iVar65;
  uint uVar66;
  int iVar67;
  undefined1 local_d8 [8];
  float fStack_d0;
  int local_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 local_a8;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 uStack_50;
  float fStack_4c;
  uint local_48;
  uint local_44;
  
  fVar36 = *(float *)(this + 0x70);
  fVar46 = *(float *)(this + 0x74);
  fVar47 = *(float *)(this + 0x78);
  *(float *)(this + 0xe0) = fVar36;
  *(float *)(this + 0xe4) = fVar46;
  *(float *)(this + 0xe8) = fVar47;
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(this + 0x7c);
  *(float *)(this + 0xf0) =
       fVar36 * *(float *)(this + 0x40) + *(float *)(this + 0x44) * fVar46 +
       *(float *)(this + 0x48) * fVar47;
  *(float *)(this + 0xf4) =
       fVar36 * *(float *)(this + 0x50) + *(float *)(this + 0x54) * fVar46 +
       *(float *)(this + 0x58) * fVar47;
  *(float *)(this + 0xf8) =
       fVar36 * *(float *)(this + 0x60) + *(float *)(this + 100) * fVar46 +
       *(float *)(this + 0x68) * fVar47;
  *(float *)(this + 0xfc) =
       fVar36 * *(float *)(this + 100) + *(float *)(this + 0x6c) * fVar46 +
       *(float *)(this + 0x6c) * fVar47;
  _fStack_d0 = 0x7f7fffee7f7fffee;
  local_d8 = (undefined1  [8])0x7f7fffee7f7fffee;
  local_c8 = -1;
  iStack_c4 = -1;
  iStack_c0 = -1;
  iStack_bc = -1;
  iVar28 = 0;
LAB_011eacbe:
  hVar31 = param_1[0x21];
  if (iVar28 < (int)(uint)(byte)hVar31) {
    do {
      iVar34 = iVar28 + 1;
      phVar3 = param_1 + (long)iVar28 * 4;
      hVar31 = *phVar3;
      if ((byte)hVar31 < 3) {
        auVar43 = ZEXT816(0);
        if (((byte)phVar3[1] & 8) != 0) {
          auVar43._8_4_ = 0xffffffff;
          auVar43._0_8_ = 0xffffffffffffffff;
          auVar43._12_4_ = 0xffffffff;
        }
        uVar32 = (byte)phVar3[1] & 0x70;
        fVar36 = (float)(*(uint *)(&DAT_014e39f0 + uVar32) & 0x80000000 ^ 0x3f800000) *
                 *(float *)(this + 0x90);
        fVar46 = (float)(*(uint *)(&UNK_014e39f4 + uVar32) & 0x80000000 ^ 0x3f800000) *
                 *(float *)(this + 0x94);
        fVar47 = (float)(*(uint *)(&UNK_014e39f8 + uVar32) & 0x80000000 ^ 0x3f800000) *
                 *(float *)(this + 0x98);
        fVar48 = *(float *)(this + 0x40) * fVar36 + *(float *)(this + 0x50) * fVar46 +
                 *(float *)(this + 0x60) * fVar47 + *(float *)(this + 0x70);
        fVar53 = *(float *)(this + 0x44) * fVar36 + *(float *)(this + 0x54) * fVar46 +
                 *(float *)(this + 100) * fVar47 + *(float *)(this + 0x74);
        fVar54 = *(float *)(this + 0x48) * fVar36 + *(float *)(this + 0x58) * fVar46 +
                 *(float *)(this + 0x68) * fVar47 + *(float *)(this + 0x78);
        fVar58 = *(float *)(this + 0x4c) * fVar36 + *(float *)(this + 0x5c) * fVar46 +
                 *(float *)(this + 0x6c) * fVar47 + *(float *)(this + 0x7c);
        auVar55._4_4_ = -(uint)(ABS(fVar53) < *(float *)(this + 0xb4));
        auVar55._0_4_ = -(uint)(ABS(fVar48) < *(float *)(this + 0xb0));
        auVar55._8_4_ = -(uint)(ABS(fVar54) < *(float *)(this + 0xb8));
        auVar55._12_4_ = -(uint)(ABS(fVar58) < *(float *)(this + 0xbc));
        uVar32 = movmskps(0x1444950,auVar55);
        if ((uVar32 & 7) == 7) {
          pfVar29 = (float *)**(long **)(this + 0x20);
          pfVar29[9] = 2.8026e-45;
          **(long **)(this + 0x20) = **(long **)(this + 0x20) + 0x30;
          lVar30 = (long)(4 << ((byte)hVar31 & 0x1f)) * 4;
          auVar50._0_4_ =
               (uint)((float)((uint)fVar48 ^ auVar43._0_4_ & 0x80000000) - *(float *)(this + 0x80))
               & *(uint *)(&DAT_014e39f0 + lVar30);
          auVar50._4_4_ =
               (uint)((float)((uint)fVar53 ^ auVar43._4_4_ & 0x80000000) - *(float *)(this + 0x84))
               & *(uint *)(&UNK_014e39f4 + lVar30);
          auVar50._8_4_ =
               (uint)((float)((uint)fVar54 ^ auVar43._8_4_ & 0x80000000) - *(float *)(this + 0x88))
               & *(uint *)(&UNK_014e39f8 + lVar30);
          auVar50._12_4_ =
               (uint)((float)((uint)fVar58 ^ auVar43._12_4_ & 0x80000000) - *(float *)(this + 0x8c))
               & *(uint *)(&UNK_014e39fc + lVar30);
          hVar31 = *phVar3;
          pfVar29[8] = (float)(uint)*(ushort *)(phVar3 + 2);
          pfVar6 = *(float **)(this + 0x30);
          auVar56._4_4_ = auVar50._12_4_;
          auVar56._0_4_ = auVar50._8_4_;
          auVar56._8_4_ = auVar50._0_4_;
          auVar56._12_4_ = auVar50._4_4_;
          auVar56 = auVar56 | auVar50;
          auVar51._4_4_ = auVar56._0_4_;
          auVar51._0_4_ = auVar56._4_4_;
          auVar51._8_4_ = auVar56._12_4_;
          auVar51._12_4_ = auVar56._8_4_;
          fVar48 = pfVar6[1];
          fVar53 = pfVar6[2];
          fVar54 = pfVar6[3];
          _local_d8 = minps(_local_d8,auVar51 | auVar56);
          fVar58 = pfVar6[5];
          fVar59 = pfVar6[6];
          fVar60 = pfVar6[7];
          fVar15 = pfVar6[9];
          fVar16 = pfVar6[10];
          fVar17 = pfVar6[0xb];
          fVar18 = pfVar6[0xd];
          fVar19 = pfVar6[0xe];
          fVar20 = pfVar6[0xf];
          *pfVar29 = fVar36 * *pfVar6 + fVar46 * pfVar6[4] + fVar47 * pfVar6[8] + pfVar6[0xc];
          pfVar29[1] = fVar36 * fVar48 + fVar46 * fVar58 + fVar47 * fVar15 + fVar18;
          pfVar29[2] = fVar36 * fVar53 + fVar46 * fVar59 + fVar47 * fVar16 + fVar19;
          pfVar29[3] = fVar36 * fVar54 + fVar46 * fVar60 + fVar47 * fVar17 + fVar20;
          puVar33 = (uint *)((ulong)(byte)hVar31 * 0x10 + *(long *)(this + 0x28));
          auVar61._0_4_ = -(uint)(auVar43._0_4_ == 0) & 0x80000000 ^ *puVar33;
          auVar61._4_4_ = -(uint)(auVar43._4_4_ == 0) & 0x80000000 ^ puVar33[1];
          auVar61._8_4_ = -(uint)(auVar43._8_4_ == 0) & 0x80000000 ^ puVar33[2];
          auVar61._12_4_ = SUB164(auVar51 | auVar56,0xc);
          *(undefined1 (*) [16])(pfVar29 + 4) = auVar61;
          iVar28 = iVar34;
          goto LAB_011eacbe;
        }
      }
      else if ((byte)hVar31 < 7) {
        iVar35 = 0;
        iVar63 = 0;
        iVar65 = 0;
        iVar67 = 0;
        if (((byte)phVar3[1] & 8) != 0) {
          iVar35 = local_c8;
          iVar63 = iStack_c4;
          iVar65 = iStack_c0;
          iVar67 = iStack_bc;
        }
        uVar32 = (byte)phVar3[1] & 0x70;
        fVar58 = (float)(*(uint *)(&DAT_014e39f0 + uVar32) & 0x80000000 ^ 0x3f800000) *
                 *(float *)(this + 0x80);
        fVar59 = (float)(*(uint *)(&UNK_014e39f4 + uVar32) & 0x80000000 ^ 0x3f800000) *
                 *(float *)(this + 0x84);
        fVar60 = (float)(*(uint *)(&UNK_014e39f8 + uVar32) & 0x80000000 ^ 0x3f800000) *
                 *(float *)(this + 0x88);
        auVar43 = *(undefined1 (*) [16])(this + 0x60);
        fVar48 = fVar58 - *(float *)(this + 0x70);
        fVar53 = fVar59 - *(float *)(this + 0x74);
        fVar54 = fVar60 - *(float *)(this + 0x78);
        fVar36 = fVar48 * *(float *)(this + 0x40) + *(float *)(this + 0x44) * fVar53 +
                 *(float *)(this + 0x48) * fVar54;
        fVar46 = fVar48 * *(float *)(this + 0x50) + *(float *)(this + 0x54) * fVar53 +
                 *(float *)(this + 0x58) * fVar54;
        fVar47 = fVar48 * auVar43._0_4_ + auVar43._4_4_ * fVar53 + auVar43._8_4_ * fVar54;
        fVar48 = fVar48 * auVar43._4_4_ + auVar43._12_4_ * fVar53 + auVar43._12_4_ * fVar54;
        auVar49._4_4_ = -(uint)(ABS(fVar46) < *(float *)(this + 0xc4));
        auVar49._0_4_ = -(uint)(ABS(fVar36) < *(float *)(this + 0xc0));
        auVar49._8_4_ = -(uint)(ABS(fVar47) < *(float *)(this + 200));
        auVar49._12_4_ = -(uint)(ABS(fVar48) < *(float *)(this + 0xcc));
        uVar32 = movmskps(0x1444950,auVar49);
        if ((uVar32 & 7) == 7) goto LAB_011eb350;
      }
      else {
        local_44 = (uint)(byte)phVar3[1];
        local_48 = (uint)(byte)hVar31;
        cVar26 = isValidEdgeEdge(this,(hkpFeaturePointCache *)&local_98);
        if (cVar26 != '\0') {
          auVar23._8_4_ = uStack_50;
          auVar23._0_8_ = local_58;
          auVar23._12_4_ = fStack_4c;
          _local_d8 = minps(_local_d8,auVar23);
          pfVar29 = (float *)**(long **)(this + 0x20);
          pfVar29[9] = 2.8026e-45;
          **(long **)(this + 0x20) = **(long **)(this + 0x20) + 0x30;
          pfVar29[8] = (float)(uint)*(ushort *)(phVar3 + 2);
          pfVar6 = *(float **)(this + 0x28);
          fVar36 = pfVar6[1];
          fVar46 = pfVar6[2];
          fVar47 = pfVar6[3];
          fVar48 = pfVar6[5];
          fVar53 = pfVar6[6];
          fVar54 = pfVar6[7];
          fVar58 = pfVar6[9];
          fVar59 = pfVar6[10];
          fVar60 = pfVar6[0xb];
          fVar15 = pfVar6[0xd];
          fVar16 = pfVar6[0xe];
          fVar17 = pfVar6[0xf];
          *pfVar29 = local_98 * *pfVar6 + fStack_94 * pfVar6[4] + fStack_90 * pfVar6[8] +
                     pfVar6[0xc];
          pfVar29[1] = local_98 * fVar36 + fStack_94 * fVar48 + fStack_90 * fVar58 + fVar15;
          pfVar29[2] = local_98 * fVar46 + fStack_94 * fVar53 + fStack_90 * fVar59 + fVar16;
          pfVar29[3] = local_98 * fVar47 + fStack_94 * fVar54 + fStack_90 * fVar60 + fVar17;
          pfVar6 = *(float **)(this + 0x28);
          fVar36 = pfVar6[1];
          fVar46 = pfVar6[2];
          fVar47 = pfVar6[5];
          fVar48 = pfVar6[6];
          fVar53 = pfVar6[9];
          fVar54 = pfVar6[10];
          pfVar29[4] = (float)local_78 * *pfVar6 + local_78._4_4_ * pfVar6[4] +
                       (float)uStack_70 * pfVar6[8];
          pfVar29[5] = (float)local_78 * fVar36 + local_78._4_4_ * fVar47 +
                       (float)uStack_70 * fVar53;
          pfVar29[6] = (float)local_78 * fVar46 + local_78._4_4_ * fVar48 +
                       (float)uStack_70 * fVar54;
          pfVar29[7] = fStack_4c;
          iVar28 = iVar34;
          goto LAB_011eacbe;
        }
        hVar31 = *phVar3;
      }
      if ((byte)hVar31 < 7) {
        param_1[0x20] = (hkpBoxBoxManifold)((char)param_1[0x20] + -1);
      }
      (**(code **)(**(long **)(this + 0x18) + 0x38))
                (*(long **)(this + 0x18),*(undefined2 *)(param_1 + (long)iVar28 * 4 + 2),
                 *(undefined8 *)(*(long *)(this + 0x20) + 8));
      hkpBoxBoxManifold::removePoint(param_1,iVar28);
      hVar31 = param_1[0x21];
      if ((int)(uint)(byte)hVar31 <= iVar28) break;
    } while( true );
  }
  if ((byte)hVar31 < 2) {
    auVar39._0_8_ = *(ulong *)(param_1 + 0x30) << 0x20;
    auVar39._8_8_ = *(long *)(param_1 + 0x38) << 0x20 | *(ulong *)(param_1 + 0x30) >> 0x20;
    *(undefined1 (*) [16])(param_1 + 0x30) = auVar39 >> 0x20;
LAB_011eaeb3:
    bVar7 = true;
  }
  else {
    fVar36 = *(float *)(param_1 + 0x30);
    fVar46 = *(float *)(param_1 + 0x34);
    fVar47 = *(float *)(param_1 + 0x38);
    if (0.0 <= *(float *)(param_1 + 0x3c)) {
      fVar48 = *(float *)(this + 0x40);
      fVar53 = *(float *)(this + 0x44);
      fVar54 = *(float *)(this + 0x48);
      fVar58 = *(float *)(this + 0x50);
      fVar59 = *(float *)(this + 0x54);
      fVar60 = *(float *)(this + 0x58);
      fVar15 = *(float *)(this + 0x60);
      fVar16 = *(float *)(this + 100);
      fVar17 = *(float *)(this + 0x68);
      fVar18 = *(float *)(this + 0x6c);
      *(float *)(param_1 + 0x30) = fVar36;
      *(float *)(param_1 + 0x34) = fVar46;
      *(float *)(param_1 + 0x38) = fVar47;
      *(undefined4 *)(param_1 + 0x3c) = 0xbf800000;
      fVar48 = (fVar36 * fVar48 + fVar53 * fVar46 + fVar54 * fVar47) * 116.36363 + (float)0x3f000000
      ;
      fVar53 = (fVar36 * fVar58 + fVar59 * fVar46 + fVar60 * fVar47) * 116.36363 + (float)0x3f000000
      ;
      fVar54 = (fVar36 * fVar15 + fVar16 * fVar46 + fVar17 * fVar47) * 116.36363 + (float)0x3f000000
      ;
      fVar36 = (fVar36 * fVar16 + fVar18 * fVar46 + fVar18 * fVar47) * 116.36363 + (float)0x3f000000
      ;
      auVar41._0_4_ = ((int)fVar48 ^ -(uint)((float)0x4f000000 <= fVar48)) + 0x80;
      auVar41._4_4_ = ((int)fVar53 ^ -(uint)((float)0x4f000000 <= fVar53)) + 0x80;
      auVar41._8_4_ = ((int)fVar54 ^ -(uint)((float)0x4f000000 <= fVar54)) + 0x80;
      auVar41._12_4_ = ((int)fVar36 ^ -(uint)((float)0x4f000000 <= fVar36)) + 0x80;
      auVar43 = packssdw(auVar41 & _DAT_014e3b80,auVar41 & _DAT_014e3b80);
      sVar27 = auVar43._0_2_;
      sVar8 = auVar43._2_2_;
      sVar9 = auVar43._4_2_;
      sVar10 = auVar43._6_2_;
      *(uint *)(param_1 + 0x24) =
           CONCAT13((0 < sVar10) * (sVar10 < 0x100) * auVar43[6] - (0xff < sVar10),
                    CONCAT12((0 < sVar9) * (sVar9 < 0x100) * auVar43[4] - (0xff < sVar9),
                             CONCAT11((0 < sVar8) * (sVar8 < 0x100) * auVar43[2] - (0xff < sVar8),
                                      (0 < sVar27) * (sVar27 < 0x100) * auVar43[0] - (0xff < sVar27)
                                     )));
      goto LAB_011eaeb3;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    uVar45 = (undefined1)((uint)uVar5 >> 8);
    uVar14 = (ulong)CONCAT12(uVar45,(short)uVar5) & 0xffffffffffff00ff;
    auVar11._8_4_ = 0;
    auVar11._0_8_ = uVar14;
    auVar11[0xc] = (char)((uint)uVar5 >> 0x18);
    auVar12[8] = (char)((uint)uVar5 >> 0x10);
    auVar12._0_8_ = uVar14;
    auVar12[9] = 0;
    auVar12._10_3_ = auVar11._10_3_;
    auVar24._5_8_ = 0;
    auVar24._0_5_ = auVar12._8_5_;
    auVar13[4] = uVar45;
    auVar13._0_4_ = (uint)uVar14;
    auVar13[5] = 0;
    auVar13._6_7_ = SUB137(auVar24 << 0x40,6);
    fVar48 = (float)(int)(((uint)uVar14 & 0xffff) - 0x80) * 0.00859375;
    fVar53 = (float)(auVar13._4_4_ + -0x80) * 0.00859375;
    fVar54 = (float)(auVar12._8_4_ + -0x80) * 0.00859375;
    bVar7 = (fVar48 * *(float *)(this + 0x48) + fVar53 * *(float *)(this + 0x58) +
            fVar54 * *(float *)(this + 0x68)) * fVar47 +
            (fVar48 * *(float *)(this + 0x44) + fVar53 * *(float *)(this + 0x54) +
            fVar54 * *(float *)(this + 100)) * fVar46 +
            (fVar48 * *(float *)(this + 0x40) + fVar53 * *(float *)(this + 0x50) +
            fVar54 * *(float *)(this + 0x60)) * fVar36 < 0.95;
    if ((!bVar7) && (param_1[0x22] != (hkpBoxBoxManifold)0x0)) {
      return;
    }
  }
  if (hVar31 == (hkpBoxBoxManifold)0x0) {
    iVar28 = checkIntersection(this,(hkVector4f *)(this + 0xa0));
  }
  else {
    fVar36 = *(float *)(this + 0xa0);
    local_98 = (float)local_d8._0_4_ - fVar36 * 0.05;
    fStack_94 = (float)local_d8._4_4_ - fVar36 * 0.05;
    fStack_90 = fStack_d0 - fVar36 * 0.05;
    uStack_8c = 0x7f7fffee;
    iVar28 = checkIntersection(this,(hkVector4f *)&local_98);
  }
  if (iVar28 != 0) {
    return;
  }
  local_a8 = (uint)(ushort)local_a8;
  local_78 = 0;
  uStack_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  fStack_4c = 0.0;
  local_68 = 0;
  uStack_60 = 0;
  iVar28 = findClosestPoint(this,param_1,(hkpFeatureContactPoint *)&local_a8,
                            (hkpFeaturePointCache *)&local_98);
  if ((iVar28 != 0) && (bVar7)) {
    fVar36 = *(float *)(param_1 + 0x3c);
    if ((int)local_48 < 3) {
      lVar30 = ((ulong)(byte)local_a8._0_1_ + 0x1d) * 0x10;
      fVar46 = (float)(-(uint)((int)local_68 == 0) & 0x80000000 ^
                      *(uint *)(g_vectorfConstants + lVar30));
      fVar47 = (float)(-(uint)(local_68._4_4_ == 0) & 0x80000000 ^
                      *(uint *)(g_vectorfConstants + lVar30 + 4));
      fVar48 = (float)(-(uint)((int)uStack_60 == 0) & 0x80000000 ^
                      *(uint *)(g_vectorfConstants + lVar30 + 8));
    }
    else if ((int)local_48 < 7) {
      phVar2 = this + (long)(int)((local_a8 & 0xff) - 4) * 0x10 + 0x40;
      fVar46 = (float)(-(uint)((int)local_68 == 0) & 0x80000000 ^ *(uint *)phVar2);
      fVar47 = (float)(-(uint)(local_68._4_4_ == 0) & 0x80000000 ^ *(uint *)(phVar2 + 4));
      fVar48 = (float)(-(uint)((int)uStack_60 == 0) & 0x80000000 ^ *(uint *)(phVar2 + 8));
    }
    else {
      fVar46 = *(float *)(param_1 + 0x30);
      fVar47 = *(float *)(param_1 + 0x34);
      fVar48 = *(float *)(param_1 + 0x38);
      if (iVar28 == 2) {
        fVar46 = (float)local_78;
        fVar47 = local_78._4_4_;
        fVar48 = (float)uStack_70;
      }
    }
    *(float *)(param_1 + 0x30) = fVar46;
    *(float *)(param_1 + 0x34) = fVar47;
    *(float *)(param_1 + 0x38) = fVar48;
    *(float *)(param_1 + 0x3c) = fVar36;
    if (fVar36 < 0.0) {
      pfVar29 = *(float **)(this + 0x28);
      hVar31 = param_1[0x21];
      iVar34 = 0;
      fVar36 = *pfVar29;
      fVar53 = pfVar29[1];
      fVar54 = pfVar29[2];
      fVar58 = pfVar29[4];
      fVar59 = pfVar29[5];
      fVar60 = pfVar29[6];
      fVar15 = pfVar29[8];
      fVar16 = pfVar29[9];
      fVar17 = pfVar29[10];
      iVar35 = (int)(**(long **)(this + 0x20) - (long)(*(long **)(this + 0x20) + 2) >> 4) *
               -0x55555555 - (uint)(byte)hVar31;
      while (iVar34 < (int)(uint)(byte)hVar31) {
        while( true ) {
          plVar1 = *(long **)(this + 0x20) + (long)iVar35 * 6 + 2;
          if (*(float *)(plVar1 + 3) * (fVar46 * fVar54 + fVar47 * fVar60 + fVar48 * fVar17) +
              *(float *)((long)plVar1 + 0x14) *
              (fVar46 * fVar53 + fVar47 * fVar59 + fVar48 * fVar16) +
              *(float *)(plVar1 + 2) * (fVar46 * fVar36 + fVar47 * fVar58 + fVar48 * fVar15) < 0.95)
          break;
          iVar34 = iVar34 + 1;
          iVar35 = iVar35 + 1;
          if ((int)(uint)(byte)hVar31 <= iVar34) goto LAB_011eb5df;
        }
        lVar30 = **(long **)(this + 0x20);
        lVar22 = *(long *)(lVar30 + -0x28);
        *plVar1 = *(long *)(lVar30 + -0x30);
        plVar1[1] = lVar22;
        lVar22 = *(long *)(lVar30 + -0x18);
        plVar1[2] = *(long *)(lVar30 + -0x20);
        plVar1[3] = lVar22;
        *(undefined4 *)(plVar1 + 4) = *(undefined4 *)(lVar30 + -0x10);
        *(undefined4 *)((long)plVar1 + 0x24) = *(undefined4 *)(lVar30 + -0xc);
        plVar1[5] = *(long *)(lVar30 + -8);
        if ((byte)param_1[(long)iVar34 * 4] < 7) {
          param_1[0x20] = (hkpBoxBoxManifold)((char)param_1[0x20] + -1);
        }
        (**(code **)(**(long **)(this + 0x18) + 0x38))
                  (*(long **)(this + 0x18),*(undefined2 *)(param_1 + (long)iVar34 * 4 + 2),
                   *(undefined8 *)(*(long *)(this + 0x20) + 8));
        hkpBoxBoxManifold::removePoint(param_1,iVar34);
        **(long **)(this + 0x20) = **(long **)(this + 0x20) + -0x30;
        hVar31 = param_1[0x21];
      }
LAB_011eb5df:
      if ((byte)hVar31 < 2) {
        auVar44._0_8_ = *(ulong *)(param_1 + 0x30) << 0x20;
        auVar44._8_8_ = *(long *)(param_1 + 0x38) << 0x20 | *(ulong *)(param_1 + 0x30) >> 0x20;
        *(undefined1 (*) [16])(param_1 + 0x30) = auVar44 >> 0x20;
      }
      else {
        fVar36 = *(float *)(param_1 + 0x30);
        fVar46 = *(float *)(param_1 + 0x34);
        fVar47 = *(float *)(param_1 + 0x38);
        fVar48 = (fVar36 * *(float *)(this + 0x40) + *(float *)(this + 0x44) * fVar46 +
                 *(float *)(this + 0x48) * fVar47) * 116.36363 + (float)0x3f000000;
        fVar53 = (fVar36 * *(float *)(this + 0x50) + *(float *)(this + 0x54) * fVar46 +
                 *(float *)(this + 0x58) * fVar47) * 116.36363 + (float)0x3f000000;
        fVar54 = (fVar36 * *(float *)(this + 0x60) + *(float *)(this + 100) * fVar46 +
                 *(float *)(this + 0x68) * fVar47) * 116.36363 + (float)0x3f000000;
        fVar58 = (fVar36 * *(float *)(this + 100) + *(float *)(this + 0x6c) * fVar46 +
                 *(float *)(this + 0x6c) * fVar47) * 116.36363 + (float)0x3f000000;
        auVar42._0_4_ = ((int)fVar48 ^ -(uint)((float)0x4f000000 <= fVar48)) + 0x80;
        auVar42._4_4_ = ((int)fVar53 ^ -(uint)((float)0x4f000000 <= fVar53)) + 0x80;
        auVar42._8_4_ = ((int)fVar54 ^ -(uint)((float)0x4f000000 <= fVar54)) + 0x80;
        auVar42._12_4_ = ((int)fVar58 ^ -(uint)((float)0x4f000000 <= fVar58)) + 0x80;
        auVar43 = packssdw(auVar42 & _DAT_014e3b80,auVar42 & _DAT_014e3b80);
        sVar27 = auVar43._0_2_;
        sVar8 = auVar43._2_2_;
        sVar9 = auVar43._4_2_;
        sVar10 = auVar43._6_2_;
        *(uint *)(param_1 + 0x24) =
             CONCAT13((0 < sVar10) * (sVar10 < 0x100) * auVar43[6] - (0xff < sVar10),
                      CONCAT12((0 < sVar9) * (sVar9 < 0x100) * auVar43[4] - (0xff < sVar9),
                               CONCAT11((0 < sVar8) * (sVar8 < 0x100) * auVar43[2] - (0xff < sVar8),
                                        (0 < sVar27) * (sVar27 < 0x100) * auVar43[0] -
                                        (0xff < sVar27))));
        *(float *)(param_1 + 0x30) = fVar36;
        *(float *)(param_1 + 0x34) = fVar46;
        *(float *)(param_1 + 0x38) = fVar47;
        *(undefined4 *)(param_1 + 0x3c) = 0xbf800000;
      }
    }
  }
  if (iVar28 != 2) {
    return;
  }
  if ((byte)local_a8._0_1_ < 7) {
    if ((byte)local_a8._0_1_ < 3) {
      pfVar29 = *(float **)(this + 0x30);
      auVar37._4_4_ = fStack_84;
      auVar37._0_4_ = local_88;
      auVar37._8_4_ = fStack_80;
    }
    else {
      pfVar29 = *(float **)(this + 0x28);
      auVar37._4_4_ = fStack_94;
      auVar37._0_4_ = local_98;
      auVar37._8_4_ = fStack_90;
    }
    fVar36 = auVar37._0_4_;
    fVar46 = auVar37._4_4_;
    fVar47 = auVar37._8_4_;
    hVar31 = param_1[0x21];
    if (hVar31 != (hkpBoxBoxManifold)0x0) {
      iVar28 = 0;
      do {
        if (((byte)param_1[(long)iVar28 * 4] < 7) &&
           (pfVar6 = (float *)(*(long *)(this + 0x20) + 0x10 + (long)iVar28 * 0x30),
           fVar48 = (fVar36 * *pfVar29 + fVar46 * pfVar29[4] + fVar47 * pfVar29[8] + pfVar29[0xc]) -
                    *pfVar6,
           fVar53 = (fVar36 * pfVar29[1] + fVar46 * pfVar29[5] + fVar47 * pfVar29[9] + pfVar29[0xd])
                    - pfVar6[1],
           fVar54 = (fVar36 * pfVar29[2] + fVar46 * pfVar29[6] + fVar47 * pfVar29[10] + pfVar29[0xe]
                    ) - pfVar6[2],
           fVar54 * fVar54 + fVar53 * fVar53 + fVar48 * fVar48 <=
           *(float *)(this + 0xa0) * *(float *)(this + 0xa0) + (float)0x34000000)) {
          return;
        }
        iVar28 = iVar28 + 1;
      } while (iVar28 < (int)(uint)(byte)hVar31);
    }
  }
  else {
    hVar31 = param_1[0x21];
  }
  if (7 < (byte)hVar31) {
    return;
  }
  iVar28 = hkpBoxBoxManifold::addPoint
                     (param_1,*(hkpCdBody **)this,*(hkpCdBody **)(this + 8),
                      (hkpFeatureContactPoint *)&local_a8);
  if (iVar28 < 0) goto LAB_011eb0a5;
  pfVar29 = (float *)**(long **)(this + 0x20);
  if ((int)local_48 < 3) {
    pfVar29[8] = (float)(uint)local_a8._2_2_;
    pfVar6 = *(float **)(this + 0x30);
    fVar36 = pfVar6[1];
    fVar46 = pfVar6[2];
    fVar47 = pfVar6[3];
    fVar48 = pfVar6[5];
    fVar53 = pfVar6[6];
    fVar54 = pfVar6[7];
    fVar58 = pfVar6[9];
    fVar59 = pfVar6[10];
    fVar60 = pfVar6[0xb];
    fVar15 = pfVar6[0xd];
    fVar16 = pfVar6[0xe];
    fVar17 = pfVar6[0xf];
    *pfVar29 = local_88 * *pfVar6 + fStack_84 * pfVar6[4] + fStack_80 * pfVar6[8] + pfVar6[0xc];
    pfVar29[1] = local_88 * fVar36 + fStack_84 * fVar48 + fStack_80 * fVar58 + fVar15;
    pfVar29[2] = local_88 * fVar46 + fStack_84 * fVar53 + fStack_80 * fVar59 + fVar16;
    pfVar29[3] = local_88 * fVar47 + fStack_84 * fVar54 + fStack_80 * fVar60 + fVar17;
    puVar33 = (uint *)((ulong)(byte)local_a8._0_1_ * 0x10 + *(long *)(this + 0x28));
    auVar38._0_8_ =
         CONCAT44(-(uint)(local_68._4_4_ == 0),-(uint)((int)local_68 == 0)) & 0x8000000080000000;
    auVar38._8_4_ = -(uint)((int)uStack_60 == 0) & 0x80000000;
LAB_011eb8d6:
    uVar32 = puVar33[1];
    uVar21 = puVar33[2];
    pfVar29[4] = (float)(auVar38._0_4_ ^ *puVar33);
    pfVar29[5] = (float)(auVar38._4_4_ ^ uVar32);
    pfVar29[6] = (float)(auVar38._8_4_ ^ uVar21);
    pfVar29[7] = fStack_4c;
  }
  else {
    if ((int)local_48 < 7) {
      pfVar29[8] = (float)(uint)local_a8._2_2_;
      pfVar6 = *(float **)(this + 0x28);
      fVar36 = pfVar6[1];
      fVar46 = pfVar6[2];
      fVar47 = pfVar6[3];
      fVar48 = pfVar6[5];
      fVar53 = pfVar6[6];
      fVar54 = pfVar6[7];
      fVar58 = pfVar6[9];
      fVar59 = pfVar6[10];
      fVar60 = pfVar6[0xb];
      fVar15 = pfVar6[0xd];
      fVar16 = pfVar6[0xe];
      fVar17 = pfVar6[0xf];
      *pfVar29 = local_98 * *pfVar6 + fStack_94 * pfVar6[4] + fStack_90 * pfVar6[8] + pfVar6[0xc];
      pfVar29[1] = local_98 * fVar36 + fStack_94 * fVar48 + fStack_90 * fVar58 + fVar15;
      pfVar29[2] = local_98 * fVar46 + fStack_94 * fVar53 + fStack_90 * fVar59 + fVar16;
      pfVar29[3] = local_98 * fVar47 + fStack_94 * fVar54 + fStack_90 * fVar60 + fVar17;
      puVar33 = (uint *)((long)(int)((local_a8 & 0xff) - 4) * 0x10 + *(long *)(this + 0x30));
      auVar38._0_8_ =
           CONCAT44(-(uint)(local_68._4_4_ == 0),-(uint)((int)local_68 == 0)) & 0x8000000080000000;
      auVar38._8_4_ = -(uint)((int)uStack_60 == 0) & 0x80000000;
      goto LAB_011eb8d6;
    }
    pfVar29[8] = (float)(uint)local_a8._2_2_;
    pfVar6 = *(float **)(this + 0x28);
    fVar36 = pfVar6[1];
    fVar46 = pfVar6[2];
    fVar47 = pfVar6[3];
    fVar48 = pfVar6[5];
    fVar53 = pfVar6[6];
    fVar54 = pfVar6[7];
    fVar58 = pfVar6[9];
    fVar59 = pfVar6[10];
    fVar60 = pfVar6[0xb];
    fVar15 = pfVar6[0xd];
    fVar16 = pfVar6[0xe];
    fVar17 = pfVar6[0xf];
    *pfVar29 = local_98 * *pfVar6 + fStack_94 * pfVar6[4] + fStack_90 * pfVar6[8] + pfVar6[0xc];
    pfVar29[1] = local_98 * fVar36 + fStack_94 * fVar48 + fStack_90 * fVar58 + fVar15;
    pfVar29[2] = local_98 * fVar46 + fStack_94 * fVar53 + fStack_90 * fVar59 + fVar16;
    pfVar29[3] = local_98 * fVar47 + fStack_94 * fVar54 + fStack_90 * fVar60 + fVar17;
    pfVar6 = *(float **)(this + 0x28);
    fVar36 = pfVar6[1];
    fVar46 = pfVar6[2];
    fVar47 = pfVar6[5];
    fVar48 = pfVar6[6];
    fVar53 = pfVar6[9];
    fVar54 = pfVar6[10];
    pfVar29[4] = (float)local_78 * *pfVar6 + local_78._4_4_ * pfVar6[4] +
                 (float)uStack_70 * pfVar6[8];
    pfVar29[5] = (float)local_78 * fVar36 + local_78._4_4_ * fVar47 + (float)uStack_70 * fVar53;
    pfVar29[6] = (float)local_78 * fVar46 + local_78._4_4_ * fVar48 + (float)uStack_70 * fVar54;
    pfVar29[7] = fStack_4c;
  }
  if ((1 < (byte)param_1[0x21]) &&
     (lVar30 = **(long **)(this + 0x20),
     *(float *)(lVar30 + -0x18) * pfVar29[6] +
     *(float *)(lVar30 + -0x1c) * pfVar29[5] + *(float *)(lVar30 + -0x20) * pfVar29[4] <= 0.0)) {
    hkpBoxBoxManifold::removePoint(param_1,iVar28);
    return;
  }
  sVar27 = (**(code **)(**(long **)(this + 0x18) + 0x28))
                     (*(long **)(this + 0x18),*(undefined8 *)this,*(undefined8 *)(this + 8),
                      *(undefined8 *)(this + 0x10),*(long **)(this + 0x20),0,pfVar29);
  *(short *)(param_1 + (long)iVar28 * 4 + 2) = sVar27;
  if (sVar27 == -1) {
    hkpBoxBoxManifold::removePoint(param_1,iVar28);
  }
  else {
    **(long **)(this + 0x20) = **(long **)(this + 0x20) + 0x30;
    uVar4 = *(ushort *)(param_1 + (long)iVar28 * 4 + 2);
    pfVar29[9] = 2.8026e-45;
    hVar25 = local_a8._0_1_;
    local_a8 = CONCAT22(uVar4,(ushort)local_a8);
    pfVar29[8] = (float)(uint)uVar4;
    if ((byte)hVar25 < 7) {
      param_1[0x20] = (hkpBoxBoxManifold)((char)param_1[0x20] + '\x01');
    }
  }
LAB_011eb0a5:
  findAdditionalManifoldPoints(this,param_1,local_a8);
                    /* WARNING: Read-only address (ram,0x014e3b80) is written */
  return;
LAB_011eb350:
  pfVar29 = (float *)**(long **)(this + 0x20);
  uVar62 = -(uint)(iVar35 == 0) & 0x80000000;
  uVar64 = -(uint)(iVar63 == 0) & 0x80000000;
  uVar66 = -(uint)(iVar65 == 0) & 0x80000000;
  pfVar29[9] = 2.8026e-45;
  **(long **)(this + 0x20) = **(long **)(this + 0x20) + 0x30;
  lVar30 = (long)(4 << ((char)hVar31 - 4U & 0x1f)) * 4;
  auVar40._0_4_ =
       (uint)((float)((uint)fVar36 ^ uVar62) - *(float *)(this + 0x90)) &
       *(uint *)(&DAT_014e39f0 + lVar30);
  auVar40._4_4_ =
       (uint)((float)((uint)fVar46 ^ uVar64) - *(float *)(this + 0x94)) &
       *(uint *)(&UNK_014e39f4 + lVar30);
  auVar40._8_4_ =
       (uint)((float)((uint)fVar47 ^ uVar66) - *(float *)(this + 0x98)) &
       *(uint *)(&UNK_014e39f8 + lVar30);
  auVar40._12_4_ =
       (uint)((float)((uint)fVar48 ^ -(uint)(iVar67 == 0) & 0x80000000) - *(float *)(this + 0x9c)) &
       *(uint *)(&UNK_014e39fc + lVar30);
  hVar31 = *phVar3;
  pfVar29[8] = (float)(uint)*(ushort *)(phVar3 + 2);
  pfVar6 = *(float **)(this + 0x28);
  auVar52._4_4_ = auVar40._12_4_;
  auVar52._0_4_ = auVar40._8_4_;
  auVar52._8_4_ = auVar40._0_4_;
  auVar52._12_4_ = auVar40._4_4_;
  auVar52 = auVar52 | auVar40;
  auVar57._4_4_ = auVar52._0_4_;
  auVar57._0_4_ = auVar52._4_4_;
  auVar57._8_4_ = auVar52._12_4_;
  auVar57._12_4_ = auVar52._8_4_;
  _local_d8 = minps(_local_d8,auVar57 | auVar52);
  fVar36 = pfVar6[5];
  fVar46 = pfVar6[6];
  fVar47 = pfVar6[7];
  fVar48 = pfVar6[1];
  fVar53 = pfVar6[2];
  fVar54 = pfVar6[3];
  fVar15 = pfVar6[9];
  fVar16 = pfVar6[10];
  fVar17 = pfVar6[0xb];
  fVar18 = pfVar6[0xd];
  fVar19 = pfVar6[0xe];
  fVar20 = pfVar6[0xf];
  *pfVar29 = fVar58 * *pfVar6 + fVar59 * pfVar6[4] + fVar60 * pfVar6[8] + pfVar6[0xc];
  pfVar29[1] = fVar58 * fVar48 + fVar59 * fVar36 + fVar60 * fVar15 + fVar18;
  pfVar29[2] = fVar58 * fVar53 + fVar59 * fVar46 + fVar60 * fVar16 + fVar19;
  pfVar29[3] = fVar58 * fVar54 + fVar59 * fVar47 + fVar60 * fVar17 + fVar20;
  puVar33 = (uint *)((long)(int)((byte)hVar31 - 4) * 0x10 + *(long *)(this + 0x30));
  uVar32 = puVar33[1];
  uVar21 = puVar33[2];
  pfVar29[4] = (float)(uVar62 ^ *puVar33);
  pfVar29[5] = (float)(uVar64 ^ uVar32);
  pfVar29[6] = (float)(uVar66 ^ uVar21);
  pfVar29[7] = SUB164(auVar57 | auVar52,0xc);
  iVar28 = iVar34;
  goto LAB_011eacbe;
}

