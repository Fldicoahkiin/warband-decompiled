// Agent::do_dynamics_havok(float const&, bool const&)  Linux 0x10c9c20

/* Agent::do_dynamics_havok(float const&, bool const&) */

void Agent::do_dynamics_havok(float *param_1,bool *param_2)

{
  int iVar1;
  hkpCharacterProxy *this;
  char cVar2;
  uint uVar3;
  long *plVar4;
  hkVector4f *phVar5;
  hkpShapePhantom *phVar6;
  long lVar7;
  undefined8 in_RDX;
  long *plVar8;
  long *plVar9;
  long in_FS_OFFSET;
  float fVar10;
  undefined8 uVar11;
  float in_XMM1_Da;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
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
  rglVec3 local_188 [48];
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
  if ((((*(long *)(param_1 + 0x28e) == 0) || (param_1[0x1fe] == -NAN)) || (param_1[0x200] == -NAN))
     || (lVar7 = **(long **)(param_1 + 0x216) + (long)(int)param_1[0x1fe] * 0x148,
        (*(byte *)(lVar7 + 0xa5) & 0x40) == 0)) {
    local_21c = 0.0;
    local_220 = 0.0;
    local_224 = 0.0;
  }
  else {
    lVar7 = *(long *)(lVar7 + 0x98) + (long)(int)param_1[0x200] * 0x148;
    local_224 = 1.0 / *(float *)(lVar7 + 0x18);
    uVar11 = rglMat3::transform_to_parent((rglMat3 *)(param_1 + 0x22),(rglVec3 *)(lVar7 + 0x130));
    local_21c = in_XMM1_Da * local_224;
    local_248 = (float)((ulong)uVar11 >> 0x20);
    local_220 = local_248 * local_224;
    local_224 = local_224 * (float)uVar11;
  }
  if (*(long *)(param_1 + 0x1fc) == 0) {
    create_havok_physics((Agent *)param_1);
  }
  fVar18 = 0.0;
  local_118 = *(undefined8 *)(param_1 + 0x22);
  local_110 = *(undefined8 *)(param_1 + 0x24);
  local_100 = *(undefined8 *)(param_1 + 0x28);
  local_f8 = *(undefined8 *)(param_1 + 0x2a);
  local_f0 = *(undefined8 *)(param_1 + 0x2c);
  local_e8 = *(undefined8 *)(param_1 + 0x2e);
  local_e0 = *(undefined8 *)(param_1 + 0x30);
  local_108 = *(undefined8 *)(param_1 + 5);
  rglMat3::ortogonalize((rglMat3 *)&local_118);
  local_e8 = *(undefined8 *)(param_1 + 0x11);
  local_e0 = *(undefined8 *)(param_1 + 0x13);
  getHkQuat(local_1b8);
  local_1a0 = *(float *)param_2;
  local_19c = 1.0 / local_1a0;
  uVar3 = 0;
  fVar12 = fVar18;
  fVar10 = fVar18;
  fVar15 = fVar18;
  if (((uint)param_1[0x4d] & 1) == 0) goto LAB_010c9f6a;
  if ((float)((&rgl_cur_msec)[(int)param_1[0x50]] - *(long *)(param_1 + 0x52)) / 100000.0 < 0.0) {
    uVar3 = 1;
    goto LAB_010c9f6a;
  }
  lVar7 = *(long *)(param_1 + 0xdc);
  if ((*(uint *)(lVar7 + 0xc) & 0x80010) == 0) {
    fVar16 = param_1[0xbd];
    fVar17 = param_1[0xbe];
    param_1[0x2486] = (float)local_110 * fVar16 + (float)local_100 * fVar17;
    param_1[0x2485] = local_118._4_4_ * fVar16 + local_108._4_4_ * fVar17;
    param_1[0x2484] = fVar16 * (float)local_118 + fVar17 * (float)local_108;
  }
  else {
    fVar16 = *(float *)(lVar7 + 0xd0);
    fVar17 = *(float *)(lVar7 + 0xd4);
    fVar22 = *(float *)(lVar7 + 0xd8);
    fVar24 = (float)local_108 * fVar17 - local_108._4_4_ * fVar16;
    fVar20 = local_108._4_4_ * fVar22 - (float)local_100 * fVar17;
    fVar21 = (float)local_100 * fVar16 - (float)local_108 * fVar22;
    fVar19 = fVar16 * fVar21 - fVar17 * fVar20;
    local_d0 = CONCAT44(local_d0._4_4_,fVar19);
    fVar20 = fVar20 * fVar22 - fVar16 * fVar24;
    fVar16 = fVar24 * fVar17 - fVar21 * fVar22;
    local_d8 = (undefined **)CONCAT44(fVar20,fVar16);
    if (fVar22 < 0.8) {
      local_d8 = (undefined **)local_108;
      rglVec3::normalize((rglVec3 *)&local_d8);
      lVar7 = *(long *)(param_1 + 0xdc);
      fVar20 = local_d8._4_4_;
      fVar16 = (float)local_d8;
      fVar19 = (float)local_d0;
    }
    fVar17 = param_1[0xbd];
    fVar22 = param_1[0xbe];
    param_1[0x2486] = fVar19 * fVar22 + (float)local_110 * fVar17;
    param_1[0x2485] = fVar20 * fVar22 + local_118._4_4_ * fVar17;
    param_1[0x2484] = fVar16 * fVar22 + fVar17 * (float)local_118;
  }
  iVar1 = *(int *)(lVar7 + 0x10);
  if (-1 < iVar1) {
    lVar7 = *cur_mission;
    plVar4 = *(long **)(lVar7 + 0xe0);
    if (plVar4 < *(long **)(lVar7 + 0xe8)) {
      do {
        plVar8 = (long *)*plVar4;
        if (iVar1 == (int)plVar8[2]) goto LAB_010cadd0;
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
          if (iVar1 == (int)((long *)*plVar4)[2]) {
            plVar8 = (long *)*plVar4;
          }
          plVar4 = plVar4 + 1;
        } while (plVar4 < plVar9);
        if (plVar8 != (long *)0x0) {
LAB_010cadd0:
          if (*(code **)(*plVar8 + 0x90) == rglEntity::frame_changed) {
            if ((*(char *)((long)plVar8 + 0x171) == '\0') &&
               (*(char *)((long)plVar8 + 0x172) == '\0')) {
              cVar2 = (char)plVar8[0x2b];
              goto joined_r0x010cb205;
            }
          }
          else {
            cVar2 = (**(code **)(*plVar8 + 0x90))(plVar8);
joined_r0x010cb205:
            if (cVar2 == '\0') goto LAB_010c9f20;
          }
          if ((0.0 < *(float *)param_2) && ((int)param_1[0xde] < 1)) {
            if (*(float *)((long)plVar8 + 0x17c) == 1.0) {
              fVar16 = *(float *)((long)plVar8 + 0x184);
              uVar14 = 0;
              if ((*(float *)(plVar8 + 0x30) != 1.0) || (fVar16 != 1.0)) goto LAB_010cae57;
              local_d8 = (undefined **)
                         rglMatrix_frame::transform_to_local
                                   ((rglMatrix_frame *)(plVar8 + 5),(rglVec3 *)(param_1 + 0x11));
              local_d0 = CONCAT44(uVar14,fVar16);
              uVar11 = rglMatrix_frame::transform_to_parent
                                 ((rglMatrix_frame *)(plVar8 + 0xd),(rglVec3 *)&local_d8);
            }
            else {
              fVar16 = *(float *)((long)plVar8 + 0x184);
LAB_010cae57:
              fVar24 = 1.0 / *(float *)(plVar8 + 0x30);
              fVar16 = 1.0 / fVar16;
              fVar19 = 1.0 / *(float *)((long)plVar8 + 0x17c);
              local_d8._0_4_ = (float)plVar8[0xd];
              local_a8 = plVar8[0x13];
              local_a0 = plVar8[0x14];
              local_d8._4_4_ = (float)((ulong)plVar8[0xd] >> 0x20);
              local_d0._0_4_ = (float)plVar8[0xe];
              local_d8 = (undefined **)CONCAT44(local_d8._4_4_ * fVar19,(float)local_d8 * fVar19);
              local_d0._4_4_ = (undefined4)((ulong)plVar8[0xe] >> 0x20);
              local_d0 = CONCAT44(local_d0._4_4_,fVar19 * (float)local_d0);
              local_c8._0_4_ = (float)plVar8[0xf];
              local_c8._4_4_ = (float)((ulong)plVar8[0xf] >> 0x20);
              local_c0._0_4_ = (float)plVar8[0x10];
              local_c8 = CONCAT44(local_c8._4_4_ * fVar24,(float)local_c8 * fVar24);
              fVar20 = param_1[0x11] - *(float *)(plVar8 + 0xb);
              local_c0 = CONCAT44((int)((ulong)plVar8[0x10] >> 0x20),fVar24 * (float)local_c0);
              local_b8._0_4_ = (float)plVar8[0x11];
              local_b8._4_4_ = (float)((ulong)plVar8[0x11] >> 0x20);
              local_b0._0_4_ = (float)plVar8[0x12];
              local_b8 = CONCAT44(local_b8._4_4_ * fVar16,(float)local_b8 * fVar16);
              fVar22 = param_1[0x12] - *(float *)((long)plVar8 + 0x5c);
              local_b0 = CONCAT44((int)((ulong)plVar8[0x12] >> 0x20),fVar16 * (float)local_b0);
              fVar17 = param_1[0x13] - *(float *)(plVar8 + 0xc);
              fVar16 = fVar17 * fVar16 * *(float *)(plVar8 + 10) +
                       *(float *)(plVar8 + 9) * fVar16 * fVar20 +
                       fVar22 * *(float *)((long)plVar8 + 0x4c) * fVar16;
              local_128 = CONCAT44(*(float *)(plVar8 + 8) * fVar24 * fVar17 +
                                   fVar24 * *(float *)((long)plVar8 + 0x3c) * fVar22 +
                                   *(float *)(plVar8 + 7) * fVar24 * fVar20,
                                   *(float *)(plVar8 + 6) * fVar19 * fVar17 +
                                   *(float *)((long)plVar8 + 0x2c) * fVar19 * fVar22 +
                                   *(float *)(plVar8 + 5) * fVar19 * fVar20);
              local_120 = (ulong)(uint)fVar16;
              uVar11 = rglMatrix_frame::transform_to_parent
                                 ((rglMatrix_frame *)&local_d8,(rglVec3 *)&local_128);
            }
            if (0.0 < *(float *)param_2) {
              fVar15 = 1.0 / *(float *)param_2;
              fVar12 = ((float)uVar11 - param_1[0x11]) * fVar15;
              fVar10 = (fVar16 - param_1[0x13]) * fVar15;
              fVar15 = ((float)((ulong)uVar11 >> 0x20) - param_1[0x12]) * fVar15;
            }
            uVar3 = (uint)param_1[0x4d] & 1;
            goto LAB_010c9f6a;
          }
        }
      }
    }
  }
