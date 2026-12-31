// Agent::do_dynamics_havok(float const&, bool const&)  Linux 0x10c9c20

/* Agent::do_dynamics_havok(float const&, bool const&) */

void __thiscall Agent::do_dynamics_havok(Agent *this,float *param_1,bool *param_2)

{
  hkpCharacterProxy *this_00;
  char cVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  hkVector4f *phVar5;
  hkpShapePhantom *phVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long in_FS_OFFSET;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float in_XMM1_Da;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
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
  float local_248;
  float local_230;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  Agent *local_1d0;
  bool local_1bd;
  float local_1bc;
  hkQuaternionf local_1b8 [16];
  hkStepInfo local_1a8 [8];
  float local_1a0;
  float local_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  hkVector4f local_188 [48];
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined8 local_128;
  ulong local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  long local_a8;
  ulong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  ulong local_80;
  undefined8 local_78;
  ulong local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((((*(long *)(this + 0xa38) == 0) || (*(int *)(this + 0x7f8) == -1)) ||
      (*(int *)(this + 0x800) == -1)) ||
     (lVar7 = **(long **)(this + 0x858) + (long)*(int *)(this + 0x7f8) * 0x148,
     (*(byte *)(lVar7 + 0xa5) & 0x40) == 0)) {
    local_21c = 0.0;
    local_220 = 0.0;
    local_224 = 0.0;
  }
  else {
    lVar7 = *(long *)(lVar7 + 0x98) + (long)*(int *)(this + 0x800) * 0x148;
    local_224 = 1.0 / *(float *)(lVar7 + 0x18);
    uVar12 = rglMat3::transform_to_parent((rglMat3 *)(this + 0x88),(rglVec3 *)(lVar7 + 0x130));
    local_21c = in_XMM1_Da * local_224;
    local_248 = (float)((ulong)uVar12 >> 0x20);
    local_220 = local_248 * local_224;
    local_224 = local_224 * (float)uVar12;
  }
  if (*(long *)(this + 0x7f0) == 0) {
    create_havok_physics(this);
  }
  fVar19 = 0.0;
  local_118 = *(undefined8 *)(this + 0x88);
  local_110 = *(undefined8 *)(this + 0x90);
  local_100 = *(undefined8 *)(this + 0xa0);
  local_f8 = *(undefined8 *)(this + 0xa8);
  local_f0 = *(undefined8 *)(this + 0xb0);
  local_e8 = *(undefined8 *)(this + 0xb8);
  local_e0 = *(undefined8 *)(this + 0xc0);
  local_108 = *(undefined8 *)(this + 0x14);
  rglMat3::ortogonalize((rglMat3 *)&local_118);
  local_e8 = *(undefined8 *)(this + 0x44);
  local_e0 = *(undefined8 *)(this + 0x4c);
  getHkQuat(local_1b8);
  local_1a0 = *param_1;
  local_19c = 1.0 / local_1a0;
  uVar2 = 0;
  fVar13 = fVar19;
  fVar10 = fVar19;
  fVar16 = fVar19;
  if ((*(uint *)(this + 0x134) & 1) == 0) goto LAB_010c9f6a;
  if ((float)((&rgl_cur_msec)[*(int *)(this + 0x140)] - *(long *)(this + 0x148)) / 100000.0 < 0.0) {
    uVar2 = 1;
    goto LAB_010c9f6a;
  }
  lVar7 = *(long *)(this + 0x370);
  if ((*(uint *)(lVar7 + 0xc) & 0x80010) == 0) {
    fVar17 = *(float *)(this + 0x2f4);
    fVar18 = *(float *)(this + 0x2f8);
    *(float *)(this + 0x9218) = (float)local_110 * fVar17 + (float)local_100 * fVar18;
    *(float *)(this + 0x9214) = local_118._4_4_ * fVar17 + local_108._4_4_ * fVar18;
    *(float *)(this + 0x9210) = fVar17 * (float)local_118 + fVar18 * (float)local_108;
  }
  else {
    fVar17 = *(float *)(lVar7 + 0xd0);
    fVar18 = *(float *)(lVar7 + 0xd4);
    fVar11 = *(float *)(lVar7 + 0xd8);
    fVar24 = (float)local_108 * fVar18 - local_108._4_4_ * fVar17;
    fVar21 = local_108._4_4_ * fVar11 - (float)local_100 * fVar18;
    fVar22 = (float)local_100 * fVar17 - (float)local_108 * fVar11;
    fVar20 = fVar17 * fVar22 - fVar18 * fVar21;
    local_d0 = CONCAT44(local_d0._4_4_,fVar20);
    fVar21 = fVar21 * fVar11 - fVar17 * fVar24;
    fVar17 = fVar24 * fVar18 - fVar22 * fVar11;
    local_d8 = (undefined **)CONCAT44(fVar21,fVar17);
    if (fVar11 < 0.8) {
      local_d8 = (undefined **)local_108;
      rglVec3::normalize((rglVec3 *)&local_d8);
      lVar7 = *(long *)(this + 0x370);
      fVar21 = local_d8._4_4_;
      fVar17 = (float)local_d8;
      fVar20 = (float)local_d0;
    }
    fVar18 = *(float *)(this + 0x2f4);
    fVar11 = *(float *)(this + 0x2f8);
    *(float *)(this + 0x9218) = fVar20 * fVar11 + (float)local_110 * fVar18;
    *(float *)(this + 0x9214) = fVar21 * fVar11 + local_118._4_4_ * fVar18;
    *(float *)(this + 0x9210) = fVar17 * fVar11 + fVar18 * (float)local_118;
  }
  iVar3 = *(int *)(lVar7 + 0x10);
  if (-1 < iVar3) {
    lVar7 = *cur_mission;
    plVar4 = *(long **)(lVar7 + 0xe0);
    if (plVar4 < *(long **)(lVar7 + 0xe8)) {
      do {
        plVar8 = (long *)*plVar4;
        if (iVar3 == (int)plVar8[2]) goto LAB_010cadd0;
        plVar4 = plVar4 + 1;
      } while (plVar4 < *(long **)(lVar7 + 0xe8));
      plVar4 = *(long **)(lVar7 + 0xf8);
      plVar9 = *(long **)(lVar7 + 0x100);
      if (plVar4 < plVar9) goto LAB_010c9ef8;
    }
    else {
      plVar4 = *(long **)(lVar7 + 0xf8);
      plVar9 = *(long **)(lVar7 + 0x100);
      if (plVar4 < plVar9) {
LAB_010c9ef8:
        plVar8 = (long *)0x0;
        do {
          if (iVar3 == (int)((long *)*plVar4)[2]) {
            plVar8 = (long *)*plVar4;
          }
          plVar4 = plVar4 + 1;
        } while (plVar4 < plVar9);
        if (plVar8 != (long *)0x0) {
LAB_010cadd0:
          if (*(code **)(*plVar8 + 0x90) == rglEntity::frame_changed) {
            if ((*(char *)((long)plVar8 + 0x171) == '\0') &&
               (*(char *)((long)plVar8 + 0x172) == '\0')) {
              cVar1 = (char)plVar8[0x2b];
              goto joined_r0x010cb205;
            }
          }
          else {
            cVar1 = (**(code **)(*plVar8 + 0x90))(plVar8);
joined_r0x010cb205:
            if (cVar1 == '\0') goto LAB_010c9f20;
          }
          if ((0.0 < *param_1) && (*(int *)(this + 0x378) < 1)) {
            if (*(float *)((long)plVar8 + 0x17c) == 1.0) {
              fVar17 = *(float *)((long)plVar8 + 0x184);
              uVar15 = 0;
              if ((*(float *)(plVar8 + 0x30) != 1.0) || (fVar17 != 1.0)) goto LAB_010cae57;
              local_d8 = (undefined **)
                         rglMatrix_frame::transform_to_local
                                   ((rglMatrix_frame *)(plVar8 + 5),(rglVec3 *)(this + 0x44));
              local_d0 = CONCAT44(uVar15,fVar17);
              uVar12 = rglMatrix_frame::transform_to_parent
                                 ((rglMatrix_frame *)(plVar8 + 0xd),(rglVec3 *)&local_d8);
            }
            else {
              fVar17 = *(float *)((long)plVar8 + 0x184);
LAB_010cae57:
              fVar24 = 1.0 / *(float *)(plVar8 + 0x30);
              fVar17 = 1.0 / fVar17;
              fVar20 = 1.0 / *(float *)((long)plVar8 + 0x17c);
              local_d8._0_4_ = (float)plVar8[0xd];
              local_a8 = plVar8[0x13];
              local_a0 = plVar8[0x14];
              local_d8._4_4_ = (float)((ulong)plVar8[0xd] >> 0x20);
              local_d0._0_4_ = (float)plVar8[0xe];
              local_d8 = (undefined **)CONCAT44(local_d8._4_4_ * fVar20,(float)local_d8 * fVar20);
              local_d0._4_4_ = (undefined4)((ulong)plVar8[0xe] >> 0x20);
              local_d0 = CONCAT44(local_d0._4_4_,fVar20 * (float)local_d0);
              local_c8._0_4_ = (float)plVar8[0xf];
              local_c8._4_4_ = (float)((ulong)plVar8[0xf] >> 0x20);
              local_c0._0_4_ = (float)plVar8[0x10];
              local_c8 = CONCAT44(local_c8._4_4_ * fVar24,(float)local_c8 * fVar24);
              fVar21 = *(float *)(this + 0x44) - *(float *)(plVar8 + 0xb);
              local_c0 = CONCAT44((int)((ulong)plVar8[0x10] >> 0x20),fVar24 * (float)local_c0);
              local_b8._0_4_ = (float)plVar8[0x11];
              local_b8._4_4_ = (float)((ulong)plVar8[0x11] >> 0x20);
              local_b0._0_4_ = (float)plVar8[0x12];
              local_b8 = CONCAT44(local_b8._4_4_ * fVar17,(float)local_b8 * fVar17);
              fVar11 = *(float *)(this + 0x48) - *(float *)((long)plVar8 + 0x5c);
              local_b0 = CONCAT44((int)((ulong)plVar8[0x12] >> 0x20),fVar17 * (float)local_b0);
              fVar18 = *(float *)(this + 0x4c) - *(float *)(plVar8 + 0xc);
              fVar17 = fVar18 * fVar17 * *(float *)(plVar8 + 10) +
                       *(float *)(plVar8 + 9) * fVar17 * fVar21 +
                       fVar11 * *(float *)((long)plVar8 + 0x4c) * fVar17;
              local_128 = CONCAT44(*(float *)(plVar8 + 8) * fVar24 * fVar18 +
                                   fVar24 * *(float *)((long)plVar8 + 0x3c) * fVar11 +
                                   *(float *)(plVar8 + 7) * fVar24 * fVar21,
                                   *(float *)(plVar8 + 6) * fVar20 * fVar18 +
                                   *(float *)((long)plVar8 + 0x2c) * fVar20 * fVar11 +
                                   *(float *)(plVar8 + 5) * fVar20 * fVar21);
              local_120 = (ulong)(uint)fVar17;
              uVar12 = rglMatrix_frame::transform_to_parent
                                 ((rglMatrix_frame *)&local_d8,(rglVec3 *)&local_128);
            }
            if (0.0 < *param_1) {
              fVar16 = 1.0 / *param_1;
              fVar13 = ((float)uVar12 - *(float *)(this + 0x44)) * fVar16;
              fVar10 = (fVar17 - *(float *)(this + 0x4c)) * fVar16;
              fVar16 = ((float)((ulong)uVar12 >> 0x20) - *(float *)(this + 0x48)) * fVar16;
            }
            uVar2 = *(uint *)(this + 0x134) & 1;
            goto LAB_010c9f6a;
          }
        }
      }
    }
  }
LAB_010c9f20:
  uVar2 = *(uint *)(this + 0x134) & 1;
LAB_010c9f6a:
  fVar17 = *(float *)(this + 0x9218);
  if ((0.0 < *(float *)(this + 0x9208)) &&
     (fVar18 = *(float *)(this + 0x9208) * 1.5, fVar18 < fVar17)) {
    if (fVar18 <= fVar17) {
      fVar17 = fVar18;
    }
    *(float *)(this + 0x9218) = fVar17;
  }
  *(float *)(this + 0x9450) = (1.0 - *param_1) * *(float *)(this + 0x9450);
  if (uVar2 == 0) {
    fVar13 = *(float *)(this + 0x9210);
    iVar3 = *(int *)(this + 0x2c);
    fVar16 = *(float *)(this + 0x9214);
    fVar10 = 1.0 - (fVar16 * fVar16 + fVar13 * fVar13 + fVar17 * fVar17) * 0.002 * *param_1;
    fVar13 = fVar13 * fVar10;
    fVar16 = fVar16 * fVar10;
    fVar10 = fVar17 * fVar10;
    *(float *)(this + 0x9210) = fVar13;
    *(float *)(this + 0x9214) = fVar16;
    *(float *)(this + 0x9218) = fVar10;
  }
  else {
    lVar7 = (&rgl_cur_msec)[*(int *)(this + 0x140)];
    fVar18 = 1.0 - *param_1 * 0.4;
    fVar13 = fVar13 + *(float *)(this + 0x9210) * fVar18;
    iVar3 = *(int *)(this + 0x2c);
    fVar16 = fVar16 + fVar18 * *(float *)(this + 0x9214);
    fVar10 = fVar17 * fVar18 + fVar10;
    *(float *)(this + 0x9210) = fVar13;
    *(float *)(this + 0x9214) = fVar16;
    *(float *)(this + 0x9218) = fVar10;
    if ((float)(lVar7 - *(long *)(this + 0x148)) / 100000.0 < 0.0) {
      fVar17 = 0.75;
      if (iVar3 != 0) {
        fVar17 = 0.2;
      }
      fVar17 = 1.0 - fVar17 * *param_1;
      fVar13 = fVar13 * fVar17;
      fVar16 = fVar16 * fVar17;
      fVar10 = fVar10 * fVar17;
      *(float *)(this + 0x9210) = fVar13;
      *(float *)(this + 0x9214) = fVar16;
      *(float *)(this + 0x9218) = fVar10;
    }
  }
  uVar15 = 0;
  local_140 = fVar10 + local_21c;
  fVar10 = *param_1;
  local_144 = fVar16 + local_220;
  local_148 = fVar13 + local_224;
  fVar13 = local_140 * fVar10 + *(float *)(this + 0x4c);
  fVar17 = local_144 * fVar10 + *(float *)(this + 0x48);
  fVar16 = local_148 * fVar10 + *(float *)(this + 0x44);
  local_230 = fVar16;
  if (iVar3 == 0) {
    get_hk_vec(local_188,(rglVec3 *)(this + 0x44));
    hkpCharacterProxy::setPosition(*(hkpCharacterProxy **)(this + 0x7f0),local_188);
  }
  else {
    get_hk_vec(&local_198,(rglVec3 *)(this + 0x44));
    local_158 = local_198;
    uStack_150 = uStack_190;
    hkRotationf::set((hkRotationf *)local_188,local_1b8);
    phVar6 = (hkpShapePhantom *)
             hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
    hkpShapePhantom::setTransform(phVar6,(hkTransformf *)local_188);
  }
  get_hk_vec(local_188,(rglVec3 *)&local_148);
  hkpCharacterProxy::setLinearVelocity(*(hkpCharacterProxy **)(this + 0x7f0),local_188);
  uVar12 = rgl_physics_manager._48_8_;
  *(undefined4 *)(this + 0x3a8) = 0;
  *(undefined4 *)(this + 0x398) = 0x7f7fffee;
  *(undefined4 *)(this + 0x5d8) = 0;
  *(undefined4 *)(this + 0x5c8) = 0x7f7fffee;
  hkpCharacterProxy::integrateWithCollectors
            (*(hkpCharacterProxy **)(this + 0x7f0),local_1a8,(hkVector4f *)(uVar12 + 0x20),
             (hkpAllCdPointCollector *)(this + 0x390),(hkpAllCdPointCollector *)(this + 0x5c0));
  phVar5 = (hkVector4f *)hkpCharacterProxy::getPosition(*(hkpCharacterProxy **)(this + 0x7f0));
  uVar12 = get_rgl_vec(phVar5);
  local_218 = local_230 - *(float *)(this + 0x4c);
  fVar21 = (float)uVar12;
  fVar20 = (float)((ulong)uVar12 >> 0x20);
  fVar10 = *(float *)(this + 0x44);
  fVar18 = *(float *)(this + 0x48);
  fVar11 = *(float *)(this + 0x9208);
  if (*(float *)(this + 0x9208) <= 0.0) {
    fVar11 = fVar19;
  }
  fVar11 = fVar11 + *param_1 * 4.5;
  if (fVar11 < local_218) {
    local_230 = *(float *)(this + 0x4c) + fVar11;
    local_218 = fVar11;
  }
  local_1bd = true;
  local_1bc = 0.0;
  if (*(int *)(this + 0x2c) == 1) {
    local_1bc = *param_1 * *(float *)(this + 0x9258);
    local_1d0 = (Agent *)((ulong)*(uint *)(this + 0x18) |
                         ((ulong)*(uint *)(this + 0x14) ^ 0x80000000) << 0x20);
  }
  fVar24 = local_1bc;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_d0 = 0x8ffffffff;
  local_c8 = 0x5f5e100ffffffff;
  local_c0 = 0xfa0a1f0005f5e100;
  local_b8 = CONCAT44(local_b8._4_4_,0xfa0a1f00);
  local_a8 = 0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_98 = 0;
  local_90 = (ulong)local_90._4_4_ << 0x20;
  local_b0 = 0;
  local_d8 = &PTR__rglCapsule_01419a20;
  get_quick_body_obj_space(this,(rglCapsule *)&local_d8);
  local_120 = (ulong)(uint)local_218;
  fVar22 = (float)local_110 * local_68 + (float)local_100 * local_64 + (float)local_f0 * local_60 +
           local_230;
  fVar19 = local_68 * local_118._4_4_ + local_64 * local_108._4_4_ + local_60 * local_f8._4_4_ +
           fVar20;
  local_e0._0_4_ = local_230;
  fVar11 = fVar21 + local_64 * (float)local_108 + local_68 * (float)local_118 +
                    local_60 * (float)local_f8;
  local_88 = CONCAT44(fVar19,fVar11);
  local_80 = (ulong)(uint)fVar22;
  fVar27 = local_118._4_4_ * local_58 + local_108._4_4_ * local_54 + local_f8._4_4_ * local_50 +
           fVar20;
  fVar14 = (float)local_f8 * local_50 + (float)local_118 * local_58 + (float)local_108 * local_54 +
           fVar21;
  fVar25 = (float)local_100 * local_54 + (float)local_110 * local_58 + (float)local_f0 * local_50 +
           local_230;
  fVar26 = fVar19;
  if (fVar27 <= fVar19) {
    fVar26 = fVar27;
  }
  fVar23 = fVar11;
  if (fVar14 <= fVar11) {
    fVar23 = fVar14;
  }
  local_78 = CONCAT44(fVar27,fVar14);
  local_70 = (ulong)(uint)fVar25;
  if (fVar19 <= fVar27) {
    fVar19 = fVar27;
  }
  fVar27 = fVar22;
  if (fVar25 <= fVar22) {
    fVar27 = fVar25;
  }
  if (fVar11 <= fVar14) {
    fVar11 = fVar14;
  }
  if (fVar22 <= fVar25) {
    fVar22 = fVar25;
  }
  local_a8 = CONCAT44(fVar26 - local_48,fVar23 - local_48);
  local_a0 = (ulong)(uint)(fVar27 - local_48);
  local_98 = CONCAT44(fVar19 + local_48,fVar11 + local_48);
  local_90 = (ulong)(uint)(fVar22 + local_48);
  local_e8 = uVar12;
  local_128._0_4_ = fVar21 - fVar10;
  local_128._4_4_ = fVar20 - fVar18;
  local_e0._4_4_ = uVar15;
  do_dynamics_with_agents
            (local_1d0,this,(rglCapsule *)&local_d8,&local_128,&local_1bc,&local_118,&local_138,
             &local_1bd);
  if (((fVar21 - fVar16 == 0.0 && fVar20 - fVar17 == 0.0) && (local_230 - fVar13 == 0.0)) ||
     ((uVar15 = 0,
      (fVar21 - fVar10) - (float)local_128 == 0.0 && (fVar20 - fVar18) - local_128._4_4_ == 0.0 &&
      (local_218 - (float)local_120 == 0.0)))) {
    fVar19 = (float)local_120 + *(float *)(this + 0x4c);
    local_248 = local_128._4_4_ + *(float *)(this + 0x48);
    fVar10 = (float)local_128 + *(float *)(this + 0x44);
    local_e0 = CONCAT44(local_e0._4_4_,fVar19);
    local_e8 = CONCAT44(local_248,fVar10);
  }
  else {
    *(float *)(*(long *)(this + 0x7f0) + 0xdc) = *(float *)(*(long *)(this + 0x7f0) + 0xdc) * 4.0;
    fVar19 = local_128._4_4_;
    get_hk_vec(local_188,(rglVec3 *)&local_e8);
    hkpCharacterProxy::setPosition(*(hkpCharacterProxy **)(this + 0x7f0),local_188);
    hkpCharacterProxy::setLinearVelocity
              (*(hkpCharacterProxy **)(this + 0x7f0),(hkVector4f *)(g_vectorfConstants + 0x20));
    uVar12 = rgl_physics_manager._48_8_;
    *(undefined4 *)(this + 0x3a8) = 0;
    *(undefined4 *)(this + 0x398) = 0x7f7fffee;
    *(undefined4 *)(this + 0x5d8) = 0;
    *(undefined4 *)(this + 0x5c8) = 0x7f7fffee;
    hkpCharacterProxy::integrateWithCollectors
              (*(hkpCharacterProxy **)(this + 0x7f0),local_1a8,(hkVector4f *)(uVar12 + 0x20),
               (hkpAllCdPointCollector *)(this + 0x390),(hkpAllCdPointCollector *)(this + 0x5c0));
    this_00 = *(hkpCharacterProxy **)(this + 0x7f0);
    *(float *)(this_00 + 0xdc) = *(float *)(this_00 + 0xdc) * 0.25;
    phVar5 = (hkVector4f *)hkpCharacterProxy::getPosition(this_00);
    uVar12 = get_rgl_vec(phVar5);
    fVar18 = (float)local_e0 - fVar19;
    local_e0 = CONCAT44(uVar15,fVar19);
    local_248 = (float)((ulong)uVar12 >> 0x20);
    fVar10 = (float)uVar12;
    *(float *)(this + 0x2ec) = fVar18 + *(float *)(this + 0x2ec);
    *(float *)(this + 0x2e8) = (local_e8._4_4_ - local_248) + *(float *)(this + 0x2e8);
    *(float *)(this + 0x2e4) = ((float)local_e8 - fVar10) + *(float *)(this + 0x2e4);
    local_e8 = uVar12;
  }
  local_d8 = (undefined **)CONCAT44(local_248 - fVar17,fVar10 - fVar16);
  local_d0 = CONCAT44(local_d0._4_4_,fVar19 - fVar13);
  do_dynamics_finish(this,*param_1,(rglVec3 *)&local_e8,(rglVec3 *)&local_d8,local_1bc,fVar24,false,
                     local_1bd,*param_2,(rglVec3 *)&local_148);
  hkTransformf::set4x4ColumnMajor((hkTransformf *)local_188,(float *)&local_118);
  phVar6 = (hkpShapePhantom *)
           hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
  hkpShapePhantom::setTransform(phVar6,(hkTransformf *)local_188);
  if (((byte)this[0x134] & 1) != 0) {
    phVar5 = (hkVector4f *)
             hkpCharacterProxy::getLinearVelocity(*(hkpCharacterProxy **)(this + 0x7f0));
    get_rgl_vec(phVar5);
    get_hk_vec(&local_198,(rglVec3 *)(this + 0x9210));
    hkpCharacterProxy::setLinearVelocity
              (*(hkpCharacterProxy **)(this + 0x7f0),(hkVector4f *)&local_198);
  }
  lVar7 = *(long *)(in_FS_OFFSET + 0x28);
  *(float *)(this + 0x9210) = *(float *)(this + 0x9210) - local_224;
  *(float *)(this + 0x9214) = *(float *)(this + 0x9214) - local_220;
  *(float *)(this + 0x9218) = *(float *)(this + 0x9218) - local_21c;
  if (local_40 != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

