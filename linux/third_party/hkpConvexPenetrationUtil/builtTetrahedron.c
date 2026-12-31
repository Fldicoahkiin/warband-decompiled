// hkpConvexPenetrationUtil::builtTetrahedron(hkpGskOut&, hkpGskStatus&)  Linux 0x12bef40

/* WARNING: Removing unreachable block (ram,0x012bf46d) */
/* WARNING: Removing unreachable block (ram,0x012bf63f) */
/* hkpConvexPenetrationUtil::builtTetrahedron(hkpGskOut&, hkpGskStatus&) */

undefined8 __thiscall
hkpConvexPenetrationUtil::builtTetrahedron
          (hkpConvexPenetrationUtil *this,hkpGskOut *param_1,hkpGskStatus *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  long lVar3;
  int iVar4;
  hkVector4f *phVar5;
  uint uVar6;
  float fVar7;
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar21;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar27 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  hkSimdFloat32 *local_118;
  undefined1 local_108 [8];
  undefined8 uStack_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8 [4];
  float local_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  uint uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  fVar12 = *(float *)(this + 0x50);
  auVar28._8_4_ = fVar12;
  auVar28._0_8_ = CONCAT44(fVar12,fVar12);
  if (4 < *(uint *)(this + 0x88)) {
LAB_012bf1c0:
    *(undefined4 *)param_2 = 3;
    return 1;
  }
  auVar32._8_4_ = fVar12;
  auVar32._0_8_ = CONCAT44(fVar12,fVar12);
  auVar32._12_4_ = fVar12;
  auVar28._12_4_ = fVar12;
  switch(*(undefined4 *)(this + 0x88)) {
  case 0:
    while( true ) {
      fVar7 = *(float *)(this + 0x30);
      fVar18 = *(float *)(this + 0x34);
      fVar11 = *(float *)(this + 0x38);
      fVar19 = fVar7 * fVar7;
      fVar21 = fVar18 * fVar18;
      fVar24 = fVar11 * fVar11;
      uVar6 = -(uint)(fVar24 + fVar21 + fVar19 <= auVar32._4_4_);
      local_b8 = (float)(~-(uint)(fVar24 + fVar21 + fVar19 <= auVar32._0_4_) & (uint)-fVar7);
      fStack_b0 = (float)(~-(uint)(fVar24 + fVar21 + fVar19 <= auVar32._8_4_) & (uint)-fVar11);
      uStack_ac = ~-(uint)(fVar24 + fVar21 + fVar19 <= auVar32._12_4_) &
                  (*(uint *)(this + 0x3c) ^ 0x80000000);
      fStack_b4 = (float)(uVar6 & 0x3f800000 | ~uVar6 & (uint)-fVar18);
      getPointForSimplex(this,(hkVector4f *)&local_b8,(Vertex *)&local_78);
      puVar1 = *(undefined8 **)(this + 0x80);
      *puVar1 = CONCAT44(fStack_74,local_78);
      puVar1[1] = CONCAT44(fStack_6c,fStack_70);
      puVar1 = *(undefined8 **)(this + 0x70);
      *puVar1 = local_68;
      puVar1[1] = uStack_60;
      puVar1 = *(undefined8 **)(this + 0x78);
      *puVar1 = local_58;
      puVar1[1] = uStack_50;
      *(undefined4 *)(this + 0x88) = 1;
      phVar5 = *(hkVector4f **)(this + 0x80);
      fVar7 = *(float *)phVar5 * *(float *)phVar5;
      fVar18 = *(float *)(phVar5 + 4) * *(float *)(phVar5 + 4);
      fVar11 = *(float *)(phVar5 + 8) * *(float *)(phVar5 + 8);
      auVar14._0_4_ = fVar11 + fVar18 + fVar7;
      auVar14._4_4_ = fVar11 + fVar18 + fVar7;
      auVar14._8_4_ = fVar11 + fVar18 + fVar7;
      auVar14._12_4_ = fVar11 + fVar18 + fVar7;
      if (auVar14._0_4_ <= auVar32._0_4_) {
        auVar28 = rsqrtps(auVar28,auVar14);
        fVar12 = auVar28._0_4_;
        *(uint *)(param_1 + 0x20) =
             ~-(uint)(auVar14._0_4_ <= 0.0) &
             (uint)(fVar12 * (float)0x3f000000 *
                    ((float)0x40400000 - auVar14._0_4_ * fVar12 * fVar12) * auVar14._0_4_);
        *(ulong *)param_1 = CONCAT44(fStack_b4,local_b8);
        *(ulong *)(param_1 + 8) = CONCAT44(uStack_ac,fStack_b0);
        *(undefined8 *)(param_1 + 0x10) = local_68;
        *(undefined8 *)(param_1 + 0x18) = uStack_60;
        *(undefined4 *)param_2 = 0;
        return 1;
      }
      if (auVar14._0_4_ <= fVar12) break;
LAB_012bf340:
      do {
        getPointForSimplex(this,phVar5,(Vertex *)&local_b8);
        pfVar2 = *(float **)(this + 0x80);
        fVar7 = local_b8 - *pfVar2;
        fVar18 = fStack_b4 - pfVar2[1];
        fVar11 = fStack_b0 - pfVar2[2];
        local_c8 = -*(float *)phVar5;
        uStack_c4 = *(uint *)(phVar5 + 4) ^ 0x80000000;
        uStack_c0 = *(uint *)(phVar5 + 8) ^ 0x80000000;
        uStack_bc = *(uint *)(phVar5 + 0xc) ^ 0x80000000;
        getPointForSimplex(this,(hkVector4f *)&local_c8,(Vertex *)&local_78);
        pfVar2 = *(float **)(this + 0x80);
        if ((fStack_70 - pfVar2[2]) * (fStack_70 - pfVar2[2]) +
            (fStack_74 - pfVar2[1]) * (fStack_74 - pfVar2[1]) +
            (local_78 - *pfVar2) * (local_78 - *pfVar2) <=
            fVar11 * fVar11 + fVar18 * fVar18 + fVar7 * fVar7) {
          *(ulong *)(pfVar2 + 4) = CONCAT44(fStack_b4,local_b8);
          *(ulong *)(pfVar2 + 6) = CONCAT44(uStack_ac,fStack_b0);
          lVar3 = *(long *)(this + 0x70);
          *(undefined8 *)(lVar3 + 0x10) = local_a8;
          *(undefined8 *)(lVar3 + 0x18) = uStack_a0;
          lVar3 = *(long *)(this + 0x78);
          *(undefined8 *)(lVar3 + 0x10) = local_98;
          *(undefined8 *)(lVar3 + 0x18) = uStack_90;
          *(undefined4 *)(this + 0x88) = 2;
        }
        else {
          pfVar2[4] = local_78;
          pfVar2[5] = fStack_74;
          pfVar2[6] = fStack_70;
          pfVar2[7] = fStack_6c;
          lVar3 = *(long *)(this + 0x70);
          *(undefined8 *)(lVar3 + 0x10) = local_68;
          *(undefined8 *)(lVar3 + 0x18) = uStack_60;
          lVar3 = *(long *)(this + 0x78);
          *(undefined8 *)(lVar3 + 0x10) = local_58;
          *(undefined8 *)(lVar3 + 0x18) = uStack_50;
          *(undefined4 *)(this + 0x88) = 2;
        }
        phVar5 = *(hkVector4f **)(this + 0x80);
        auVar22._0_4_ = *(float *)phVar5 - *(float *)(phVar5 + 0x10);
        auVar22._4_4_ = *(float *)(phVar5 + 4) - *(float *)(phVar5 + 0x14);
        auVar22._8_4_ = *(float *)(phVar5 + 8) - *(float *)(phVar5 + 0x18);
        auVar22._12_4_ = *(float *)(phVar5 + 0xc) - *(float *)(phVar5 + 0x1c);
        fVar18 = auVar22._0_4_ * auVar22._0_4_;
        fVar7 = auVar22._4_4_ * auVar22._4_4_;
        fVar11 = fVar7 + fVar18;
        fVar19 = fVar7 + fVar18;
        fVar7 = fVar7 + fVar18;
        if (auVar22._8_4_ * auVar22._8_4_ + fVar11 <= fVar12) goto LAB_012bf1c0;
LAB_012bf462:
        do {
          local_118 = (hkSimdFloat32 *)&local_c8;
          fVar18 = auVar22._0_4_;
          fVar21 = auVar22._4_4_;
          fVar24 = auVar22._8_4_;
          auVar31._0_8_ = CONCAT44(fVar18,fVar21) ^ 0x80000000;
          auVar31._8_8_ = 0;
          fVar25 = fVar18 * fVar18 + fVar24 * fVar24;
          uVar6 = -(uint)(fVar11 < fVar25 + 0.0);
          fStack_f0 = (float)((uint)fVar18 &
                             -(uint)(fVar7 < fVar24 * fVar24 + fVar18 * fVar18 + 0.0));
          fStack_f4 = (float)(~-(uint)(fVar19 < fVar25 + 0.0) & (uint)fVar18);
          local_f8 = (float)((uint)-fVar24 & uVar6 | ~uVar6 & (uint)-fVar21);
          fVar7 = local_f8 * local_f8;
          fVar11 = fStack_f4 * fStack_f4;
          fVar19 = fStack_f0 * fStack_f0;
          fStack_e0 = fStack_f4 * fVar18 - fVar21 * local_f8;
          local_e8 = fStack_f0 * fVar21 - fVar24 * fStack_f4;
          fStack_e4 = local_f8 * fVar24 - fVar18 * fStack_f0;
          auVar15._0_4_ = fVar19 + fVar11 + fVar7;
          auVar15._4_4_ = fVar19 + fVar11 + fVar7;
          auVar15._8_4_ = fVar19 + fVar11 + fVar7;
          auVar15._12_4_ = fVar19 + fVar11 + fVar7;
          auVar32 = rsqrtps(auVar31,auVar15);
          fVar19 = auVar32._0_4_;
          fVar21 = auVar32._4_4_;
          fVar24 = auVar32._8_4_;
          fVar25 = auVar32._12_4_;
          fVar7 = local_e8 * local_e8;
          fVar18 = fStack_e4 * fStack_e4;
          fVar11 = fStack_e0 * fStack_e0;
          auVar30._0_4_ =
               fVar19 * (float)0x3f000000 * ((float)0x40400000 - auVar15._0_4_ * fVar19 * fVar19);
          auVar30._4_4_ =
               fVar21 * (float)0x3f000000 * ((float)0x40400000 - auVar15._4_4_ * fVar21 * fVar21);
          auVar30._8_4_ =
               fVar24 * (float)0x3f000000 * ((float)0x40400000 - auVar15._8_4_ * fVar24 * fVar24);
          auVar30._12_4_ =
               fVar25 * (float)0x3f000000 * ((float)0x40400000 - auVar15._12_4_ * fVar25 * fVar25);
          local_f8 = (float)(~-(uint)(auVar15._0_4_ <= 0.0) & (uint)auVar30._0_4_) * local_f8;
          fStack_f4 = (float)(~-(uint)(auVar15._4_4_ <= 0.0) & (uint)auVar30._4_4_) * fStack_f4;
          fStack_f0 = (float)(~-(uint)(auVar15._8_4_ <= 0.0) & (uint)auVar30._8_4_) * fStack_f0;
          fStack_ec = (float)(~-(uint)(auVar15._12_4_ <= 0.0) & (uint)auVar30._12_4_) * 0.0;
          auVar16._0_4_ = fVar11 + fVar18 + fVar7;
          auVar16._4_4_ = fVar11 + fVar18 + fVar7;
          auVar16._8_4_ = fVar11 + fVar18 + fVar7;
          auVar16._12_4_ = fVar11 + fVar18 + fVar7;
          in_XMM5 = rsqrtps(auVar30,auVar16);
          fVar7 = in_XMM5._0_4_;
          fVar18 = in_XMM5._4_4_;
          fVar11 = in_XMM5._8_4_;
          fVar19 = in_XMM5._12_4_;
          local_e8 = (float)(~-(uint)(auVar16._0_4_ <= 0.0) &
                            (uint)(fVar7 * (float)0x3f000000 *
                                  ((float)0x40400000 - auVar16._0_4_ * fVar7 * fVar7))) * local_e8;
          fStack_e4 = (float)(~-(uint)(auVar16._4_4_ <= 0.0) &
                             (uint)(fVar18 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar16._4_4_ * fVar18 * fVar18))) *
                      fStack_e4;
          fStack_e0 = (float)(~-(uint)(auVar16._8_4_ <= 0.0) &
                             (uint)(fVar11 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar16._8_4_ * fVar11 * fVar11))) *
                      fStack_e0;
          fStack_dc = (float)(~-(uint)(auVar16._12_4_ <= 0.0) &
                             (uint)(fVar19 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar16._12_4_ * fVar19 * fVar19))) *
                      (auVar22._12_4_ * 0.0 - auVar22._12_4_ * 0.0);
          findBestProjection(this,(hkVector4f *)&local_f8,phVar5,(Vertex *)&local_b8,
                             (hkSimdFloat32 *)local_d8);
          findBestProjection(this,(hkVector4f *)&local_e8,*(hkVector4f **)(this + 0x80),
                             (Vertex *)&local_78,local_118);
          lVar3 = *(long *)(this + 0x80);
          if (local_c8 < local_d8[0]) {
            *(ulong *)(lVar3 + 0x20) = CONCAT44(fStack_b4,local_b8);
            *(ulong *)(lVar3 + 0x28) = CONCAT44(uStack_ac,fStack_b0);
            lVar3 = *(long *)(this + 0x70);
            *(undefined8 *)(lVar3 + 0x20) = local_a8;
            *(undefined8 *)(lVar3 + 0x28) = uStack_a0;
            lVar3 = *(long *)(this + 0x78);
            *(undefined8 *)(lVar3 + 0x20) = local_98;
            *(undefined8 *)(lVar3 + 0x28) = uStack_90;
            *(undefined4 *)(this + 0x88) = 3;
          }
          else {
            *(ulong *)(lVar3 + 0x20) = CONCAT44(fStack_74,local_78);
            *(ulong *)(lVar3 + 0x28) = CONCAT44(fStack_6c,fStack_70);
            lVar3 = *(long *)(this + 0x70);
            *(undefined8 *)(lVar3 + 0x20) = local_68;
            *(undefined8 *)(lVar3 + 0x28) = uStack_60;
            lVar3 = *(long *)(this + 0x78);
            *(undefined8 *)(lVar3 + 0x20) = local_58;
            *(undefined8 *)(lVar3 + 0x28) = uStack_50;
            *(undefined4 *)(this + 0x88) = 3;
          }
          phVar5 = *(hkVector4f **)(this + 0x80);
          iVar4 = 2;
LAB_012befb4:
          while( true ) {
            fVar7 = *(float *)phVar5 - *(float *)(phVar5 + 0x10);
            fVar18 = *(float *)(phVar5 + 4) - *(float *)(phVar5 + 0x14);
            fVar11 = *(float *)(phVar5 + 8) - *(float *)(phVar5 + 0x18);
            fVar19 = *(float *)(phVar5 + 0xc) - *(float *)(phVar5 + 0x1c);
            fVar21 = *(float *)(phVar5 + 0x10) - *(float *)(phVar5 + 0x20);
            fVar24 = *(float *)(phVar5 + 0x14) - *(float *)(phVar5 + 0x24);
            fVar25 = *(float *)(phVar5 + 0x18) - *(float *)(phVar5 + 0x28);
            fVar26 = *(float *)(phVar5 + 0x1c) - *(float *)(phVar5 + 0x2c);
            auVar8._0_4_ = fVar24 * fVar7 - fVar18 * fVar21;
            auVar8._4_4_ = fVar25 * fVar18 - fVar11 * fVar24;
            auVar8._8_4_ = fVar21 * fVar11 - fVar7 * fVar25;
            uStack_100._4_4_ = fVar26 * fVar19 - fVar19 * fVar26;
            local_108 = auVar8._4_8_;
            uStack_100._0_4_ = auVar8._0_4_;
            fVar7 = auVar8._4_4_ * auVar8._4_4_;
            fVar18 = auVar8._8_4_ * auVar8._8_4_;
            fVar11 = auVar8._0_4_ * auVar8._0_4_;
            auVar13._0_4_ = fVar11 + fVar18 + fVar7;
            auVar13._4_4_ = fVar11 + fVar18 + fVar7;
            auVar13._8_4_ = fVar11 + fVar18 + fVar7;
            auVar13._12_4_ = fVar11 + fVar18 + fVar7;
            if (auVar13._0_4_ == 0.0) break;
            auVar32 = rsqrtps(in_XMM5,auVar13);
            fVar7 = auVar32._0_4_;
            fVar18 = auVar32._4_4_;
            fVar11 = auVar32._8_4_;
            fVar19 = auVar32._12_4_;
            local_108._4_4_ =
                 (float)(~-(uint)(auVar13._4_4_ <= 0.0) &
                        (uint)(fVar18 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar13._4_4_ * fVar18 * fVar18))) * auVar8._8_4_
            ;
            local_108._0_4_ =
                 (float)(~-(uint)(auVar13._0_4_ <= 0.0) &
                        (uint)(fVar7 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar13._0_4_ * fVar7 * fVar7))) * auVar8._4_4_;
            uStack_100._0_4_ =
                 (float)(~-(uint)(auVar13._8_4_ <= 0.0) &
                        (uint)(fVar11 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar13._8_4_ * fVar11 * fVar11))) * auVar8._0_4_
            ;
            uStack_100._4_4_ =
                 (float)(~-(uint)(auVar13._12_4_ <= 0.0) &
                        (uint)(fVar19 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar13._12_4_ * fVar19 * fVar19))) *
                 uStack_100._4_4_;
            findBestProjection(this,(hkVector4f *)local_108,phVar5,(Vertex *)&local_78,
                               (hkSimdFloat32 *)&local_b8);
            if (local_b8 < *(float *)(this + 0x40)) {
              *(undefined4 *)(param_1 + 0x20) = 0;
              *(undefined1 (*) [8])param_1 = local_108;
              *(undefined8 *)(param_1 + 8) = uStack_100;
              phVar5 = *(hkVector4f **)(this + 0x80);
              hkcdTriangleUtil::calcBarycentricCoordinates
                        ((hkVector4f *)(g_vectorfConstants + 0x20),phVar5,phVar5 + 0x10,
                         phVar5 + 0x20,(hkVector4f *)&local_78);
              pfVar2 = *(float **)(this + 0x70);
              fVar12 = pfVar2[1];
              fVar7 = pfVar2[2];
              fVar18 = pfVar2[3];
              fVar11 = pfVar2[5];
              fVar19 = pfVar2[6];
              fVar21 = pfVar2[7];
              fVar24 = pfVar2[9];
              fVar25 = pfVar2[10];
              fVar26 = pfVar2[0xb];
              *(float *)(param_1 + 0x10) =
                   local_78 * *pfVar2 + fStack_74 * pfVar2[4] + fStack_70 * pfVar2[8];
              *(float *)(param_1 + 0x14) =
                   local_78 * fVar12 + fStack_74 * fVar11 + fStack_70 * fVar24;
              *(float *)(param_1 + 0x18) =
                   local_78 * fVar7 + fStack_74 * fVar19 + fStack_70 * fVar25;
              *(float *)(param_1 + 0x1c) =
                   local_78 * fVar18 + fStack_74 * fVar21 + fStack_70 * fVar26;
              *(undefined4 *)param_2 = 0;
              return 1;
            }
            lVar3 = *(long *)(this + 0x80);
            *(ulong *)(lVar3 + 0x30) = CONCAT44(fStack_74,local_78);
            *(ulong *)(lVar3 + 0x38) = CONCAT44(fStack_6c,fStack_70);
            lVar3 = *(long *)(this + 0x70);
            *(undefined8 *)(lVar3 + 0x30) = local_68;
            *(undefined8 *)(lVar3 + 0x38) = uStack_60;
            lVar3 = *(long *)(this + 0x78);
            *(undefined8 *)(lVar3 + 0x30) = local_58;
            *(undefined8 *)(lVar3 + 0x38) = uStack_50;
            iVar4 = 3;
            *(undefined4 *)(this + 0x88) = 4;
