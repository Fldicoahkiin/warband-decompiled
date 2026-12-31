// rglPhysicsManager::ragdoll_add_bone(int, hkpRigidBody*, float const&, rglMatrix_frame const&, float const&, float const&, rglMatrix_frame, rglVec3 const&, float const&, float const&, rglVec3 const&, float const&, float const&, float const&, float const&, int, bool)  Linux 0xe5e8d0

/* rglPhysicsManager::ragdoll_add_bone(int, hkpRigidBody*, float const&, rglMatrix_frame const&,
   float const&, float const&, rglMatrix_frame, rglVec3 const&, float const&, float const&, rglVec3
   const&, float const&, float const&, float const&, float const&, int, bool) */

hkpRigidBody *
rglPhysicsManager::ragdoll_add_bone
          (long *param_1,int param_2,hkpRigidBody *param_3,float *param_4,float *param_5,
          float *param_6,float *param_7,undefined8 param_8,uint param_9,undefined8 param_10,
          uint param_11,undefined8 param_12,uint param_13,undefined8 param_14,undefined4 param_15,
          undefined1 (*param_16) [12],float *param_17,float *param_18,undefined1 (*param_19) [12],
          float *param_20,float *param_21,float *param_22,float *param_23,undefined8 param_24,
          undefined1 param_25)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  hkpCapsuleShape *this;
  long lVar4;
  hkpRigidBody *this_00;
  undefined8 *puVar5;
  long *plVar6;
  hkpConstraintInstance *phVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *in_FS_OFFSET;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uStack000000000000001c;
  undefined4 uStack000000000000002c;
  undefined4 uStack000000000000003c;
  undefined4 uStack000000000000004c;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  long local_268;
  long local_260;
  float local_250;
  hkpRigidBody *local_1e0;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  hkVector4f local_1b8 [16];
  hkVector4f local_1a8 [16];
  hkVector4f local_198 [16];
  float local_188;
  float fStack_184;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_e8;
  undefined4 local_e0;
  undefined1 local_d4;
  char local_d2;
  undefined1 local_bc;
  int local_a8 [4];
  float local_98 [4];
  undefined8 local_88;
  ulong local_80;
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  ulong local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  local_27c = param_5[1];
  local_278 = *param_5;
  local_40 = in_FS_OFFSET[5];
  local_274 = param_5[2];
  local_280 = param_5[4];
  local_284 = param_5[5];
  local_288 = param_5[6];
  fVar19 = param_5[10];
  local_28c = param_5[8];
  local_290 = param_5[9];
  local_270 = param_5[0xc];
  local_26c = param_5[0xd];
  local_250 = param_5[0xe];
  local_294 = fVar19;
  if (param_3 != (hkpRigidBody *)0x0) {
    hkTransformf::get4x4ColumnMajor((hkTransformf *)(param_3 + 0x170),(float *)&local_88);
    fVar22 = local_270 * (float)local_80;
    fVar20 = local_270 * local_88._4_4_;
    fVar21 = local_250 * local_68._4_4_;
    fVar23 = local_28c * local_88._4_4_;
    local_270 = local_250 * (float)local_68 +
                local_270 * (float)local_88 + local_26c * (float)local_78 + (float)local_58;
    local_294 = local_28c * (float)local_80 + local_290 * (float)local_70 + fVar19 * (float)local_60
    ;
    local_28c = fVar19 * (float)local_68 + local_28c * (float)local_88 + local_290 * (float)local_78
    ;
    fVar24 = local_280 * (float)local_80;
    fVar18 = local_284 * (float)local_70;
    fVar25 = local_280 * local_88._4_4_;
    local_250 = local_250 * (float)local_60 + local_26c * (float)local_70 + fVar22 + (float)local_50
    ;
    local_26c = fVar21 + local_26c * local_78._4_4_ + fVar20 + local_58._4_4_;
    local_280 = local_288 * (float)local_68 +
                local_280 * (float)local_88 + local_284 * (float)local_78;
    local_80._0_4_ = (float)local_80 * local_278;
    local_88._4_4_ = local_88._4_4_ * local_278;
    local_284 = local_288 * local_68._4_4_ + fVar25 + local_284 * local_78._4_4_;
    fVar20 = local_68._4_4_ * local_274;
    local_288 = fVar24 + fVar18 + local_288 * (float)local_60;
    local_278 = (float)local_68 * local_274 +
                (float)local_78 * local_27c + (float)local_88 * local_278;
    local_274 = (float)local_70 * local_27c + (float)local_80 + (float)local_60 * local_274;
    local_27c = fVar20 + local_78._4_4_ * local_27c + local_88._4_4_;
    local_290 = fVar23 + local_290 * local_78._4_4_ + fVar19 * local_68._4_4_;
  }
  uStack000000000000001c = 0;
  uStack000000000000002c = 0;
  uStack000000000000003c = 0;
  uStack000000000000004c = 0x3f800000;
  local_88 = param_8;
  local_80 = (ulong)param_9;
  local_78 = param_10;
  local_70 = (ulong)param_11;
  local_68 = param_12;
  local_60 = (ulong)param_13;
  local_58 = param_14;
  local_50 = CONCAT44(0x3f800000,param_15);
  hkTransformf::set4x4ColumnMajor((hkTransformf *)&local_188,(float *)&local_88);
  fVar18 = *param_7 * 0.5;
  fVar19 = -*param_7 * 0.5;
  local_1d8 = (float)local_168 * 0.0 + fVar19 * local_188 + (float)local_178 * 0.0 + local_158;
  fStack_1d4 = local_168._4_4_ * 0.0 + fVar19 * fStack_184 + local_178._4_4_ * 0.0 + fStack_154;
  fStack_1d0 = (float)uStack_160 * 0.0 + fVar19 * (float)uStack_180 + (float)uStack_170 * 0.0 +
               fStack_150;
  fStack_1cc = uStack_160._4_4_ * 0.0 + fVar19 * uStack_180._4_4_ + uStack_170._4_4_ * 0.0 +
               fStack_14c;
  local_1c8 = (float)local_168 * 0.0 + (float)local_178 * 0.0 + local_188 * fVar18 + local_158;
  fStack_1c4 = local_168._4_4_ * 0.0 + local_178._4_4_ * 0.0 + fStack_184 * fVar18 + fStack_154;
  fStack_1c0 = (float)uStack_160 * 0.0 + (float)uStack_170 * 0.0 + (float)uStack_180 * fVar18 +
               fStack_150;
  fStack_1bc = uStack_160._4_4_ * 0.0 + uStack_170._4_4_ * 0.0 + uStack_180._4_4_ * fVar18 +
               fStack_14c;
  hkpRigidBodyCinfo::hkpRigidBodyCinfo((hkpRigidBodyCinfo *)&local_188);
  this = (hkpCapsuleShape *)
         (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*in_FS_OFFSET + 0x58),0x40);
                    /* try { // try from 00e5eecb to 00e5eecf has its CatchHandler @ 00e5f81e */
  hkpCapsuleShape::hkpCapsuleShape(this,(hkVector4f *)&local_1d8,(hkVector4f *)&local_1c8,*param_6);
  local_f8 = *param_4;
  uStack_180 = this;
  hkpInertiaTensorComputer::setShapeVolumeMassProperties
            ((hkpShape *)this,local_f8,(hkpRigidBodyCinfo *)&local_188);
  fVar19 = *param_4;
  if (20.0 < fVar19) {
    local_f4 = 0x3f2147ae;
    local_f0 = 0x3f07ae14;
LAB_00e5f219:
    local_e8 = 0x3f547ae1;
  }
  else {
    local_f4 = 0x3f333333;
    if (20.0 < fVar19) {
      local_f0 = 0x3f07ae14;
      goto LAB_00e5f219;
    }
    local_f0 = 0x3f333333;
    if (20.0 < fVar19) goto LAB_00e5f219;
    local_e8 = 0x3f9d70a4;
    if (fVar19 <= 20.0) {
      local_e0 = 0x3f733333;
      goto LAB_00e5ef43;
    }
  }
  local_e0 = 0x3f266666;
