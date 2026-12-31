// hkPredGskCylinderAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Linux 0x1210ec0

/* hkPredGskCylinderAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*,
   hkVector4f*, hkpProcessCollisionOutput&) */

long hkPredGskCylinderAgent3::process
               (hkpAgent3ProcessInput *param_1,hkpAgentEntry *param_2,void *param_3,
               hkVector4f *param_4,hkpProcessCollisionOutput *param_5)

{
  hkpGskManifold *phVar1;
  undefined1 *puVar2;
  uint *puVar3;
  float fVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  hkpCylinderShape *phVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [12];
  undefined2 uVar25;
  int iVar26;
  undefined8 *puVar27;
  hkpConvexShape *this;
  hkpCapsuleShape *phVar28;
  hkpGskCache *phVar29;
  long lVar30;
  hkpAgent3ProcessInput *phVar31;
  long lVar32;
  float *pfVar33;
  long lVar34;
  undefined8 *in_FS_OFFSET;
  bool bVar35;
  byte bVar36;
  float fVar37;
  float fVar41;
  float fVar42;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar43;
  float fVar45;
  float fVar46;
  undefined1 auVar44 [16];
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 in_XMM6 [16];
  undefined1 auVar51 [16];
  uint local_248 [4];
  uint local_238 [4];
  hkpGskCache local_228 [16];
  hkpAgent3ProcessInput *local_218 [2];
  long local_208 [2];
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  hkpAgent3Input *local_1e8 [2];
  long local_1d8 [2];
  hkVector4f local_1c8 [12];
  float fStack_1bc;
  undefined1 local_1b8 [16];
  undefined8 local_1a8;
  long local_1a0;
  hkpCapsuleShape *local_198;
  undefined4 local_190;
  undefined8 local_188;
  long local_180;
  undefined1 local_178 [6];
  undefined2 uStack_172;
  undefined8 uStack_170;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined8 local_48;
  undefined8 local_40;
  
  bVar36 = 0;
  lVar34 = *(long *)*in_FS_OFFSET;
  puVar27 = *(undefined8 **)(lVar34 + 8);
  if (puVar27 < *(undefined8 **)(lVar34 + 0x18)) {
    *puVar27 = "TtPredGskf3";
    uVar13 = rdtsc();
    *(int *)(puVar27 + 1) = (int)uVar13;
    *(undefined8 **)(lVar34 + 8) = puVar27 + 2;
  }
  local_218[1] = param_1 + 8;
  fVar4 = *(float *)(param_1 + 0x70);
  bVar6 = *(byte *)((long)param_3 + 0xb);
  phVar1 = (hkpGskManifold *)((long)param_3 + 0xc);
  lVar34 = 0;
  local_208[0] = 0;
  local_208[1] = 0;
  local_248[0] = bVar6 & 1;
  local_248[1] = bVar6 & 2;
  local_238[1] = (uint)(bVar6 & 8);
  local_238[0] = (uint)(bVar6 & 4);
  local_218[0] = param_1;
  hkPredGskAgent3::sepNormal((hkpAgent3Input *)param_1,param_2,param_3,(hkVector4f *)&local_1f8);
  do {
    if (local_248[(int)lVar34] != 0) {
      lVar30 = 0x12;
      local_1d8[0] = 0;
      local_1d8[1] = 0;
      lVar32 = **(long **)local_218[lVar34];
      pfVar33 = (float *)(*(long **)local_218[lVar34])[2];
      fVar48 = *(float *)(lVar32 + 0x40) - *(float *)(lVar32 + 0x30);
      fVar49 = *(float *)(lVar32 + 0x44) - *(float *)(lVar32 + 0x34);
      fVar50 = *(float *)(lVar32 + 0x48) - *(float *)(lVar32 + 0x38);
      fVar37 = fVar48 * fVar48;
      fVar41 = fVar49 * fVar49;
      fVar42 = fVar50 * fVar50;
      auVar39._0_4_ = fVar42 + fVar41 + fVar37;
      auVar39._4_4_ = fVar42 + fVar41 + fVar37;
      auVar39._8_4_ = fVar42 + fVar41 + fVar37;
      auVar39._12_4_ = fVar42 + fVar41 + fVar37;
      auVar51 = rsqrtps(in_XMM6,auVar39);
      fVar37 = auVar51._0_4_;
      fVar41 = auVar51._4_4_;
      fVar42 = auVar51._8_4_;
      in_XMM6._0_4_ = (float)0x40400000 - auVar39._0_4_ * fVar37 * fVar37;
      in_XMM6._4_4_ = (float)0x40400000 - auVar39._4_4_ * fVar41 * fVar41;
      in_XMM6._8_4_ = (float)0x40400000 - auVar39._8_4_ * fVar42 * fVar42;
      in_XMM6._12_4_ = (float)0x40400000 - auVar39._12_4_ * auVar51._12_4_ * auVar51._12_4_;
      fVar48 = (float)(~-(uint)(auVar39._0_4_ <= 0.0) &
                      (uint)(fVar37 * (float)0x3f000000 * in_XMM6._0_4_)) * fVar48;
      fVar49 = (float)(~-(uint)(auVar39._4_4_ <= 0.0) &
                      (uint)(fVar41 * (float)0x3f000000 * in_XMM6._4_4_)) * fVar49;
      fVar50 = (float)(~-(uint)(auVar39._8_4_ <= 0.0) &
                      (uint)(fVar42 * (float)0x3f000000 * in_XMM6._8_4_)) * fVar50;
      fVar37 = *pfVar33;
      fVar41 = pfVar33[1];
      fVar42 = pfVar33[2];
      fVar43 = pfVar33[4];
      fVar45 = pfVar33[5];
      fVar46 = pfVar33[6];
      fVar47 = pfVar33[8];
      fVar16 = pfVar33[9];
      fVar17 = pfVar33[10];
      phVar31 = param_1;
      puVar27 = (undefined8 *)local_178;
      for (; lVar30 != 0; lVar30 = lVar30 + -1) {
        *puVar27 = *(undefined8 *)phVar31;
        phVar31 = phVar31 + (ulong)bVar36 * -0x10 + 8;
        puVar27 = puVar27 + (ulong)bVar36 * -2 + 1;
      }
      local_1e8[1] = (hkpAgent3Input *)&uStack_170;
      bVar6 = *(byte *)((long)param_3 + 0xb);
      fVar37 = ABS((fVar48 * fVar42 + fVar49 * fVar46 + fVar50 * fVar17) * fStack_1f0 +
                   (fVar48 * fVar41 + fVar49 * fVar45 + fVar50 * fVar16) * fStack_1f4 +
                   (fVar48 * fVar37 + fVar49 * fVar43 + fVar50 * fVar47) * local_1f8);
      local_1e8[0] = (hkpAgent3Input *)local_178;
      if ((bVar6 & 1) == 0) {
        puVar27 = uStack_170;
        if ((bVar6 & 2) != 0) goto LAB_01211508;
LAB_012113ab:
        this = (hkpConvexShape *)*puVar27;
      }
      else {
        phVar12 = (hkpCylinderShape *)*_local_178;
        fVar42 = (float)hkpCylinderShape::getCylinderRadius(phVar12);
        fVar41 = *(float *)(phVar12 + 0x18);
        phVar28 = (hkpCapsuleShape *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
        hkpCapsuleShape::hkpCapsuleShape
                  (phVar28,(hkVector4f *)(phVar12 + 0x30),(hkVector4f *)(phVar12 + 0x40),
                   fVar42 + fVar41 + 0.002);
        local_1a0 = (long)_local_178;
        local_1a8 = *(undefined8 *)((long)_local_178 + 0x10);
        local_1d8[0] = (long)_local_178;
        _local_178 = (undefined8 *)local_1b8;
        local_1b8._8_4_ = 0xffffffff;
        local_1b8._0_8_ = phVar28;
        puVar27 = uStack_170;
        if ((bVar6 & 2) == 0) goto LAB_012113ab;
LAB_01211508:
        phVar12 = (hkpCylinderShape *)*puVar27;
        fVar42 = (float)hkpCylinderShape::getCylinderRadius(phVar12);
        fVar41 = *(float *)(phVar12 + 0x18);
        this = (hkpConvexShape *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
        hkpCapsuleShape::hkpCapsuleShape
                  ((hkpCapsuleShape *)this,(hkVector4f *)(phVar12 + 0x30),
                   (hkVector4f *)(phVar12 + 0x40),fVar42 + fVar41 + 0.002);
        local_188 = *(undefined8 *)((long)uStack_170 + 0x10);
        local_1d8[1] = (long)uStack_170;
        local_180 = (long)uStack_170;
        local_190 = 0xffffffff;
        uStack_170 = &local_198;
        local_198 = (hkpCapsuleShape *)this;
      }
      hkpGskCache::init(local_228,(hkpConvexShape *)*_local_178,this,
                        (hkTransformf *)(param_1 + 0x30));
      hkPredGskAgent3::sepNormal((hkpAgent3Input *)local_178,param_2,local_228,local_1c8);
      lVar32 = 0;
      do {
        if (*(long *)((long)local_1d8 + lVar32) != 0) {
          puVar27 = *(undefined8 **)((long)local_1e8 + lVar32);
          plVar8 = *(long **)*puVar27;
          if (*(short *)((long)plVar8 + 10) != 0) {
            do {
              uVar7 = *(uint *)(plVar8 + 1);
              LOCK();
              bVar35 = uVar7 == *(uint *)(plVar8 + 1);
              if (bVar35) {
                *(uint *)(plVar8 + 1) = uVar7 - 1 & 0xffff | uVar7 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar35);
            if ((short)(uVar7 - 1) == 0) {
              (**(code **)(*plVar8 + 0x20))();
              puVar27 = *(undefined8 **)((long)local_1e8 + lVar32);
            }
            else {
              puVar27 = *(undefined8 **)((long)local_1e8 + lVar32);
            }
          }
          *puVar27 = *(undefined8 *)((long)local_1d8 + lVar32);
        }
        lVar32 = lVar32 + 8;
      } while (lVar32 != 0x10);
      puVar3 = local_238 + (int)lVar34;
      if (*puVar3 == 0) {
        if ((fVar37 < 0.05) || (0.01 < fStack_1bc)) {
          *puVar3 = 1;
          *(byte *)((long)param_3 + 0xb) =
               *(byte *)((long)param_3 + 0xb) | (byte)(4 << ((byte)lVar34 & 0x1f));
          goto LAB_012114e1;
        }
      }
      else if ((0.1 < fVar37) && (fStack_1bc < 0.0)) {
        *puVar3 = 0;
        *(byte *)((long)param_3 + 0xb) =
             *(byte *)((long)param_3 + 0xb) & ~(byte)(4 << ((byte)lVar34 & 0x1f));
LAB_012114e1:
        hkGskManifold_cleanup(phVar1,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_5 + 8));
        param_2[2] = *(hkpAgentEntry *)((long)param_3 + 0xe);
      }
    }
    phVar31 = local_218[0];
    lVar34 = lVar34 + 1;
  } while (lVar34 != 2);
  lVar34 = *(long *)(param_1 + 0x18);
  lVar32 = *(long *)(lVar34 + 0x70);
  if (*(int *)(lVar32 + 0x10) == 0) {
LAB_012110a6:
    if ((fVar4 <= *(float *)(lVar32 + 0xc)) || ((*(byte *)((long)param_3 + 0xb) & 0x10) != 0)) {
      fVar37 = *(float *)(lVar34 + 0x10);
      goto LAB_012111f4;
    }
    fVar37 = *(float *)(lVar34 + 0x10);
    if (fVar37 <= fStack_1ec) goto LAB_012111f4;
    *(undefined4 *)param_4 = *(undefined4 *)param_4;
    *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_4 + 8);
    *(float *)(param_4 + 0xc) = fVar4;
    if (*(char *)((long)param_3 + 0xe) == '\0') goto LAB_01211100;
    if (local_238[0] == 0) {
      local_208[0] = 0;
    }
    else {
      phVar12 = (hkpCylinderShape *)**(undefined8 **)local_218[0];
      fVar37 = (float)hkpCylinderShape::getCylinderRadius(phVar12);
      fVar4 = *(float *)(phVar12 + 0x18);
      phVar28 = (hkpCapsuleShape *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
      hkpCapsuleShape::hkpCapsuleShape
                (phVar28,(hkVector4f *)(phVar12 + 0x30),(hkVector4f *)(phVar12 + 0x40),
                 fVar37 + fVar4 + 0.002);
      local_1a0 = *(long *)local_218[0];
      local_1a8 = *(undefined8 *)(local_1a0 + 0x10);
      local_208[0] = *(long *)phVar31;
      local_1b8._8_4_ = 0xffffffff;
      local_1b8._0_8_ = phVar28;
      *(undefined1 **)phVar31 = local_1b8;
    }
    phVar31 = local_218[1];
    if (local_238[1] == 0) {
      local_208[1] = 0;
    }
    else {
      phVar12 = (hkpCylinderShape *)**(undefined8 **)local_218[1];
      fVar37 = (float)hkpCylinderShape::getCylinderRadius(phVar12);
      fVar4 = *(float *)(phVar12 + 0x18);
      phVar28 = (hkpCapsuleShape *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
      hkpCapsuleShape::hkpCapsuleShape
                (phVar28,(hkVector4f *)(phVar12 + 0x30),(hkVector4f *)(phVar12 + 0x40),
                 fVar37 + fVar4 + 0.002);
      local_180 = *(long *)local_218[1];
      local_188 = *(undefined8 *)(local_180 + 0x10);
      local_208[1] = *(long *)phVar31;
      local_190 = 0xffffffff;
      *(hkpCapsuleShape ***)phVar31 = &local_198;
      local_198 = phVar28;
    }
    plVar8 = *(long **)param_1;
    plVar9 = *(long **)(param_1 + 8);
    local_50 = *(float *)(*(long *)(param_1 + 0x18) + 0x10);
    plVar10 = (long *)*plVar8;
    plVar11 = (long *)*plVar9;
    local_58 = *(float *)(plVar10 + 3);
    local_54 = *(float *)(plVar11 + 3);
    local_4c = local_54 + local_58 + local_50;
    local_4c = local_4c * local_4c;
    local_78 = *(undefined8 *)param_4;
    uStack_70 = *(undefined8 *)(param_4 + 8);
    local_68 = local_78;
    uStack_60 = uStack_70;
    if (*(byte *)((long)param_3 + 0xe) != 0) {
      lVar34 = (long)param_3 + (ulong)*(byte *)((long)param_3 + 0xe) * 8 + 0x10;
      (**(code **)(*plVar10 + 0x58))(plVar10,lVar34,*(undefined1 *)((long)param_3 + 0xc),local_178);
      bVar36 = *(byte *)((long)param_3 + 0xc);
      pfVar33 = (float *)plVar8[2];
      iVar26 = bVar36 - 1;
      fVar4 = *pfVar33;
      fVar37 = pfVar33[1];
      fVar41 = pfVar33[2];
      fVar42 = pfVar33[3];
      fVar43 = pfVar33[4];
      fVar45 = pfVar33[5];
      fVar46 = pfVar33[6];
      fVar47 = pfVar33[7];
      fVar16 = pfVar33[8];
      fVar17 = pfVar33[9];
      fVar48 = pfVar33[10];
      fVar49 = pfVar33[0xb];
      fVar50 = pfVar33[0xc];
      fVar18 = pfVar33[0xd];
      fVar19 = pfVar33[0xe];
      fVar20 = pfVar33[0xf];
      lVar32 = (long)iVar26 << 4;
      do {
        pfVar33 = (float *)(local_178 + lVar32);
        iVar26 = iVar26 + -1;
        fVar21 = *pfVar33;
        fVar22 = *(float *)(local_178 + lVar32 + 4);
        fVar23 = *(float *)(local_178 + lVar32 + 8);
        *pfVar33 = fVar21 * fVar4 + fVar22 * fVar43 + fVar23 * fVar16 + fVar50;
        *(float *)(local_178 + lVar32 + 4) =
             fVar21 * fVar37 + fVar22 * fVar45 + fVar23 * fVar17 + fVar18;
        *(float *)(local_178 + lVar32 + 8) =
             fVar21 * fVar41 + fVar22 * fVar46 + fVar23 * fVar48 + fVar19;
        *(float *)(local_178 + lVar32 + 0xc) =
             fVar21 * fVar42 + fVar22 * fVar47 + fVar23 * fVar49 + fVar20;
        lVar32 = lVar32 + -0x10;
      } while (-1 < iVar26);
      puVar2 = local_178 + (ulong)bVar36 * 0x10;
      (**(code **)(*plVar11 + 0x58))
                (plVar11,lVar34 + (ulong)bVar36 * 2,*(undefined1 *)((long)param_3 + 0xd),puVar2);
      pfVar33 = (float *)plVar9[2];
      fVar4 = *pfVar33;
      fVar37 = pfVar33[1];
      fVar41 = pfVar33[2];
      fVar42 = pfVar33[3];
      fVar43 = pfVar33[4];
      fVar45 = pfVar33[5];
      fVar46 = pfVar33[6];
      fVar47 = pfVar33[7];
      fVar16 = pfVar33[8];
      fVar17 = pfVar33[9];
      fVar48 = pfVar33[10];
      fVar49 = pfVar33[0xb];
      fVar50 = pfVar33[0xc];
      fVar18 = pfVar33[0xd];
      fVar19 = pfVar33[0xe];
      fVar20 = pfVar33[0xf];
      iVar26 = *(byte *)((long)param_3 + 0xd) - 1;
      pfVar33 = (float *)(puVar2 + (long)iVar26 * 0x10);
      do {
        fVar21 = *pfVar33;
        fVar22 = pfVar33[1];
        fVar23 = pfVar33[2];
        *pfVar33 = fVar21 * fVar4 + fVar22 * fVar43 + fVar23 * fVar16 + fVar50;
        pfVar33[1] = fVar21 * fVar37 + fVar22 * fVar45 + fVar23 * fVar17 + fVar18;
        pfVar33[2] = fVar21 * fVar41 + fVar22 * fVar46 + fVar23 * fVar48 + fVar19;
        pfVar33[3] = fVar21 * fVar42 + fVar22 * fVar47 + fVar23 * fVar49 + fVar20;
        pfVar33 = pfVar33 + -4;
        iVar26 = iVar26 + -1;
      } while (-1 < iVar26);
      local_40 = 0;
      local_48 = 0;
    }
    iVar26 = hkGskManifold_verifyAndGetPoints
                       (phVar1,local_178,0,param_5,*(undefined8 *)(param_1 + 0x20));
    if ((iVar26 == 0) || (-1 < *(char *)((long)param_3 + 0xb))) {
      if ((*(byte *)((long)param_3 + 0xe) != 0) &&
         (lVar34 = *(long *)(param_5 + 0x3090), lVar34 != 0)) {
        plVar8 = *(long **)(lVar34 + 8);
        *plVar8 = *(long *)param_5 + (ulong)*(byte *)((long)param_3 + 0xe) * -0x30;
        *(long **)(lVar34 + 8) = plVar8 + 1;
      }
      goto LAB_01211100;
    }
    *(ulong *)param_5 = *(long *)param_5 + (ulong)*(byte *)((long)param_3 + 0xe) * -0x30;
    if (*(float *)(*(long *)(param_1 + 0x18) + 0x10) <= fStack_1ec) goto LAB_012119cc;
LAB_01211235:
    phVar29 = param_3;
    if (local_238[1] != 0 || local_238[0] != 0) {
      auVar24 = *(undefined1 (*) [12])param_3;
      _local_178 = auVar24;
      auVar39 = _local_178;
      auVar51 = _local_178;
      if (local_238[0] != 0) {
        local_178._0_2_ = -(ushort)(((byte)auVar24[0] & 0x80) == 0) & 0x10;
        auVar51 = _local_178;
        uStack_170._0_1_ = auVar24[8];
        if (1 < (byte)uStack_170) {
          bVar35 = (byte)uStack_170 == 3;
          stack0xfffffffffffffe8c = auVar39._4_12_;
          local_178._0_4_ = 0x10;
          auVar51 = _local_178;
          if (bVar35) {
            uStack_172 = auVar24._6_2_;
            uVar25 = uStack_172;
            uStack_170._1_7_ = auVar39._9_7_;
            _local_178 = auVar51._0_8_;
            uStack_170._0_1_ = 2;
            local_178._4_2_ = uVar25;
            local_178._0_4_ = 0x10;
            auVar51 = _local_178;
          }
        }
      }
      _local_178 = auVar51;
      if (local_238[1] != 0) {
        bVar36 = (byte)uStack_170;
        lVar34 = (long)(int)(uint)(byte)uStack_170;
        *(ushort *)(local_178 + lVar34 * 2) =
             -(ushort)((*(ushort *)(local_178 + lVar34 * 2) & 0x80) == 0) & 0x10;
        bVar6 = uStack_170._1_1_;
        if (1 < uStack_170._1_1_) {
          *(undefined2 *)(local_178 + lVar34 * 2) = 0x10;
          *(undefined2 *)(local_178 + (long)(int)(bVar36 + 1) * 2) = 0;
          if (bVar6 == 3) {
            uStack_170._1_1_ = 2;
          }
        }
      }
      phVar29 = (hkpGskCache *)local_178;
    }
    hkGskAgentUtil_processCollisionNoTim
              ((hkpAgent3Input *)param_1,param_2,param_3,phVar29,phVar1,param_4,iVar26,param_5);
  }
  else {
    lVar30 = *(long *)param_1;
    while (*(long *)(lVar30 + 0x18) != 0) {
      lVar30 = *(long *)(lVar30 + 0x18);
    }
    uVar5 = *(undefined4 *)(lVar30 + 0x68);
    auVar51._4_4_ = uVar5;
    auVar51._0_4_ = uVar5;
    auVar51._8_4_ = uVar5;
    auVar51._12_4_ = uVar5;
    lVar30 = *(long *)(param_1 + 8);
    while (*(long *)(lVar30 + 0x18) != 0) {
      lVar30 = *(long *)(lVar30 + 0x18);
    }
    uVar5 = *(undefined4 *)(lVar30 + 0x68);
    fVar42 = *(float *)(param_4 + 0xc);
    auVar44._4_4_ = uVar5;
    auVar44._0_4_ = uVar5;
    auVar44._8_4_ = uVar5;
    auVar44._12_4_ = uVar5;
    _local_1c8 = minps(auVar44,auVar51);
    fVar37 = *(float *)(lVar32 + 0x1c);
    fVar41 = *(float *)(lVar32 + 0x18);
    fVar43 = local_1c8._0_4_;
    fVar45 = local_1c8._4_4_;
    fVar46 = local_1c8._8_4_;
    fVar47 = local_1c8._12_4_;
    auVar38._0_4_ = fVar41 * fVar43;
    auVar38._4_4_ = fVar41 * fVar45;
    auVar38._8_4_ = fVar41 * fVar46;
    auVar38._12_4_ = fVar41 * fVar47;
    auVar14._4_4_ = fVar37 * fVar45 + fVar42;
    auVar14._0_4_ = fVar37 * fVar43 + fVar42;
    auVar14._8_4_ = fVar37 * fVar46 + fVar42;
    auVar14._12_4_ = fVar37 * fVar47 + fVar42;
    local_1b8 = minps(auVar38,auVar14);
    if (local_1b8._0_4_ <= fVar4) goto LAB_012110a6;
    fVar4 = *(float *)(lVar32 + 0x2c);
    fVar37 = *(float *)(lVar32 + 0x28);
    auVar40._0_4_ = fVar37 * fVar43;
    auVar40._4_4_ = fVar37 * fVar45;
    auVar40._8_4_ = fVar37 * fVar46;
    auVar40._12_4_ = fVar37 * fVar47;
    auVar15._4_4_ = fVar4 * fVar45 + fVar42;
    auVar15._0_4_ = fVar4 * fVar43 + fVar42;
    auVar15._8_4_ = fVar4 * fVar46 + fVar42;
    auVar15._12_4_ = fVar4 * fVar47 + fVar42;
    _local_178 = minps(auVar40,auVar15);
    hk4dGskCollideCalcToi(param_1,local_1c8,local_1b8,local_178,param_3,param_4,param_5);
    fVar37 = *(float *)(*(long *)(param_1 + 0x18) + 0x10);
LAB_012111f4:
    phVar31 = local_218[0];
    if (fStack_1ec < fVar37) {
      if (local_238[0] == 0) {
        local_208[0] = 0;
      }
      else {
        phVar12 = (hkpCylinderShape *)**(undefined8 **)local_218[0];
        fVar37 = (float)hkpCylinderShape::getCylinderRadius(phVar12);
        fVar4 = *(float *)(phVar12 + 0x18);
        phVar28 = (hkpCapsuleShape *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
        hkpCapsuleShape::hkpCapsuleShape
                  (phVar28,(hkVector4f *)(phVar12 + 0x30),(hkVector4f *)(phVar12 + 0x40),
                   fVar37 + fVar4 + 0.002);
        local_1a0 = *(long *)phVar31;
        local_1b8._8_4_ = 0xffffffff;
        local_1b8._0_8_ = phVar28;
        local_208[0] = local_1a0;
        local_1a8 = *(undefined8 *)(local_1a0 + 0x10);
        *(undefined1 **)phVar31 = local_1b8;
      }
      phVar31 = local_218[1];
      if (local_238[1] == 0) {
        local_208[1] = 0;
      }
      else {
        phVar12 = (hkpCylinderShape *)**(undefined8 **)local_218[1];
        fVar37 = (float)hkpCylinderShape::getCylinderRadius(phVar12);
        fVar4 = *(float *)(phVar12 + 0x18);
        phVar28 = (hkpCapsuleShape *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
        hkpCapsuleShape::hkpCapsuleShape
                  (phVar28,(hkVector4f *)(phVar12 + 0x30),(hkVector4f *)(phVar12 + 0x40),
                   fVar37 + fVar4 + 0.002);
        local_180 = *(long *)phVar31;
        local_198 = phVar28;
        local_190 = 0xffffffff;
        local_208[1] = local_180;
        local_188 = *(undefined8 *)(local_180 + 0x10);
        *(hkpCapsuleShape ***)phVar31 = &local_198;
      }
      iVar26 = 0;
      goto LAB_01211235;
    }
LAB_012119cc:
    if (*(char *)((long)param_3 + 0xe) != '\0') {
      hkGskManifold_cleanup(phVar1,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_5 + 8));
    }
  }
  *(float *)param_4 = local_1f8;
  *(float *)(param_4 + 4) = fStack_1f4;
  *(float *)(param_4 + 8) = fStack_1f0;
  *(float *)(param_4 + 0xc) = fStack_1ec;
LAB_01211100:
  lVar34 = 0;
  do {
    if (*(long *)((long)local_208 + lVar34) != 0) {
      puVar27 = *(undefined8 **)((long)local_218 + lVar34);
      plVar8 = *(long **)*puVar27;
      if (*(short *)((long)plVar8 + 10) != 0) {
        do {
          uVar7 = *(uint *)(plVar8 + 1);
          LOCK();
          bVar35 = uVar7 == *(uint *)(plVar8 + 1);
          if (bVar35) {
            *(uint *)(plVar8 + 1) = uVar7 - 1 & 0xffff | uVar7 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar35);
        if ((short)(uVar7 - 1) == 0) {
          (**(code **)(*plVar8 + 0x20))();
        }
        puVar27 = *(undefined8 **)((long)local_218 + lVar34);
      }
      *puVar27 = *(undefined8 *)((long)local_208 + lVar34);
    }
    lVar34 = lVar34 + 8;
  } while (lVar34 != 0x10);
  param_2[2] = *(hkpAgentEntry *)((long)param_3 + 0xe);
  lVar34 = *(long *)*in_FS_OFFSET;
  puVar27 = *(undefined8 **)(lVar34 + 8);
  if (puVar27 < *(undefined8 **)(lVar34 + 0x18)) {
    *puVar27 = &DAT_01448397;
    uVar13 = rdtsc();
    *(int *)(puVar27 + 1) = (int)uVar13;
    *(undefined8 **)(lVar34 + 8) = puVar27 + 2;
  }
  return (ulong)(((uint)*(byte *)((long)param_3 + 0xd) + (uint)*(byte *)((long)param_3 + 0xc)) * 2 +
                 (uint)*(byte *)((long)param_3 + 0xe) * 8 + 0x1f & 0x7ff0) + (long)param_3;
}