LAB_010c9f20:
  uVar3 = (uint)param_1[0x4d] & 1;
LAB_010c9f6a:
  fVar16 = param_1[0x2486];
  if ((0.0 < param_1[0x2482]) && (fVar17 = param_1[0x2482] * 1.5, fVar17 < fVar16)) {
    if (fVar17 <= fVar16) {
      fVar16 = fVar17;
    }
    param_1[0x2486] = fVar16;
  }
  param_1[0x2514] = (1.0 - *(float *)param_2) * param_1[0x2514];
  if (uVar3 == 0) {
    fVar12 = param_1[0x2484];
    fVar17 = param_1[0xb];
    fVar15 = param_1[0x2485];
    fVar10 = 1.0 - (fVar15 * fVar15 + fVar12 * fVar12 + fVar16 * fVar16) * 0.002 * *(float *)param_2
    ;
    fVar12 = fVar12 * fVar10;
    fVar15 = fVar15 * fVar10;
    fVar10 = fVar16 * fVar10;
    param_1[0x2484] = fVar12;
    param_1[0x2485] = fVar15;
    param_1[0x2486] = fVar10;
  }
  else {
    lVar7 = (&rgl_cur_msec)[(int)param_1[0x50]];
    fVar22 = 1.0 - *(float *)param_2 * 0.4;
    fVar12 = fVar12 + param_1[0x2484] * fVar22;
    fVar17 = param_1[0xb];
    fVar15 = fVar15 + fVar22 * param_1[0x2485];
    fVar10 = fVar16 * fVar22 + fVar10;
    param_1[0x2484] = fVar12;
    param_1[0x2485] = fVar15;
    param_1[0x2486] = fVar10;
    if ((float)(lVar7 - *(long *)(param_1 + 0x52)) / 100000.0 < 0.0) {
      fVar16 = 0.75;
      if (fVar17 != 0.0) {
        fVar16 = 0.2;
      }
      fVar16 = 1.0 - fVar16 * *(float *)param_2;
      fVar12 = fVar12 * fVar16;
      fVar15 = fVar15 * fVar16;
      fVar10 = fVar10 * fVar16;
      param_1[0x2484] = fVar12;
      param_1[0x2485] = fVar15;
      param_1[0x2486] = fVar10;
    }
  }
  uVar14 = 0;
  local_140 = fVar10 + local_21c;
  fVar10 = *(float *)param_2;
  local_144 = fVar15 + local_220;
  local_148 = fVar12 + local_224;
  fVar12 = local_140 * fVar10 + param_1[0x13];
  fVar16 = local_144 * fVar10 + param_1[0x12];
  fVar15 = local_148 * fVar10 + param_1[0x11];
  local_230 = fVar15;
  if (fVar17 == 0.0) {
    get_hk_vec(local_188);
    hkpCharacterProxy::setPosition(*(hkpCharacterProxy **)(param_1 + 0x1fc),(hkVector4f *)local_188)
    ;
  }
  else {
    get_hk_vec((rglVec3 *)&local_198);
    local_158 = local_198;
    uStack_150 = uStack_190;
    hkRotationf::set((hkRotationf *)local_188,local_1b8);
    phVar6 = (hkpShapePhantom *)
             hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(param_1 + 0x1fc));
    hkpShapePhantom::setTransform(phVar6,(hkTransformf *)local_188);
  }
  get_hk_vec(local_188);
  hkpCharacterProxy::setLinearVelocity
            (*(hkpCharacterProxy **)(param_1 + 0x1fc),(hkVector4f *)local_188);
  uVar11 = rgl_physics_manager._48_8_;
  param_1[0xea] = 0.0;
  param_1[0xe6] = 3.40282e+38;
  param_1[0x176] = 0.0;
  param_1[0x172] = 3.40282e+38;
  hkpCharacterProxy::integrateWithCollectors
            (*(hkpCharacterProxy **)(param_1 + 0x1fc),local_1a8,(hkVector4f *)(uVar11 + 0x20),
             (hkpAllCdPointCollector *)(param_1 + 0xe4),(hkpAllCdPointCollector *)(param_1 + 0x170))
  ;
  phVar5 = (hkVector4f *)hkpCharacterProxy::getPosition(*(hkpCharacterProxy **)(param_1 + 0x1fc));
  uVar11 = get_rgl_vec(phVar5);
  local_218 = local_230 - param_1[0x13];
  fVar20 = (float)uVar11;
  fVar19 = (float)((ulong)uVar11 >> 0x20);
  fVar10 = param_1[0x11];
  fVar17 = param_1[0x12];
  fVar22 = param_1[0x2482];
  if (param_1[0x2482] <= 0.0) {
    fVar22 = fVar18;
  }
  fVar22 = fVar22 + *(float *)param_2 * 4.5;
  if (fVar22 < local_218) {
    local_230 = param_1[0x13] + fVar22;
    local_218 = fVar22;
  }
  local_1bd = true;
  local_1bc = 0.0;
  if (param_1[0xb] == 1.4013e-45) {
    local_1bc = *(float *)param_2 * param_1[0x2496];
    local_1d0 = (Agent *)((ulong)(uint)param_1[6] | ((ulong)(uint)param_1[5] ^ 0x80000000) << 0x20);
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
  get_quick_body_obj_space((rglCapsule *)param_1);
  local_120 = (ulong)(uint)local_218;
  fVar21 = (float)local_110 * local_68 + (float)local_100 * local_64 + (float)local_f0 * local_60 +
           local_230;
  fVar18 = local_68 * local_118._4_4_ + local_64 * local_108._4_4_ + local_60 * local_f8._4_4_ +
           fVar19;
  local_e0._0_4_ = local_230;
  fVar22 = fVar20 + local_64 * (float)local_108 + local_68 * (float)local_118 +
                    local_60 * (float)local_f8;
  local_88 = CONCAT44(fVar18,fVar22);
  local_80 = (ulong)(uint)fVar21;
  fVar27 = local_118._4_4_ * local_58 + local_108._4_4_ * local_54 + local_f8._4_4_ * local_50 +
           fVar19;
  fVar13 = (float)local_f8 * local_50 + (float)local_118 * local_58 + (float)local_108 * local_54 +
           fVar20;
  fVar25 = (float)local_100 * local_54 + (float)local_110 * local_58 + (float)local_f0 * local_50 +
           local_230;
  fVar26 = fVar18;
  if (fVar27 <= fVar18) {
    fVar26 = fVar27;
  }
  fVar23 = fVar22;
  if (fVar13 <= fVar22) {
    fVar23 = fVar13;
  }
  local_78 = CONCAT44(fVar27,fVar13);
  local_70 = (ulong)(uint)fVar25;
  if (fVar18 <= fVar27) {
    fVar18 = fVar27;
  }
  fVar27 = fVar21;
  if (fVar25 <= fVar21) {
    fVar27 = fVar25;
  }
  if (fVar22 <= fVar13) {
    fVar22 = fVar13;
  }
  if (fVar21 <= fVar25) {
    fVar21 = fVar25;
  }
  local_a8 = CONCAT44(fVar26 - local_48,fVar23 - local_48);
  local_a0 = (ulong)(uint)(fVar27 - local_48);
  local_98 = CONCAT44(fVar18 + local_48,fVar22 + local_48);
  local_90 = (ulong)(uint)(fVar21 + local_48);
  local_e8 = uVar11;
  local_128._0_4_ = fVar20 - fVar10;
  local_128._4_4_ = fVar19 - fVar17;
  local_e0._4_4_ = uVar14;
  do_dynamics_with_agents
            (local_1d0,param_1,(rglVec3 *)&local_d8,&local_128,&local_1bc,&local_118,&local_138,
             &local_1bd);
  if (((fVar20 - fVar15 == 0.0 && fVar19 - fVar16 == 0.0) && (local_230 - fVar12 == 0.0)) ||
     ((uVar14 = 0,
      (fVar20 - fVar10) - (float)local_128 == 0.0 && (fVar19 - fVar17) - local_128._4_4_ == 0.0 &&
      (local_218 - (float)local_120 == 0.0)))) {
    fVar18 = (float)local_120 + param_1[0x13];
    local_248 = local_128._4_4_ + param_1[0x12];
    fVar10 = (float)local_128 + param_1[0x11];
    local_e0 = CONCAT44(local_e0._4_4_,fVar18);
    local_e8 = CONCAT44(local_248,fVar10);
  }
  else {
    *(float *)(*(long *)(param_1 + 0x1fc) + 0xdc) =
         *(float *)(*(long *)(param_1 + 0x1fc) + 0xdc) * 4.0;
    fVar18 = local_128._4_4_;
    get_hk_vec(local_188);
    hkpCharacterProxy::setPosition(*(hkpCharacterProxy **)(param_1 + 0x1fc),(hkVector4f *)local_188)
    ;
    hkpCharacterProxy::setLinearVelocity
              (*(hkpCharacterProxy **)(param_1 + 0x1fc),(hkVector4f *)(g_vectorfConstants + 0x20));
    uVar11 = rgl_physics_manager._48_8_;
    param_1[0xea] = 0.0;
    param_1[0xe6] = 3.40282e+38;
    param_1[0x176] = 0.0;
    param_1[0x172] = 3.40282e+38;
    hkpCharacterProxy::integrateWithCollectors
              (*(hkpCharacterProxy **)(param_1 + 0x1fc),local_1a8,(hkVector4f *)(uVar11 + 0x20),
               (hkpAllCdPointCollector *)(param_1 + 0xe4),
               (hkpAllCdPointCollector *)(param_1 + 0x170));
    this = *(hkpCharacterProxy **)(param_1 + 0x1fc);
    *(float *)(this + 0xdc) = *(float *)(this + 0xdc) * 0.25;
    phVar5 = (hkVector4f *)hkpCharacterProxy::getPosition(this);
    uVar11 = get_rgl_vec(phVar5);
    fVar17 = (float)local_e0 - fVar18;
    local_e0 = CONCAT44(uVar14,fVar18);
    local_248 = (float)((ulong)uVar11 >> 0x20);
    fVar10 = (float)uVar11;
    param_1[0xbb] = fVar17 + param_1[0xbb];
    param_1[0xba] = (local_e8._4_4_ - local_248) + param_1[0xba];
    param_1[0xb9] = ((float)local_e8 - fVar10) + param_1[0xb9];
    local_e8 = uVar11;
  }
  local_d8 = (undefined **)CONCAT44(local_248 - fVar16,fVar10 - fVar15);
  local_d0 = CONCAT44(local_d0._4_4_,fVar18 - fVar12);
  do_dynamics_finish((Agent *)param_1,*(float *)param_2,(rglVec3 *)&local_e8,(rglVec3 *)&local_d8,
                     local_1bc,fVar24,false,local_1bd,*(bool *)in_RDX,(rglVec3 *)&local_148);
  hkTransformf::set4x4ColumnMajor((hkTransformf *)local_188,(float *)&local_118);
  phVar6 = (hkpShapePhantom *)
           hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(param_1 + 0x1fc));
  hkpShapePhantom::setTransform(phVar6,(hkTransformf *)local_188);
  if (((uint)param_1[0x4d] & 1) != 0) {
    phVar5 = (hkVector4f *)
             hkpCharacterProxy::getLinearVelocity(*(hkpCharacterProxy **)(param_1 + 0x1fc));
    get_rgl_vec(phVar5);
    get_hk_vec((rglVec3 *)&local_198);
    hkpCharacterProxy::setLinearVelocity
              (*(hkpCharacterProxy **)(param_1 + 0x1fc),(hkVector4f *)&local_198);
  }
  lVar7 = *(long *)(in_FS_OFFSET + 0x28);
  param_1[0x2484] = param_1[0x2484] - local_224;
  param_1[0x2485] = param_1[0x2485] - local_220;
  param_1[0x2486] = param_1[0x2486] - local_21c;
  if (local_40 != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