LAB_00e5ef43:
  if ((int)param_1[3] < 0xb) {
    local_d2 = (2 < (int)param_1[3]) + '\x02';
  }
  else {
    local_e0 = 0;
    local_d2 = '\x03';
  }
  local_bc = 4;
  local_d4 = 1;
  local_78 = CONCAT44(local_284,local_280);
  local_a8[0] = 1;
  local_a8[1] = 2;
  local_a8[2] = 0;
  fVar19 = local_284 + local_278 + local_294;
  local_80 = (ulong)(uint)local_274;
  local_88 = CONCAT44(local_27c,local_278);
  local_70 = (ulong)(uint)local_288;
  local_68 = CONCAT44(local_290,local_28c);
  local_60 = (ulong)(uint)local_294;
  if (0.0 < fVar19) {
    fVar19 = fVar19 + 1.0;
    fVar18 = SQRT(fVar19);
    if (NAN(fVar18)) {
      fVar18 = sqrtf(fVar19);
    }
    local_98[2] = 0.5 / fVar18;
    fVar18 = fVar18 * 0.5;
    local_98[1] = (local_28c - local_274) * local_98[2];
    local_98[0] = (local_288 - local_290) * local_98[2];
    local_98[2] = local_98[2] * (local_27c - local_280);
  }
  else {
    bVar17 = local_278 < local_284;
    iVar11 = (uint)bVar17 * 4;
    if (local_98[(ulong)(iVar11 + (uint)bVar17) + 4] <= local_294 &&
        local_294 != local_98[(ulong)(iVar11 + (uint)bVar17) + 4]) {
      lVar4 = 0x18;
      lVar9 = 0x24;
      lVar15 = 8;
      local_268 = 0x20;
      lVar12 = 0x10;
      local_260 = 4;
      lVar8 = 0x14;
      lVar13 = 0x28;
      lVar14 = 1;
      lVar10 = 2;
      lVar16 = 0;
      fVar19 = local_278;
    }
    else {
      lVar10 = (long)(int)(uint)bVar17;
      lVar13 = (ulong)(iVar11 + (uint)bVar17) << 2;
      iVar1 = local_a8[lVar10];
      lVar16 = (long)iVar1;
      iVar2 = local_a8[lVar16];
      lVar14 = (long)iVar2;
      local_268 = (ulong)(uint)(iVar1 + iVar11) << 2;
      lVar15 = (ulong)((uint)bVar17 + iVar1 * 4) * 4;
      local_260 = (ulong)(uint)(iVar1 * 4 + iVar2) << 2;
      lVar9 = (ulong)(uint)(iVar11 + iVar2) << 2;
      lVar8 = (ulong)(uint)(iVar2 * 5) << 2;
      lVar4 = (ulong)((uint)bVar17 + iVar2 * 4) << 2;
      lVar12 = (ulong)(uint)(iVar1 + iVar2 * 4) << 2;
      fVar19 = local_98[(ulong)(uint)(iVar1 * 5) + 4];
    }
    fVar19 = (*(float *)((long)local_98 + lVar13 + 0x10) -
             (*(float *)((long)local_98 + lVar8 + 0x10) + fVar19)) + 1.0;
    fVar18 = SQRT(fVar19);
    if (NAN(fVar18)) {
      fVar18 = sqrtf(fVar19);
    }
    local_98[lVar10] = fVar18 * 0.5;
    if (fVar18 != 0.0) {
      fVar18 = 0.5 / fVar18;
    }
    local_98[3] = (*(float *)((long)local_98 + local_260 + 0x10) -
                  *(float *)((long)local_98 + lVar12 + 0x10)) * fVar18;
    local_98[lVar16] =
         (*(float *)((long)local_98 + local_268 + 0x10) + *(float *)((long)local_98 + lVar15 + 0x10)
         ) * fVar18;
    local_98[lVar14] =
         fVar18 * (*(float *)((long)local_98 + lVar9 + 0x10) +
                  *(float *)((long)local_98 + lVar4 + 0x10));
    fVar18 = local_98[3];
  }
  uStack_160 = CONCAT44(fVar18,local_98[2]);
  local_168 = CONCAT44(local_98[1],local_98[0]);
  uStack_170 = CONCAT44(0x3f800000,local_250);
  local_178 = CONCAT44(local_26c,local_270);
  this_00 = (hkpRigidBody *)
            (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*in_FS_OFFSET + 0x58),0x2d0);
                    /* try { // try from 00e5f2e7 to 00e5f2eb has its CatchHandler @ 00e5f7c5 */
  hkpRigidBody::hkpRigidBody(this_00,(hkpRigidBodyCinfo *)&local_188);
  local_1e0 = this_00;
  if (*(short *)(uStack_180 + 10) != 0) {
    do {
      uVar3 = *(uint *)(uStack_180 + 8);
      LOCK();
      bVar17 = uVar3 == *(uint *)(uStack_180 + 8);
      if (bVar17) {
        *(uint *)(uStack_180 + 8) = uVar3 & 0xffff0000 | uVar3 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar17);
    if ((short)(uVar3 - 1) == 0) {
      (**(code **)(*(long *)uStack_180 + 0x20))();
    }
  }
  lVar15 = *in_FS_OFFSET;
  *(undefined4 *)(local_1e0 + 0x4c) = 9;
  puVar5 = (undefined8 *)
           (**(code **)(**(long **)(lVar15 + 0x58) + 0x10))(*(long **)(lVar15 + 0x58),0x28);
  *(undefined4 *)(puVar5 + 1) = 0xffff0001;
  *puVar5 = &PTR__MyRagdollCollisionListener_0141d048;
  puVar5[2] = &PTR_contactPointCallback_0141d098;
  puVar5[3] = local_1e0;
  *(undefined1 *)(puVar5 + 4) = param_25;
  *(hkpRigidBody **)(local_1e0 + 0x18) = local_1e0;
  hkpEntity::addContactListener((hkpEntity *)local_1e0,(hkpContactListener *)(puVar5 + 2));
  lVar15 = (long)param_2 * 0x48;
  hkpPhysicsSystem::addRigidBody(*(hkpPhysicsSystem **)(*param_1 + 8 + lVar15),local_1e0);
  if (*(short *)(local_1e0 + 10) != 0) {
    do {
      uVar3 = *(uint *)(local_1e0 + 8);
      LOCK();
      bVar17 = uVar3 == *(uint *)(local_1e0 + 8);
      if (bVar17) {
        *(uint *)(local_1e0 + 8) = uVar3 & 0xffff0000 | uVar3 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar17);
    if ((short)(uVar3 - 1) == 0) {
      (**(code **)(*(long *)local_1e0 + 0x20))();
    }
  }
  if (param_3 != (hkpRigidBody *)0x0) {
    local_1b8._4_4_ = local_27c * 0.0 + local_284 * 0.0 + local_290 * 0.0 + local_26c;
    local_1b8._0_4_ = local_278 * 0.0 + local_280 * 0.0 + local_28c * 0.0 + local_270;
    local_198._12_4_ = 0;
    local_198._0_12_ = *param_19;
    local_1a8._12_4_ = 0;
    local_1a8._0_12_ = *param_16;
    local_1b8._8_4_ = local_294 * 0.0 + local_274 * 0.0 + local_288 * 0.0 + local_250;
    local_1b8._12_4_ = 0;
    plVar6 = (long *)createRagdollContraint
                               (local_1e0,param_3,*param_17 * 0.017453292,*param_18 * 0.017453292,
                                *param_20 * 0.017453292,*param_21 * 0.017453292,
                                *param_22 * 0.017453292,*param_23 * 0.017453292,local_1b8,local_1a8,
                                local_198);
    phVar7 = (hkpConstraintInstance *)
             (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*in_FS_OFFSET + 0x58),0x70);
                    /* try { // try from 00e5f590 to 00e5f594 has its CatchHandler @ 00e5f780 */
    hkpConstraintInstance::hkpConstraintInstance(phVar7,local_1e0,param_3,plVar6,1);
    hkpPhysicsSystem::addConstraint(*(hkpPhysicsSystem **)(*param_1 + 8 + lVar15),phVar7);
    if (*(short *)((long)plVar6 + 10) != 0) {
      do {
        uVar3 = *(uint *)(plVar6 + 1);
        LOCK();
        bVar17 = uVar3 == *(uint *)(plVar6 + 1);
        if (bVar17) {
          *(uint *)(plVar6 + 1) = uVar3 & 0xffff0000 | uVar3 - 1 & 0xffff;
        }
        UNLOCK();
      } while (!bVar17);
      if ((short)(uVar3 - 1) == 0) {
        (**(code **)(*plVar6 + 0x20))(plVar6);
      }
    }
    if (*(short *)(phVar7 + 10) != 0) {
      do {
        uVar3 = *(uint *)(phVar7 + 8);
        LOCK();
        bVar17 = uVar3 == *(uint *)(phVar7 + 8);
        if (bVar17) {
          *(uint *)(phVar7 + 8) = uVar3 & 0xffff0000 | uVar3 - 1 & 0xffff;
        }
        UNLOCK();
      } while (!bVar17);
      if ((short)(uVar3 - 1) == 0) {
        (**(code **)(*(long *)phVar7 + 0x20))(phVar7);
      }
    }
  }
  lVar15 = lVar15 + *param_1;
  puVar5 = *(undefined8 **)(lVar15 + 0x18);
  if (puVar5 == *(undefined8 **)(lVar15 + 0x20)) {
    std::vector<hkpRigidBody*,std::allocator<hkpRigidBody*>>::
    _M_emplace_back_aux<hkpRigidBody*const&>
              ((vector<hkpRigidBody*,std::allocator<hkpRigidBody*>> *)(lVar15 + 0x10),&local_1e0);
  }
  else {
    lVar4 = 0;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = local_1e0;
      lVar4 = *(long *)(lVar15 + 0x18);
    }
    *(long *)(lVar15 + 0x18) = lVar4 + 8;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_1e0;
}

