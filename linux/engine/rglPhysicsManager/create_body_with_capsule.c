// rglPhysicsManager::create_body_with_capsule(int, float const&, float const&, float const&, rglMatrix_frame&, rglMatrix_frame&, bool)  Linux 0xe5e140

/* rglPhysicsManager::create_body_with_capsule(int, float const&, float const&, float const&,
   rglMatrix_frame&, rglMatrix_frame&, bool) */

hkpRigidBody * __thiscall
rglPhysicsManager::create_body_with_capsule
          (rglPhysicsManager *this,int param_1,float *param_2,float *param_3,float *param_4,
          rglMatrix_frame *param_5,rglMatrix_frame *param_6,bool param_7)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  hkpCapsuleShape *this_00;
  long lVar7;
  hkpRigidBody *this_01;
  long *plVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long *in_FS_OFFSET;
  bool bVar20;
  float fVar21;
  float fVar22;
  hkpRigidBody *local_220;
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float local_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  hkpRigidBodyCinfo local_1b8 [8];
  hkpCapsuleShape *local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float local_128;
  undefined4 local_110;
  undefined1 local_104;
  undefined1 local_ec;
  int local_d8 [4];
  float local_c8 [4];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  *(undefined4 *)(param_5 + 0xc) = 0;
  *(undefined4 *)(param_5 + 0x1c) = 0;
  *(undefined4 *)(param_5 + 0x2c) = 0;
  *(undefined4 *)(param_5 + 0x3c) = 0x3f800000;
  local_88 = *(undefined8 *)param_6;
  *(undefined4 *)(param_6 + 0xc) = 0;
  *(undefined4 *)(param_6 + 0x1c) = 0;
  *(undefined4 *)(param_6 + 0x2c) = 0;
  local_80 = *(undefined8 *)(param_6 + 8);
  local_40 = in_FS_OFFSET[5];
  *(undefined4 *)(param_6 + 0x3c) = 0x3f800000;
  local_78 = *(undefined8 *)(param_6 + 0x10);
  local_70 = *(undefined8 *)(param_6 + 0x18);
  local_68 = *(undefined8 *)(param_6 + 0x20);
  local_60 = *(undefined8 *)(param_6 + 0x28);
  local_58 = *(undefined8 *)(param_6 + 0x30);
  local_50 = *(undefined8 *)(param_6 + 0x38);
  hkTransformf::set4x4ColumnMajor((hkTransformf *)&local_1f8,(float *)&local_88);
  fVar22 = *param_3 * 0.5;
  fVar21 = -*param_3 * 0.5;
  local_218 = local_1d8 * 0.0 + fVar21 * local_1f8 + local_1e8 * 0.0 + local_1c8;
  fStack_214 = fStack_1d4 * 0.0 + fVar21 * fStack_1f4 + fStack_1e4 * 0.0 + fStack_1c4;
  fStack_210 = fStack_1d0 * 0.0 + fVar21 * fStack_1f0 + fStack_1e0 * 0.0 + fStack_1c0;
  fStack_20c = fStack_1cc * 0.0 + fVar21 * fStack_1ec + fStack_1dc * 0.0 + fStack_1bc;
  local_208 = local_1d8 * 0.0 + local_1e8 * 0.0 + local_1f8 * fVar22 + local_1c8;
  fStack_204 = fStack_1d4 * 0.0 + fStack_1e4 * 0.0 + fStack_1f4 * fVar22 + fStack_1c4;
  fStack_200 = fStack_1d0 * 0.0 + fStack_1e0 * 0.0 + fStack_1f0 * fVar22 + fStack_1c0;
  fStack_1fc = fStack_1cc * 0.0 + fStack_1dc * 0.0 + fStack_1ec * fVar22 + fStack_1bc;
  hkpRigidBodyCinfo::hkpRigidBodyCinfo(local_1b8);
  this_00 = (hkpCapsuleShape *)
            (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*in_FS_OFFSET + 0x58),0x40);
                    /* try { // try from 00e5e31f to 00e5e323 has its CatchHandler @ 00e5e89b */
  hkpCapsuleShape::hkpCapsuleShape
            (this_00,(hkVector4f *)&local_218,(hkVector4f *)&local_208,*param_2);
  local_128 = *param_4;
  local_110 = 0;
  local_1b0 = this_00;
  if (local_128 == 0.0) {
    local_104 = 4;
    local_ec = 1;
  }
  else {
    local_104 = 1;
    local_ec = 4;
    hkpInertiaTensorComputer::setShapeVolumeMassProperties((hkpShape *)this_00,local_128,local_1b8);
  }
  local_d8[0] = 1;
  local_d8[1] = 2;
  local_d8[2] = 0;
  local_b8 = *(undefined8 *)param_5;
  uVar4 = local_b8;
  local_b8._0_4_ = (float)*(undefined8 *)param_5;
  local_b0 = *(undefined8 *)(param_5 + 8);
  local_a8 = *(undefined8 *)(param_5 + 0x10);
  uVar5 = local_a8;
  local_a8._4_4_ = (float)((ulong)*(undefined8 *)(param_5 + 0x10) >> 0x20);
  local_a0 = *(undefined8 *)(param_5 + 0x18);
  local_98 = *(undefined8 *)(param_5 + 0x20);
  local_90 = *(undefined8 *)(param_5 + 0x28);
  uVar6 = local_90;
  local_90._0_4_ = (float)*(undefined8 *)(param_5 + 0x28);
  fVar21 = (float)local_b8 + local_a8._4_4_ + (float)local_90;
  local_b8 = uVar4;
  local_a8 = uVar5;
  local_90 = uVar6;
  if (0.0 < fVar21) {
    fVar21 = fVar21 + 1.0;
    fStack_18c = SQRT(fVar21);
    if (NAN(fStack_18c)) {
      fStack_18c = sqrtf(fVar21);
    }
    local_c8[2] = 0.5 / fStack_18c;
    fStack_18c = fStack_18c * 0.5;
    local_c8[1] = ((float)local_98 - (float)local_b0) * local_c8[2];
    local_c8[0] = ((float)local_a0 - local_98._4_4_) * local_c8[2];
    local_c8[2] = local_c8[2] * (local_b8._4_4_ - (float)local_a8);
  }
  else {
    uVar10 = (uint)((float)local_b8 < local_a8._4_4_);
    if (local_c8[(ulong)(uVar10 * 5) + 4] <= (float)local_90 &&
        (float)local_90 != local_c8[(ulong)(uVar10 * 5) + 4]) {
      lVar11 = 0x18;
      lVar16 = 0x24;
      lVar17 = 8;
      lVar9 = 0x20;
      lVar18 = 0x10;
      lVar19 = 4;
      lVar13 = 0x14;
      lVar7 = 0x28;
      lVar12 = 1;
      lVar15 = 2;
      lVar14 = 0;
    }
    else {
      lVar15 = (long)(int)uVar10;
      lVar7 = (ulong)(uVar10 * 5) << 2;
      iVar1 = local_d8[lVar15];
      lVar14 = (long)iVar1;
      iVar2 = local_d8[lVar14];
      lVar12 = (long)iVar2;
      lVar9 = (ulong)(iVar1 + uVar10 * 4) << 2;
      local_b8._0_4_ = local_c8[(ulong)(uint)(iVar1 * 5) + 4];
      lVar19 = (ulong)(uint)(iVar1 * 4 + iVar2) << 2;
      lVar17 = (ulong)(iVar1 * 4 + uVar10) << 2;
      lVar16 = (ulong)(uVar10 * 4 + iVar2) << 2;
      lVar13 = (ulong)(uint)(iVar2 * 5) << 2;
      lVar18 = (ulong)(uint)(iVar1 + iVar2 * 4) << 2;
      lVar11 = (ulong)(uVar10 + iVar2 * 4) << 2;
    }
    fVar21 = (*(float *)((long)local_c8 + lVar7 + 0x10) -
             (*(float *)((long)local_c8 + lVar13 + 0x10) + (float)local_b8)) + 1.0;
    fVar22 = SQRT(fVar21);
    if (NAN(fVar22)) {
      fVar22 = sqrtf(fVar21);
    }
    local_c8[lVar15] = fVar22 * 0.5;
    if (fVar22 != 0.0) {
      fVar22 = 0.5 / fVar22;
    }
    local_c8[3] = (*(float *)((long)local_c8 + lVar19 + 0x10) -
                  *(float *)((long)local_c8 + lVar18 + 0x10)) * fVar22;
    local_c8[lVar14] =
         (*(float *)((long)local_c8 + lVar9 + 0x10) + *(float *)((long)local_c8 + lVar17 + 0x10)) *
         fVar22;
    local_c8[lVar12] =
         fVar22 * (*(float *)((long)local_c8 + lVar16 + 0x10) +
                  *(float *)((long)local_c8 + lVar11 + 0x10));
    fStack_18c = local_c8[3];
  }
  local_1a8 = *(undefined4 *)(param_5 + 0x30);
  local_1a4 = *(undefined4 *)(param_5 + 0x34);
  local_1a0 = *(undefined4 *)(param_5 + 0x38);
  local_198 = local_c8[0];
  fStack_194 = local_c8[1];
  fStack_190 = local_c8[2];
  this_01 = (hkpRigidBody *)
            (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*in_FS_OFFSET + 0x58),0x2d0);
                    /* try { // try from 00e5e643 to 00e5e647 has its CatchHandler @ 00e5e83a */
  hkpRigidBody::hkpRigidBody(this_01,local_1b8);
  local_220 = this_01;
  plVar8 = (long *)add_entity(this,(hkpEntity *)this_01,(rglBody_part *)0x0);
  if (*(short *)((long)plVar8 + 10) != 0) {
    do {
      uVar10 = *(uint *)(plVar8 + 1);
      LOCK();
      bVar20 = uVar10 == *(uint *)(plVar8 + 1);
      if (bVar20) {
        *(uint *)(plVar8 + 1) = uVar10 & 0xffff0000 | uVar10 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar20);
    if ((short)(uVar10 - 1) == 0) {
      (**(code **)(*plVar8 + 0x20))();
    }
  }
  *(undefined4 *)(local_220 + 0x4c) = 0xf;
  if (*(short *)(local_1b0 + 10) != 0) {
    do {
      uVar10 = *(uint *)(local_1b0 + 8);
      LOCK();
      bVar20 = uVar10 == *(uint *)(local_1b0 + 8);
      if (bVar20) {
        *(uint *)(local_1b0 + 8) = uVar10 & 0xffff0000 | uVar10 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar20);
    if ((short)(uVar10 - 1) == 0) {
      (**(code **)(*(long *)local_1b0 + 0x20))();
    }
  }
  if (param_7) {
    puVar3 = *(undefined8 **)(this + 0x40);
    if (puVar3 == *(undefined8 **)(this + 0x48)) {
      std::vector<hkpRigidBody*,std::allocator<hkpRigidBody*>>::
      _M_emplace_back_aux<hkpRigidBody*const&>
                ((vector<hkpRigidBody*,std::allocator<hkpRigidBody*>> *)(this + 0x38),&local_220);
    }
    else {
      lVar7 = 0;
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = local_220;
        lVar7 = *(long *)(this + 0x40);
      }
      *(long *)(this + 0x40) = lVar7 + 8;
    }
  }
  if (param_1 != -1) {
    lVar7 = *(long *)this + (long)param_1 * 0x48;
    puVar3 = *(undefined8 **)(lVar7 + 0x30);
    if (puVar3 == *(undefined8 **)(lVar7 + 0x38)) {
      std::vector<hkpRigidBody*,std::allocator<hkpRigidBody*>>::
      _M_emplace_back_aux<hkpRigidBody*const&>
                ((vector<hkpRigidBody*,std::allocator<hkpRigidBody*>> *)(lVar7 + 0x28),&local_220);
    }
    else {
      lVar9 = 0;
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = local_220;
        lVar9 = *(long *)(lVar7 + 0x30);
      }
      *(long *)(lVar7 + 0x30) = lVar9 + 8;
    }
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_220;
}