LAB_012bf20d:
            phVar5 = *(hkVector4f **)(this + 0x80);
            fVar11 = *(float *)phVar5 - *(float *)(phVar5 + 0x10);
            fVar18 = *(float *)(phVar5 + 4) - *(float *)(phVar5 + 0x14);
            fVar19 = *(float *)(phVar5 + 8) - *(float *)(phVar5 + 0x18);
            fVar21 = *(float *)(phVar5 + 0x10) - *(float *)(phVar5 + 0x20);
            fVar24 = *(float *)(phVar5 + 0x14) - *(float *)(phVar5 + 0x24);
            fVar25 = *(float *)(phVar5 + 0x18) - *(float *)(phVar5 + 0x28);
            fVar7 = fVar24 * fVar11 - fVar18 * fVar21;
            fVar18 = fVar25 * fVar18 - fVar19 * fVar24;
            fVar11 = fVar21 * fVar19 - fVar11 * fVar25;
            fVar19 = fVar18 * fVar18;
            in_XMM5._4_4_ = fVar19;
            in_XMM5._0_4_ = fVar19;
            in_XMM5._8_4_ = fVar19;
            in_XMM5._12_4_ = fVar19;
            fVar18 = (*(float *)(phVar5 + 0x38) - *(float *)(phVar5 + 8)) * fVar7 +
                     (*(float *)(phVar5 + 0x34) - *(float *)(phVar5 + 4)) * fVar11 +
                     (*(float *)(phVar5 + 0x30) - *(float *)phVar5) * fVar18;
            if ((fVar7 * fVar7 + fVar11 * fVar11 + fVar19) * fVar12 < fVar18 * fVar18) {
              *(undefined4 *)param_2 = 0;
              return 0;
            }
            if (iVar4 == 3) goto LAB_012bf1c0;
            *(undefined4 *)(this + 0x88) = 3;
          }
          if (1 < iVar4) {
            *(undefined4 *)(param_1 + 0x20) = 0;
            pfVar2 = *(float **)(this + 0x80);
            fVar12 = *pfVar2 - pfVar2[4];
            fVar18 = pfVar2[1] - pfVar2[5];
            fVar19 = pfVar2[2] - pfVar2[6];
            fVar7 = fVar12 * fVar12;
            fVar11 = fVar18 * fVar18;
            fVar21 = fVar12 * fVar12 + fVar19 * fVar19;
            uVar6 = -(uint)(fVar11 + fVar7 < fVar21 + 0.0);
            auVar9._0_4_ = (uint)-fVar19 & uVar6;
            auVar9._4_4_ = 0;
            auVar9._8_4_ = (uint)fVar12 &
                           -(uint)(fVar11 + fVar7 < fVar19 * fVar19 + fVar12 * fVar12 + 0.0);
            auVar27._0_4_ = ~uVar6 & (uint)-fVar18;
            auVar27._4_4_ = ~-(uint)(fVar11 + fVar7 < fVar21 + 0.0) & (uint)fVar12;
            auVar27._8_4_ = 0;
            auVar9 = auVar9 | auVar27;
            fVar12 = auVar9._0_4_;
            fVar7 = auVar9._4_4_;
            fVar18 = auVar9._8_4_;
            fVar11 = fVar12 * fVar12;
            fVar19 = fVar7 * fVar7;
            fVar21 = fVar18 * fVar18;
            auVar29._4_4_ = fVar11;
            auVar29._0_4_ = fVar11;
            auVar29._8_4_ = fVar11;
            auVar29._12_4_ = fVar11;
            auVar17._0_4_ = fVar21 + fVar19 + fVar11;
            auVar17._4_4_ = fVar21 + fVar19 + fVar11;
            auVar17._8_4_ = fVar21 + fVar19 + fVar11;
            auVar17._12_4_ = fVar21 + fVar19 + fVar11;
            auVar28 = rsqrtps(auVar29,auVar17);
            fVar11 = auVar28._0_4_;
            fVar19 = auVar28._4_4_;
            fVar21 = auVar28._8_4_;
            fVar24 = auVar28._12_4_;
            *(float *)param_1 =
                 (float)(~-(uint)(auVar17._0_4_ <= 0.0) &
                        (uint)(fVar11 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar17._0_4_ * fVar11 * fVar11))) * fVar12;
            *(float *)(param_1 + 4) =
                 (float)(~-(uint)(auVar17._4_4_ <= 0.0) &
                        (uint)(fVar19 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar17._4_4_ * fVar19 * fVar19))) * fVar7;
            *(float *)(param_1 + 8) =
                 (float)(~-(uint)(auVar17._8_4_ <= 0.0) &
                        (uint)(fVar21 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar17._8_4_ * fVar21 * fVar21))) * fVar18;
            *(float *)(param_1 + 0xc) =
                 (float)(~-(uint)(auVar17._12_4_ <= 0.0) &
                        (uint)(fVar24 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar17._12_4_ * fVar24 * fVar24))) * 0.0;
            pfVar2 = *(float **)(this + 0x80);
            fVar12 = ABS(*pfVar2);
            fVar7 = ABS(pfVar2[1]);
            fVar24 = ABS(pfVar2[2]);
            auVar23._0_4_ = fVar7 + fVar12;
            auVar23._4_4_ = fVar7 + fVar12;
            auVar23._8_4_ = fVar7 + fVar12;
            auVar23._12_4_ = fVar7 + fVar12;
            fVar25 = fVar24 + auVar23._0_4_;
            fVar26 = fVar24 + auVar23._4_4_;
            fVar20 = fVar24 + auVar23._8_4_;
            fVar24 = fVar24 + auVar23._12_4_;
            auVar10._0_4_ = fVar25 + fVar25 + (float)0x34000000;
            auVar10._4_4_ = fVar26 + fVar26 + (float)0x34000000;
            auVar10._8_4_ = fVar20 + fVar20 + (float)0x34000000;
            auVar10._12_4_ = fVar24 + fVar24 + (float)0x34000000;
            auVar28 = rcpps(auVar23,auVar10);
            pfVar2 = *(float **)(this + 0x70);
            fVar12 = pfVar2[1];
            fVar7 = pfVar2[2];
            fVar18 = pfVar2[3];
            fVar11 = pfVar2[5];
            fVar19 = pfVar2[6];
            fVar21 = pfVar2[7];
            *(float *)(param_1 + 0x10) =
                 ((float)0x40000000 - auVar10._0_4_ * auVar28._0_4_) * auVar28._0_4_ * fVar25 *
                 (pfVar2[4] - *pfVar2) + *pfVar2;
            *(float *)(param_1 + 0x14) =
                 ((float)0x40000000 - auVar10._4_4_ * auVar28._4_4_) * auVar28._4_4_ * fVar26 *
                 (fVar11 - fVar12) + fVar12;
            *(float *)(param_1 + 0x18) =
                 ((float)0x40000000 - auVar10._8_4_ * auVar28._8_4_) * auVar28._8_4_ * fVar20 *
                 (fVar19 - fVar7) + fVar7;
            *(float *)(param_1 + 0x1c) =
                 ((float)0x40000000 - auVar10._12_4_ * auVar28._12_4_) * auVar28._12_4_ * fVar24 *
                 (fVar21 - fVar18) + fVar18;
            *(undefined4 *)param_2 = 0;
            return 1;
          }
          *(undefined4 *)(this + 0x88) = 2;
          auVar22._0_4_ = *(float *)phVar5 - *(float *)(phVar5 + 0x10);
          auVar22._4_4_ = *(float *)(phVar5 + 4) - *(float *)(phVar5 + 0x14);
          auVar22._8_4_ = *(float *)(phVar5 + 8) - *(float *)(phVar5 + 0x18);
          auVar22._12_4_ = *(float *)(phVar5 + 0xc) - *(float *)(phVar5 + 0x1c);
          fVar18 = auVar22._0_4_ * auVar22._0_4_;
          fVar7 = auVar22._4_4_ * auVar22._4_4_;
          fVar11 = fVar7 + fVar18;
          fVar19 = fVar7 + fVar18;
          fVar7 = fVar7 + fVar18;
        } while (fVar12 < auVar22._8_4_ * auVar22._8_4_ + fVar11);
        if (iVar4 == 1) goto LAB_012bf1c0;
        *(undefined4 *)(this + 0x88) = 1;
      } while (fVar12 < *(float *)(phVar5 + 8) * *(float *)(phVar5 + 8) +
                        *(float *)(phVar5 + 4) * *(float *)(phVar5 + 4) +
                        *(float *)phVar5 * *(float *)phVar5);
      if (iVar4 != -1) break;
      fVar18 = *(float *)(this + 0x50);
