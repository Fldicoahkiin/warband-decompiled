// Missile::stick_to_mission_object(int const&, rglMatrix_frame const&, rglVec3 const&)  Linux 0xeb6b20

/* Missile::stick_to_mission_object(int const&, rglMatrix_frame const&, rglVec3 const&) */

void __thiscall
Missile::stick_to_mission_object
          (Missile *this,int *param_1,rglMatrix_frame *param_2,rglVec3 *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  long lVar4;
  hkpEntity *this_00;
  ulong uVar5;
  long lVar6;
  long in_FS_OFFSET;
  float fVar7;
  undefined8 uVar8;
  float in_XMM1_Da;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint in_XMM1_Db;
  float fVar13;
  float fVar14;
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
  float fVar28;
  float fVar29;
  float local_148;
  float local_144;
  float local_140;
  undefined1 local_138 [16];
  float local_128;
  float fStack_124;
  ulong local_120;
  float local_118;
  float fStack_114;
  ulong local_110;
  float local_108;
  float fStack_104;
  ulong local_100;
  float local_f8;
  float fStack_f4;
  float local_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  float local_d8;
  float fStack_d4;
  float local_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  long local_30;
  
  iVar3 = *(int *)(this + 0x2048);
  *(undefined4 *)(this + 0x20) = 4;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  *(int *)(this + 0x24) = *param_1;
  if ((iVar3 < 0) ||
     ((*(char *)((long)iVar3 * 0xd28 + item_kinds + 0xcb0) != '\n' &&
      (iVar3 = *(int *)(this + 0x2050), iVar3 < 0)))) goto LAB_00eb77d0;
  uVar8 = get_movement_dir(this);
  local_e8._0_4_ = (float)uVar8;
  local_e8._4_4_ = (float)((ulong)uVar8 >> 0x20);
  fVar9 = in_XMM1_Da * in_XMM1_Da +
          local_e8._4_4_ * local_e8._4_4_ + (float)local_e8 * (float)local_e8;
  fVar7 = SQRT(fVar9);
  local_e8 = uVar8;
  local_e0._0_4_ = in_XMM1_Da;
  local_e0._4_4_ = in_XMM1_Db;
  if (NAN(fVar7)) {
    fVar7 = sqrtf(fVar9);
  }
  if (1e-10 < fVar7) {
    local_d8 = 0.0;
    fStack_d4 = 0.0;
    fVar7 = 1.0 / fVar7;
    local_d0 = 1.0;
    local_e8._0_4_ = (float)local_e8 * fVar7;
    local_e8._4_4_ = local_e8._4_4_ * fVar7;
    local_e0._0_4_ = fVar7 * (float)local_e0;
    fVar9 = (float)local_e0 * (float)local_e0 +
            local_e8._4_4_ * local_e8._4_4_ + (float)local_e8 * (float)local_e8;
    fVar7 = SQRT(fVar9);
    if (NAN(fVar7)) {
      fVar7 = sqrtf(fVar9);
    }
    fVar9 = 1.0;
    if (0.0 < fVar7) goto LAB_00eb6c3f;
    local_e8 = 0x3f80000000000000;
    local_e0 = (ulong)local_e0._4_4_ << 0x20;
    fVar15 = 0.0;
    fVar7 = 0.0;
  }
  else {
    fVar7 = 1.0;
    local_d0 = 1.0;
    local_e8 = 0x3f80000000000000;
    local_e0._0_4_ = 0.0;
    local_d8 = 0.0;
    fStack_d4 = 0.0;
LAB_00eb6c3f:
    fVar7 = 1.0 / fVar7;
    fVar15 = (float)local_e8 * fVar7;
    fVar9 = local_e8._4_4_ * fVar7;
    fVar7 = fVar7 * (float)local_e0;
    local_e8 = CONCAT44(fVar9,fVar15);
    local_e0 = CONCAT44(local_e0._4_4_,fVar7);
  }
  local_f8 = local_d0 * fVar9 - fStack_d4 * fVar7;
  fStack_f4 = fVar7 * local_d8 - local_d0 * fVar15;
  local_f0 = fVar15 * fStack_d4 - fVar9 * local_d8;
  fVar9 = fStack_f4 * fStack_f4 + local_f8 * local_f8 + local_f0 * local_f0;
  fVar7 = SQRT(fVar9);
  if (NAN(fVar7)) {
    fVar7 = sqrtf(fVar9);
  }
  if (fVar7 <= 0.0) {
    local_f8 = 0.0;
    fStack_f4 = 1.0;
    local_f0 = 0.0;
  }
  else {
    fVar7 = 1.0 / fVar7;
    local_f8 = local_f8 * fVar7;
    fStack_f4 = fStack_f4 * fVar7;
    local_f0 = fVar7 * local_f0;
  }
  uVar8 = *(undefined8 *)param_3;
  local_c0 = *(undefined8 *)(param_3 + 8);
  local_d8 = (float)local_e0 * fStack_f4 - local_e8._4_4_ * local_f0;
  fStack_d4 = local_f0 * (float)local_e8 - (float)local_e0 * local_f8;
  local_d0 = local_f8 * local_e8._4_4_ - fStack_f4 * (float)local_e8;
  fVar7 = -0.68;
  if (-1 < *(int *)(this + 0x2050)) {
    fVar7 = 0.12 - (float)*(int *)(item_kinds + 0xcf0 + (long)*(int *)(this + 0x2050) * 0xd28) *
                   0.01;
  }
  local_b8 = CONCAT44(fStack_f4,local_f8);
  local_b0 = CONCAT44(uStack_ec,local_f0);
  local_80 = (float)local_e0 * fVar7 + (float)local_c0;
  local_c8._4_4_ = (float)((ulong)uVar8 >> 0x20);
  local_84 = local_e8._4_4_ * fVar7 + local_c8._4_4_;
  local_c8._0_4_ = (float)uVar8;
  local_88 = fVar7 * (float)local_e8 + (float)local_c8;
  local_a8 = local_e8;
  local_a0 = local_e0;
  local_98 = CONCAT44(fStack_d4,local_d8);
  local_90 = CONCAT44(uStack_cc,local_d0);
  local_c8 = uVar8;
  if (((*(int *)(this + 0x2048) < 0) ||
      ((uVar5 = (ulong)((uint)*(undefined8 *)
                               (item_kinds + 0xcb8 + (long)*(int *)(this + 0x2048) * 0xd28) &
                       0xff000), (uVar5 - 0x70000 & 0xfffffffffffef000) != 0 && (uVar5 != 0x10000)))
      ) && (((uint)*(undefined8 *)(item_kinds + 0xcb8 + (long)iVar3 * 0xd28) & 0xff000) != 0x10000))
  {
    get_missile_rotation_frame(&local_78,this);
    fVar26 = (float)local_a0 * local_54 + (float)local_b0 * local_58 + (float)local_90 * local_50;
    fVar10 = local_a8._4_4_ * local_54 + local_b8._4_4_ * local_58 + local_98._4_4_ * local_50;
    fVar24 = local_58 * (float)local_b8 + local_54 * (float)local_a8 + local_50 * (float)local_98;
    fVar27 = (float)local_a0 * local_64 + (float)local_b0 * local_68 + (float)local_90 * local_60;
    fVar11 = local_a8._4_4_ * local_64 + local_b8._4_4_ * local_68 + local_98._4_4_ * local_60;
    fVar25 = local_68 * (float)local_b8 + local_64 * (float)local_a8 + local_60 * (float)local_98;
    fVar12 = (float)local_a0 * local_74 + (float)local_b0 * local_78 + (float)local_90 * local_70;
    fVar23 = ((float)local_b0 * local_48 + (float)local_a0 * local_44 + (float)local_90 * local_40 +
             local_80) - *(float *)(param_2 + 0x38);
    fVar28 = local_a8._4_4_ * local_74 + local_b8._4_4_ * local_78 + local_98._4_4_ * local_70;
    fVar21 = local_78 * (float)local_b8 + local_74 * (float)local_a8 + local_70 * (float)local_98;
    fVar7 = *(float *)param_2;
    fVar9 = *(float *)(param_2 + 8);
    fVar15 = *(float *)(param_2 + 0x18);
    fVar14 = *(float *)(param_2 + 0x20);
    fVar1 = *(float *)(param_2 + 0x24);
    fVar2 = *(float *)(param_2 + 4);
    fVar17 = *(float *)(param_2 + 0x28);
    fVar29 = *(float *)(param_2 + 0x14) * fVar7 - *(float *)(param_2 + 0x10) * fVar2;
    fVar13 = (local_b8._4_4_ * local_48 + local_a8._4_4_ * local_44 + local_98._4_4_ * local_40 +
             local_84) - *(float *)(param_2 + 0x34);
    fVar19 = *(float *)(param_2 + 0x10) * fVar9 - fVar15 * fVar7;
    fVar16 = ((float)local_a8 * local_44 + (float)local_b8 * local_48 + (float)local_98 * local_40 +
             local_88) - *(float *)(param_2 + 0x30);
    fVar20 = fVar15 * fVar2 - *(float *)(param_2 + 0x14) * fVar9;
    fVar18 = 1.0 / (fVar17 * fVar29 + fVar14 * fVar20 + fVar1 * fVar19);
    *(ulong *)(this + 0x60) =
         CONCAT44((fVar1 * fVar9 - fVar17 * fVar2) * fVar18 * fVar16 +
                  (fVar17 * fVar7 - fVar9 * fVar14) * fVar18 * fVar13 +
                  (fVar2 * fVar14 - fVar7 * fVar1) * fVar18 * fVar23,
                  (*(float *)(param_2 + 0x14) * fVar17 - fVar15 * fVar1) * fVar18 * fVar16 +
                  (fVar15 * fVar14 - fVar17 * *(float *)(param_2 + 0x10)) * fVar18 * fVar13 +
                  (fVar1 * *(float *)(param_2 + 0x10) - fVar14 * *(float *)(param_2 + 0x14)) *
                  fVar18 * fVar23);
    *(ulong *)(this + 0x68) =
         (ulong)(uint)(fVar29 * fVar18 * fVar23 +
                      fVar19 * fVar18 * fVar13 + fVar20 * fVar18 * fVar16);
    fVar7 = *(float *)(param_2 + 0x14);
    fVar9 = *(float *)(param_2 + 0x10);
    fVar15 = *(float *)(param_2 + 0x18);
    fVar14 = *(float *)(param_2 + 0x20);
    fVar1 = *(float *)(param_2 + 0x24);
    fVar2 = *(float *)(param_2 + 0x28);
    fVar17 = *(float *)param_2;
    fVar13 = *(float *)(param_2 + 4);
    fVar16 = *(float *)(param_2 + 8);
    fVar19 = fVar7 * fVar17 - fVar9 * fVar13;
    fVar20 = fVar9 * fVar16 - fVar15 * fVar17;
    fVar22 = fVar15 * fVar13 - fVar7 * fVar16;
    fVar18 = 1.0 / (fVar2 * fVar19 + fVar14 * fVar22 + fVar1 * fVar20);
    fVar20 = fVar20 * fVar18;
    fVar22 = fVar22 * fVar18;
    fVar19 = fVar19 * fVar18;
    fVar23 = (fVar14 * fVar13 - fVar1 * fVar17) * fVar18;
    fVar29 = (fVar9 * fVar1 - fVar7 * fVar14) * fVar18;
    fVar9 = (fVar14 * fVar15 - fVar9 * fVar2) * fVar18;
    fVar14 = (fVar17 * fVar2 - fVar14 * fVar16) * fVar18;
    fVar17 = (fVar16 * fVar1 - fVar13 * fVar2) * fVar18;
    fVar18 = fVar18 * (fVar2 * fVar7 - fVar1 * fVar15);
    local_120 = (ulong)(uint)(fVar21 * fVar22 + fVar28 * fVar20 + fVar12 * fVar19);
    fStack_124 = fVar28 * fVar14 + fVar21 * fVar17 + fVar12 * fVar23;
    local_128 = fVar21 * fVar18 + fVar28 * fVar9 + fVar12 * fVar29;
    local_110 = (ulong)(uint)(fVar25 * fVar22 + fVar11 * fVar20 + fVar27 * fVar19);
    fStack_114 = fVar27 * fVar23 + fVar25 * fVar17 + fVar11 * fVar14;
    local_118 = fVar25 * fVar18 + fVar11 * fVar9 + fVar27 * fVar29;
    local_100 = (ulong)(uint)(fVar22 * fVar24 + fVar20 * fVar10 + fVar19 * fVar26);
    fStack_104 = fVar23 * fVar26 + fVar17 * fVar24 + fVar14 * fVar10;
    local_108 = fVar29 * fVar26 + fVar18 * fVar24 + fVar9 * fVar10;
    *(ulong *)(this + 0x30) = CONCAT44(fStack_124,local_128);
    *(ulong *)(this + 0x38) = local_120;
    *(ulong *)(this + 0x40) = CONCAT44(fStack_114,local_118);
    *(ulong *)(this + 0x48) = local_110;
    *(ulong *)(this + 0x50) = CONCAT44(fStack_104,local_108);
    *(ulong *)(this + 0x58) = local_100;
    update_entity_frame(this);
  }
  else {
    *(undefined4 *)(this + 0x20) = 1;
    update_entity_frame(this);
  }
  lVar6 = (ulong)(*(uint *)(this + 0x24) & 0xf) * 0x2b8 +
          *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(*(uint *)(this + 0x24) >> 4) * 8);
  lVar4 = *(long *)(lVar6 + 0x268);
  if ((((lVar4 != 0) && (*(char *)(lVar4 + 0x159) != '\0')) && (*(long *)(lVar4 + 0x150) != 0)) &&
     (rgl_physics_manager._48_8_ != 0)) {
    get_hk_vec(&local_148,(rglVec3 *)&local_e8);
    local_148 = local_148 * 20.0;
    local_144 = local_144 * 20.0;
    local_140 = local_140 * 20.0;
    get_hk_vec(local_138,(rglVec3 *)&local_88);
    this_00 = *(hkpEntity **)(*(long *)(lVar6 + 0x268) + 0x150);
    hkpEntity::activate(this_00);
    hkpKeyframedRigidMotion::applyPointImpulse
              ((hkVector4f *)(this_00 + 0x150),(hkVector4f *)&local_148);
  }
LAB_00eb77d0:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