LAB_012bf095:
      *(undefined4 *)(this + 0x88) = 0;
      auVar32._4_4_ = fVar18;
      auVar32._0_4_ = fVar18;
      auVar32._8_4_ = fVar18;
      auVar32._12_4_ = fVar18;
    }
    goto LAB_012bf1c0;
  case 1:
    phVar5 = *(hkVector4f **)(this + 0x80);
    fVar7 = *(float *)(phVar5 + 8) * *(float *)(phVar5 + 8) +
            *(float *)(phVar5 + 4) * *(float *)(phVar5 + 4) + *(float *)phVar5 * *(float *)phVar5;
    break;
  case 2:
    phVar5 = *(hkVector4f **)(this + 0x80);
    auVar22._0_4_ = *(float *)phVar5 - *(float *)(phVar5 + 0x10);
    auVar22._4_4_ = *(float *)(phVar5 + 4) - *(float *)(phVar5 + 0x14);
    auVar22._8_4_ = *(float *)(phVar5 + 8) - *(float *)(phVar5 + 0x18);
    auVar22._12_4_ = *(float *)(phVar5 + 0xc) - *(float *)(phVar5 + 0x1c);
    fVar18 = auVar22._0_4_ * auVar22._0_4_;
    fVar7 = auVar22._4_4_ * auVar22._4_4_;
    fVar11 = fVar7 + fVar18;
    fVar19 = fVar7 + fVar18;
    fVar7 = fVar7 + fVar18;
    if (fVar12 < auVar22._8_4_ * auVar22._8_4_ + fVar11) goto LAB_012bf462;
    *(undefined4 *)(this + 0x88) = 1;
    fVar7 = *(float *)(phVar5 + 8) * *(float *)(phVar5 + 8) +
            *(float *)(phVar5 + 4) * *(float *)(phVar5 + 4) + *(float *)phVar5 * *(float *)phVar5;
    break;
  case 3:
    phVar5 = *(hkVector4f **)(this + 0x80);
    iVar4 = -1;
    goto LAB_012befb4;
  case 4:
    iVar4 = -1;
    goto LAB_012bf20d;
  }
  fVar18 = fVar12;
  if (fVar7 <= fVar12) goto LAB_012bf095;
  goto LAB_012bf340;
}

