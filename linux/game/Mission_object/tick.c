// Mission_object::tick(float)  Linux 0x10dbbd0

/* Mission_object::tick(float) */

void __thiscall Mission_object::tick(Mission_object *this,float param_1)

{
  rglMatrix_frame *prVar1;
  long *plVar2;
  long *plVar3;
  bool bVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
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
  float local_12c;
  float local_128;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  ulong local_e0;
  float local_d8;
  float local_d4;
  ulong local_d0;
  float local_c8;
  float local_c4;
  ulong local_c0;
  float local_b8;
  float fStack_b4;
  ulong local_b0;
  float local_a8;
  float fStack_a4;
  ulong local_a0;
  float local_98;
  float fStack_94;
  ulong local_90;
  float local_88;
  float fStack_84;
  ulong local_80;
  float local_78;
  float local_74;
  ulong local_70;
  float local_68;
  float local_64;
  ulong local_60;
  float local_58;
  float local_54;
  ulong local_50;
  float local_48;
  float local_44;
  ulong local_40;
  long local_30;
  
  iVar6 = *(int *)(this + 0x16c);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (iVar6 < 0) {
    lVar7 = *(long *)(this + 0x268);
    bVar4 = false;
    goto LAB_010dcb25;
  }
  if (param_1 <= 0.0) {
    local_12c = *(float *)(this + 0x170);
    if (0.0 < local_12c) goto LAB_010dbcc6;
    local_12c = 1.001;
LAB_010dbd12:
    *(undefined4 *)(this + 0x16c) = 0xffffffff;
    if (this[0x194] == (Mission_object)0x0) {
      *(undefined8 *)(this + 0x1c) = *(undefined8 *)(this + 0xdc);
      *(undefined8 *)(this + 0x24) = *(undefined8 *)(this + 0xe4);
      *(undefined8 *)(this + 0x2c) = *(undefined8 *)(this + 0xec);
      *(undefined8 *)(this + 0x34) = *(undefined8 *)(this + 0xf4);
      *(undefined8 *)(this + 0x3c) = *(undefined8 *)(this + 0xfc);
      *(undefined8 *)(this + 0x44) = *(undefined8 *)(this + 0x104);
      *(undefined8 *)(this + 0x4c) = *(undefined8 *)(this + 0x10c);
      *(undefined8 *)(this + 0x54) = *(undefined8 *)(this + 0x114);
    }
    else {
      fVar9 = *(float *)(this + 0x18c);
      fVar13 = *(float *)(this + 400);
      *(float *)(this + 0x198) = fVar9 + *(float *)(this + 0x19c);
      sincosf(((*(float *)(this + 0x19c) - fVar13) + fVar9) * 0.017453292,&local_fc,&local_100);
      fVar11 = local_100 * 0.0;
      fVar19 = local_fc * 0.0;
      fVar12 = *(float *)(this + 0xe4);
      fVar17 = local_100 + fVar19;
      fVar16 = local_100 - fVar19;
      fVar15 = fVar11 - fVar19;
      fVar14 = local_fc + fVar11;
      fVar20 = *(float *)(this + 0xe0);
      fVar19 = fVar19 + fVar11;
      fVar11 = fVar11 - local_fc;
      fVar22 = fVar12 * 0.0 + *(float *)(this + 0xf4) * 0.0 + *(float *)(this + 0x104) * 0.0 +
               *(float *)(this + 0x114);
      fVar10 = *(float *)(this + 0xdc);
      fStack_84 = fVar20 * 0.0 + *(float *)(this + 0xf0) * 0.0 + *(float *)(this + 0x100) * 0.0 +
                  *(float *)(this + 0x110);
      local_88 = fVar10 * 0.0 + *(float *)(this + 0xec) * 0.0 + *(float *)(this + 0xfc) * 0.0 +
                 *(float *)(this + 0x10c);
      fVar21 = *(float *)(this + 0xf4) * fVar11 + fVar15 * fVar12 +
               *(float *)(this + 0x104) * fVar16;
      local_c4 = *(float *)(this + 0x100) * fVar16 +
                 fVar15 * fVar20 + *(float *)(this + 0xf0) * fVar11;
      local_c8 = fVar16 * *(float *)(this + 0xfc) +
                 fVar15 * fVar10 + fVar11 * *(float *)(this + 0xec);
      fVar16 = *(float *)(this + 0xf4) * fVar17 + fVar19 * fVar12 +
               *(float *)(this + 0x104) * fVar14;
      local_c0 = (ulong)(uint)fVar21;
      local_d4 = *(float *)(this + 0x100) * fVar14 +
                 fVar19 * fVar20 + *(float *)(this + 0xf0) * fVar17;
      fVar12 = *(float *)(this + 0xf4) * 0.0 + fVar12 + *(float *)(this + 0x104) * 0.0;
      local_d8 = fVar19 * fVar10 + fVar17 * *(float *)(this + 0xec) +
                 fVar14 * *(float *)(this + 0xfc);
      local_e8 = *(float *)(this + 0xfc) * 0.0 + *(float *)(this + 0xec) * 0.0 + fVar10;
      local_e4 = *(float *)(this + 0xf0) * 0.0 + fVar20 + *(float *)(this + 0x100) * 0.0;
      local_e0 = (ulong)(uint)fVar12;
      local_d0 = (ulong)(uint)fVar16;
      local_70 = (ulong)(uint)fVar12;
      local_60 = (ulong)(uint)fVar16;
      local_50 = (ulong)(uint)fVar21;
      local_40 = (ulong)(uint)fVar22;
      local_b0 = (ulong)(uint)fVar12;
      *(float *)(this + 400) = fVar9 + fVar13;
      local_a0 = (ulong)(uint)fVar16;
      local_90 = (ulong)(uint)fVar21;
      *(ulong *)(this + 0x1c) = CONCAT44(local_e4,local_e8);
      local_80 = (ulong)(uint)fVar22;
      *(ulong *)(this + 0x24) = local_b0;
      *(ulong *)(this + 0x2c) = CONCAT44(local_d4,local_d8);
      *(ulong *)(this + 0x34) = local_a0;
      *(ulong *)(this + 0x3c) = CONCAT44(local_c4,local_c8);
      *(ulong *)(this + 0x44) = local_90;
      *(ulong *)(this + 0x4c) = CONCAT44(fStack_84,local_88);
      *(ulong *)(this + 0x54) = local_80;
      local_b8 = local_e8;
      fStack_b4 = local_e4;
      local_a8 = local_d8;
      fStack_a4 = local_d4;
      local_98 = local_c8;
      fStack_94 = local_c4;
      local_78 = local_e8;
      local_74 = local_e4;
      local_68 = local_d8;
      local_64 = local_d4;
      local_58 = local_c8;
      local_54 = local_c4;
      local_48 = local_88;
      local_44 = fStack_84;
    }
    fVar13 = 0.0;
    fVar12 = *(float *)(this + 0x34) * *(float *)(this + 0x34) +
             *(float *)(this + 0x30) * *(float *)(this + 0x30) +
             *(float *)(this + 0x2c) * *(float *)(this + 0x2c);
    fVar9 = SQRT(fVar12);
    if (NAN(fVar9)) {
      fVar9 = sqrtf(fVar12);
    }
    if (fVar9 <= 0.0) {
      fVar20 = 1.0;
      *(undefined4 *)(this + 0x2c) = 0;
      *(undefined4 *)(this + 0x30) = 0x3f800000;
      *(undefined4 *)(this + 0x34) = 0;
      fVar12 = fVar13;
      fVar9 = fVar13;
    }
    else {
      fVar12 = *(float *)(this + 0x34);
      fVar9 = 1.0 / fVar9;
      fVar10 = *(float *)(this + 0x2c);
      fVar20 = *(float *)(this + 0x30) * fVar9;
      *(float *)(this + 0x2c) = fVar10 * fVar9;
      *(float *)(this + 0x30) = fVar20;
      *(float *)(this + 0x34) = fVar9 * fVar12;
      fVar12 = fVar9 * fVar12;
      fVar9 = fVar10 * fVar9;
    }
    local_128 = 1.0;
    fVar10 = *(float *)(this + 0x44) * fVar20 - *(float *)(this + 0x40) * fVar12;
    *(float *)(this + 0x1c) = fVar10;
    fVar12 = fVar12 * *(float *)(this + 0x3c) - *(float *)(this + 0x44) * fVar9;
    fVar9 = *(float *)(this + 0x40) * fVar9 - fVar20 * *(float *)(this + 0x3c);
    *(float *)(this + 0x20) = fVar12;
    *(float *)(this + 0x24) = fVar9;
    fVar12 = fVar12 * fVar12 + fVar10 * fVar10 + fVar9 * fVar9;
    fVar9 = SQRT(fVar12);
    if (NAN(fVar9)) {
      fVar9 = sqrtf(fVar12);
    }
    if (fVar9 <= 0.0) {
      *(undefined4 *)(this + 0x1c) = 0;
      *(undefined4 *)(this + 0x20) = 0x3f800000;
      *(undefined4 *)(this + 0x24) = 0;
      fVar9 = fVar13;
    }
    else {
      fVar9 = 1.0 / fVar9;
      fVar12 = *(float *)(this + 0x24);
      fVar13 = *(float *)(this + 0x1c) * fVar9;
      local_128 = *(float *)(this + 0x20) * fVar9;
      *(float *)(this + 0x1c) = fVar13;
      *(float *)(this + 0x20) = local_128;
      *(float *)(this + 0x24) = fVar12 * fVar9;
      fVar9 = fVar12 * fVar9;
    }
    prVar1 = (rglMatrix_frame *)(this + 0x1c);
    plVar2 = *(long **)(this + 0x268);
    *(float *)(this + 0x3c) = *(float *)(this + 0x34) * local_128 - *(float *)(this + 0x30) * fVar9;
    *(float *)(this + 0x40) = fVar9 * *(float *)(this + 0x2c) - *(float *)(this + 0x34) * fVar13;
    *(float *)(this + 0x44) = fVar13 * *(float *)(this + 0x30) - local_128 * *(float *)(this + 0x2c)
    ;
    if (*(code **)(*plVar2 + 0xd0) == rglEntity::change_frame_and_scale) {
      plVar2[0xd] = *(long *)(this + 0x1c);
      plVar2[0xe] = *(long *)(this + 0x24);
      plVar2[0xf] = *(long *)(this + 0x2c);
      plVar2[0x10] = *(long *)(this + 0x34);
      plVar2[0x11] = *(long *)(this + 0x3c);
      plVar2[0x12] = *(long *)(this + 0x44);
      plVar2[0x13] = *(long *)(this + 0x4c);
      plVar2[0x14] = *(long *)(this + 0x54);
      fVar9 = *(float *)(this + 0x15c);
      if (((0.01 <= ABS(*(float *)((long)plVar2 + 0x17c) - fVar9)) ||
          (0.01 <= ABS(*(float *)(plVar2 + 0x30) - *(float *)(this + 0x160)))) ||
         (0.01 <= ABS(*(float *)((long)plVar2 + 0x184) - *(float *)(this + 0x164)))) {
        lVar7 = plVar2[0x27];
        if (plVar2[0x28] - lVar7 >> 3 != 0) {
          uVar8 = 0;
          while( true ) {
            local_b8 = fVar9 / *(float *)((long)plVar2 + 0x17c);
            plVar3 = *(long **)(lVar7 + uVar8 * 8);
            fStack_b4 = *(float *)(this + 0x160) / *(float *)(plVar2 + 0x30);
            local_b0 = CONCAT44(local_b0._4_4_,
                                *(float *)(this + 0x164) / *(float *)((long)plVar2 + 0x184));
            (**(code **)(*plVar3 + 0x40))(plVar3,&local_b8);
            plVar3 = *(long **)(plVar2[0x27] + uVar8 * 8);
            uVar8 = uVar8 + 1;
            (**(code **)(*plVar3 + 0x48))(plVar3,prVar1);
            lVar7 = plVar2[0x27];
            if ((ulong)(plVar2[0x28] - lVar7 >> 3) <= uVar8) break;
            fVar9 = *(float *)(this + 0x15c);
          }
        }
        if ((plVar2[0x2a] != 0) && (rgl_physics_manager._48_8_ != 0)) {
          uVar5 = rglPhysicsManager::get_body_shape(*(rglBody_part **)plVar2[0x27],prVar1);
          (**(code **)(*(long *)plVar2[0x2a] + 0x28))((long *)plVar2[0x2a],uVar5);
        }
      }
      uVar5 = *(undefined8 *)(this + 0x164);
      bVar4 = true;
      *(undefined8 *)((long)plVar2 + 0x17c) = *(undefined8 *)(this + 0x15c);
      *(undefined8 *)((long)plVar2 + 0x184) = uVar5;
      *(float *)(plVar2 + 0xd) = *(float *)(plVar2 + 0xd) * *(float *)(this + 0x15c);
      *(float *)((long)plVar2 + 0x6c) = *(float *)((long)plVar2 + 0x6c) * *(float *)(this + 0x15c);
      *(float *)(plVar2 + 0xe) = *(float *)(plVar2 + 0xe) * *(float *)(this + 0x15c);
      *(float *)(plVar2 + 0xf) = *(float *)(plVar2 + 0xf) * *(float *)(this + 0x160);
      *(float *)((long)plVar2 + 0x7c) = *(float *)((long)plVar2 + 0x7c) * *(float *)(this + 0x160);
      *(float *)(plVar2 + 0x10) = *(float *)(plVar2 + 0x10) * *(float *)(this + 0x160);
      *(float *)(plVar2 + 0x11) = *(float *)(plVar2 + 0x11) * *(float *)(this + 0x164);
      *(float *)((long)plVar2 + 0x8c) = *(float *)((long)plVar2 + 0x8c) * *(float *)(this + 0x164);
      fVar9 = *(float *)(this + 0x164);
      *(undefined1 *)((long)plVar2 + 0x171) = 1;
      *(float *)(plVar2 + 0x12) = *(float *)(plVar2 + 0x12) * fVar9;
      iVar6 = *(int *)(this + 0x16c);
    }
    else {
      bVar4 = true;
      (**(code **)(*plVar2 + 0xd0))(plVar2,prVar1,this + 0x15c);
      iVar6 = *(int *)(this + 0x16c);
    }
LAB_010dc153:
    fVar9 = 0.0;
    local_128 = 1.0;
    if ((iVar6 < 0) || (local_12c == *(float *)(this + 0x188))) {
LAB_010dcb10:
      lVar7 = *(long *)(this + 0x268);
    }
    else {
      if (this[0x194] == (Mission_object)0x0) {
        fVar16 = 1.0 - local_12c;
        fVar13 = *(float *)(this + 0x114);
        fVar12 = *(float *)(this + 0x154);
        fVar19 = *(float *)(this + 0x110) * local_12c + *(float *)(this + 0x150) * fVar16;
        fVar22 = *(float *)(this + 0x10c) * local_12c + *(float *)(this + 0x14c) * fVar16;
        fVar17 = *(float *)(this + 0xf4) * local_12c + *(float *)(this + 0x134) * fVar16;
        fVar14 = *(float *)(this + 0xf0) * local_12c + *(float *)(this + 0x130) * fVar16;
        fVar21 = *(float *)(this + 0xec) * local_12c + *(float *)(this + 300) * fVar16;
        fVar18 = *(float *)(this + 0x104) * local_12c + *(float *)(this + 0x144) * fVar16;
        fVar11 = local_12c * *(float *)(this + 0x100) + *(float *)(this + 0x140) * fVar16;
        fVar15 = fVar16 * *(float *)(this + 0x13c) + *(float *)(this + 0xfc) * local_12c;
        fVar20 = fVar14 * fVar14 + fVar21 * fVar21 + fVar17 * fVar17;
        fVar10 = SQRT(fVar20);
        if (NAN(fVar10)) {
          fVar10 = sqrtf(fVar20);
        }
        if (fVar10 <= 0.0) {
          fVar20 = fVar9;
          fVar21 = local_128;
          fVar10 = fVar9;
        }
        else {
          fVar10 = 1.0 / fVar10;
          fVar20 = fVar21 * fVar10;
          fVar21 = fVar14 * fVar10;
          fVar10 = fVar17 * fVar10;
        }
        fVar23 = fVar18 * fVar21 - fVar11 * fVar10;
        fVar14 = fVar15 * fVar10 - fVar18 * fVar20;
        fVar17 = fVar11 * fVar20 - fVar15 * fVar21;
        fVar15 = fVar14 * fVar14 + fVar23 * fVar23 + fVar17 * fVar17;
        fVar11 = SQRT(fVar15);
        if (NAN(fVar11)) {
          fVar11 = sqrtf(fVar15);
        }
        if (fVar11 <= 0.0) {
          fVar15 = fVar9;
        }
        else {
          fVar11 = 1.0 / fVar11;
          fVar9 = fVar23 * fVar11;
          local_128 = fVar14 * fVar11;
          fVar15 = fVar17 * fVar11;
        }
        local_b0 = CONCAT44(local_b0._4_4_,fVar15);
        *(ulong *)(this + 0x1c) = CONCAT44(local_128,fVar9);
        local_a0 = CONCAT44(local_a0._4_4_,fVar10);
        local_98 = fVar10 * local_128 - fVar21 * fVar15;
        local_80 = CONCAT44(local_80._4_4_,fVar13 * local_12c + fVar12 * fVar16);
        *(ulong *)(this + 0x24) = local_b0;
        *(ulong *)(this + 0x2c) = CONCAT44(fVar21,fVar20);
        fStack_94 = fVar15 * fVar20 - fVar10 * fVar9;
        *(ulong *)(this + 0x34) = local_a0;
        *(ulong *)(this + 0x3c) = CONCAT44(fStack_94,local_98);
        local_90 = CONCAT44(local_90._4_4_,fVar21 * fVar9 - local_128 * fVar20);
        *(ulong *)(this + 0x44) = local_90;
        *(ulong *)(this + 0x4c) = CONCAT44(fVar19,fVar22);
        *(ulong *)(this + 0x54) = local_80;
        local_b8 = fVar9;
        fStack_b4 = local_128;
        local_a8 = fVar20;
        fStack_a4 = fVar21;
        local_88 = fVar22;
        fStack_84 = fVar19;
      }
      else {
        sincosf(((*(float *)(this + 0x19c) - *(float *)(this + 400)) +
                local_12c * *(float *)(this + 0x18c)) * 0.017453292,&local_fc,&local_100);
        fVar16 = local_fc * 0.0;
        fVar21 = local_100 * 0.0;
        fVar13 = *(float *)(this + 0xe4);
        fVar12 = *(float *)(this + 0xf4);
        fVar20 = *(float *)(this + 0x104);
        fVar10 = *(float *)(this + 0x134);
        fVar11 = local_fc + fVar21;
        fVar23 = local_100 + fVar16;
        fVar27 = fVar16 + fVar21;
        local_100 = local_100 - fVar16;
        local_fc = fVar21 - local_fc;
        fVar21 = fVar21 - fVar16;
        fVar16 = *(float *)(this + 0x124);
        fVar15 = *(float *)(this + 0x114);
        fVar19 = *(float *)(this + 0x144);
        fVar14 = 1.0 - local_12c;
        fVar22 = *(float *)(this + 0x154);
        fVar18 = (*(float *)(this + 0xe0) * 0.0 + *(float *)(this + 0xf0) * 0.0 +
                  *(float *)(this + 0x100) * 0.0 + *(float *)(this + 0x110)) * local_12c +
                 (*(float *)(this + 0x140) * 0.0 +
                  *(float *)(this + 0x120) * 0.0 + *(float *)(this + 0x130) * 0.0 +
                 *(float *)(this + 0x150)) * fVar14;
        fVar24 = (*(float *)(this + 0x11c) * 0.0 + *(float *)(this + 300) * 0.0 +
                  *(float *)(this + 0x13c) * 0.0 + *(float *)(this + 0x14c)) * fVar14 +
                 (*(float *)(this + 0xdc) * 0.0 + *(float *)(this + 0xec) * 0.0 +
                  *(float *)(this + 0xfc) * 0.0 + *(float *)(this + 0x10c)) * local_12c;
        fVar26 = (*(float *)(this + 0x124) * fVar27 + *(float *)(this + 0x134) * fVar23 +
                 *(float *)(this + 0x144) * fVar11) * fVar14 +
                 (fVar27 * fVar13 + fVar23 * fVar12 + fVar11 * fVar20) * local_12c;
        fVar17 = (*(float *)(this + 0x130) * fVar23 + *(float *)(this + 0x120) * fVar27 +
                 *(float *)(this + 0x140) * fVar11) * fVar14 +
                 (*(float *)(this + 0xf0) * fVar23 + *(float *)(this + 0xe0) * fVar27 +
                 *(float *)(this + 0x100) * fVar11) * local_12c;
        fVar23 = (*(float *)(this + 0xfc) * fVar11 +
                 *(float *)(this + 0xdc) * fVar27 + *(float *)(this + 0xec) * fVar23) * local_12c +
                 (fVar27 * *(float *)(this + 0x11c) + fVar23 * *(float *)(this + 300) +
                 fVar11 * *(float *)(this + 0x13c)) * fVar14;
        fVar28 = (fVar13 * fVar21 + fVar12 * local_fc + fVar20 * local_100) * local_12c +
                 (*(float *)(this + 0x144) * local_100 +
                 *(float *)(this + 0x124) * fVar21 + *(float *)(this + 0x134) * local_fc) * fVar14;
        fVar27 = (*(float *)(this + 0x100) * local_100 +
                 *(float *)(this + 0xe0) * fVar21 + *(float *)(this + 0xf0) * local_fc) * local_12c
                 + (*(float *)(this + 0x140) * local_100 +
                   *(float *)(this + 0x120) * fVar21 + *(float *)(this + 0x130) * local_fc) * fVar14
        ;
        fVar25 = (*(float *)(this + 0xfc) * local_100 +
                 *(float *)(this + 0xdc) * fVar21 + *(float *)(this + 0xec) * local_fc) * local_12c
                 + fVar14 * (local_100 * *(float *)(this + 0x13c) +
                            local_fc * *(float *)(this + 300) + fVar21 * *(float *)(this + 0x11c));
        fVar11 = fVar17 * fVar17 + fVar23 * fVar23 + fVar26 * fVar26;
        fVar21 = SQRT(fVar11);
        if (NAN(fVar21)) {
          fVar21 = sqrtf(fVar11);
        }
        if (fVar21 <= 0.0) {
          fVar11 = fVar9;
          fVar23 = fVar9;
          fVar21 = local_128;
        }
        else {
          fVar21 = 1.0 / fVar21;
          fVar11 = fVar23 * fVar21;
          fVar23 = fVar26 * fVar21;
          fVar21 = fVar17 * fVar21;
        }
        fVar26 = fVar25 * fVar23 - fVar28 * fVar11;
        fVar28 = fVar28 * fVar21 - fVar27 * fVar23;
        fVar25 = fVar27 * fVar11 - fVar25 * fVar21;
        fVar17 = fVar26 * fVar26 + fVar28 * fVar28 + fVar25 * fVar25;
        fVar27 = SQRT(fVar17);
        if (NAN(fVar27)) {
          fVar27 = sqrtf(fVar17);
        }
        if (fVar27 <= 0.0) {
          fVar17 = fVar9;
        }
        else {
          fVar27 = 1.0 / fVar27;
          fVar9 = fVar28 * fVar27;
          local_128 = fVar26 * fVar27;
          fVar17 = fVar25 * fVar27;
        }
        local_b0 = CONCAT44(local_b0._4_4_,fVar17);
        local_a0 = CONCAT44(local_a0._4_4_,fVar23);
        *(ulong *)(this + 0x1c) = CONCAT44(local_128,fVar9);
        *(ulong *)(this + 0x24) = local_b0;
        local_98 = fVar23 * local_128 - fVar21 * fVar17;
        fStack_94 = fVar17 * fVar11 - fVar23 * fVar9;
        *(ulong *)(this + 0x2c) = CONCAT44(fVar21,fVar11);
        local_80 = CONCAT44(local_80._4_4_,
                            (fVar13 * 0.0 + fVar12 * 0.0 + fVar20 * 0.0 + fVar15) * local_12c +
                            (fVar16 * 0.0 + fVar10 * 0.0 + fVar19 * 0.0 + fVar22) * fVar14);
        *(ulong *)(this + 0x34) = local_a0;
        local_90 = CONCAT44(local_90._4_4_,fVar9 * fVar21 - fVar11 * local_128);
        *(ulong *)(this + 0x3c) = CONCAT44(fStack_94,local_98);
        *(ulong *)(this + 0x44) = local_90;
        *(ulong *)(this + 0x4c) = CONCAT44(fVar18,fVar24);
        *(ulong *)(this + 0x54) = local_80;
        *(float *)(this + 0x198) = local_12c * *(float *)(this + 0x18c) + *(float *)(this + 0x19c);
        local_b8 = fVar9;
        fStack_b4 = local_128;
        local_a8 = fVar11;
        fStack_a4 = fVar21;
        local_88 = fVar24;
        fStack_84 = fVar18;
      }
      plVar2 = *(long **)(this + 0x268);
      lVar7 = 0;
      if (plVar2 != (long *)0x0) {
        prVar1 = (rglMatrix_frame *)(this + 0x1c);
        if (*(code **)(*plVar2 + 0xd0) != rglEntity::change_frame_and_scale) {
          (**(code **)(*plVar2 + 0xd0))(plVar2,prVar1,this + 0x15c);
          goto LAB_010dcb10;
        }
        fVar9 = *(float *)((long)plVar2 + 0x17c);
        plVar2[0xd] = *(long *)(this + 0x1c);
        plVar2[0xe] = *(long *)(this + 0x24);
        plVar2[0xf] = *(long *)(this + 0x2c);
        plVar2[0x10] = *(long *)(this + 0x34);
        plVar2[0x11] = *(long *)(this + 0x3c);
        plVar2[0x12] = *(long *)(this + 0x44);
        plVar2[0x13] = *(long *)(this + 0x4c);
        plVar2[0x14] = *(long *)(this + 0x54);
        fVar13 = *(float *)(this + 0x15c);
        if (((0.01 <= ABS(fVar9 - fVar13)) ||
            (0.01 <= ABS(*(float *)(plVar2 + 0x30) - *(float *)(this + 0x160)))) ||
           (0.01 <= ABS(*(float *)((long)plVar2 + 0x184) - *(float *)(this + 0x164)))) {
          lVar7 = plVar2[0x27];
          if (plVar2[0x28] - lVar7 >> 3 != 0) {
            uVar8 = 0;
            while( true ) {
              local_f8 = fVar13 / fVar9;
              plVar3 = *(long **)(lVar7 + uVar8 * 8);
              local_f0 = *(float *)(this + 0x164) / *(float *)((long)plVar2 + 0x184);
              local_f4 = *(float *)(this + 0x160) / *(float *)(plVar2 + 0x30);
              (**(code **)(*plVar3 + 0x40))(plVar3,&local_f8);
              plVar3 = *(long **)(plVar2[0x27] + uVar8 * 8);
              uVar8 = uVar8 + 1;
              (**(code **)(*plVar3 + 0x48))(plVar3,prVar1);
              lVar7 = plVar2[0x27];
              if ((ulong)(plVar2[0x28] - lVar7 >> 3) <= uVar8) break;
              fVar13 = *(float *)(this + 0x15c);
              fVar9 = *(float *)((long)plVar2 + 0x17c);
            }
          }
          if ((plVar2[0x2a] != 0) && (rgl_physics_manager._48_8_ != 0)) {
            uVar5 = rglPhysicsManager::get_body_shape(*(rglBody_part **)plVar2[0x27],prVar1);
            (**(code **)(*(long *)plVar2[0x2a] + 0x28))((long *)plVar2[0x2a],uVar5);
          }
        }
        uVar5 = *(undefined8 *)(this + 0x164);
        *(undefined8 *)((long)plVar2 + 0x17c) = *(undefined8 *)(this + 0x15c);
        *(undefined8 *)((long)plVar2 + 0x184) = uVar5;
        *(float *)(plVar2 + 0xd) = *(float *)(plVar2 + 0xd) * *(float *)(this + 0x15c);
        *(float *)((long)plVar2 + 0x6c) = *(float *)((long)plVar2 + 0x6c) * *(float *)(this + 0x15c)
        ;
        *(float *)(plVar2 + 0xe) = *(float *)(plVar2 + 0xe) * *(float *)(this + 0x15c);
        *(float *)(plVar2 + 0xf) = *(float *)(plVar2 + 0xf) * *(float *)(this + 0x160);
        *(float *)((long)plVar2 + 0x7c) = *(float *)((long)plVar2 + 0x7c) * *(float *)(this + 0x160)
        ;
        *(float *)(plVar2 + 0x10) = *(float *)(plVar2 + 0x10) * *(float *)(this + 0x160);
        *(float *)(plVar2 + 0x11) = *(float *)(plVar2 + 0x11) * *(float *)(this + 0x164);
        *(float *)((long)plVar2 + 0x8c) = *(float *)((long)plVar2 + 0x8c) * *(float *)(this + 0x164)
        ;
        fVar9 = *(float *)(this + 0x164);
        *(undefined1 *)((long)plVar2 + 0x171) = 1;
        *(float *)(plVar2 + 0x12) = *(float *)(plVar2 + 0x12) * fVar9;
        lVar7 = *(long *)(this + 0x268);
      }
    }
  }
  else {
    basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
    basic_game._1992_8_ =
         (BADTYPE)(*(float *)(this + 0x170) * 100.0 -
                  ((float)((&rgl_cur_msec)[*(int *)(this + 0x178)] - *(long *)(this + 0x180)) /
                  100000.0) * 100.0);
    Simple_trigger_list::tick
              ((Simple_trigger_list *)(mob_kinds + 0x100 + (long)*(int *)(this + 0x1b8) * 0x118),
               -0x2d);
    local_12c = *(float *)(this + 0x170);
    iVar6 = *(int *)(this + 0x16c);
    if (0.0 < local_12c) {
LAB_010dbcc6:
      local_12c = ((float)((&rgl_cur_msec)[*(int *)(this + 0x178)] - *(long *)(this + 0x180)) /
                  100000.0) / local_12c;
      if (1.0 < local_12c) goto LAB_010dbd0a;
      bVar4 = false;
      goto LAB_010dc153;
    }
    local_12c = 1.001;
LAB_010dbd0a:
    if (-1 < iVar6) goto LAB_010dbd12;
    lVar7 = *(long *)(this + 0x268);
    bVar4 = false;
  }
  *(float *)(this + 0x188) = local_12c;
LAB_010dcb25:
  if (lVar7 != 0) {
    if (*(long *)(lVar7 + 0x1a8) != 0) {
      uVar5 = *(undefined8 *)(lVar7 + 0xa0);
      *(undefined8 *)(this + 0x4c) = *(undefined8 *)(lVar7 + 0x98);
      *(undefined8 *)(this + 0x54) = uVar5;
    }
    if (-1 < *(int *)(this + 0x2b0)) {
      rglSound_manager::set_channel_position
                ((rglSound_manager *)rgl_sound_manager,(int *)(this + 0x2b0),
                 (rglVec3 *)(lVar7 + 0x98));
    }
  }
  if (bVar4) {
    basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
    Simple_trigger_list::tick
              ((Simple_trigger_list *)((long)*(int *)(this + 0x1b8) * 0x118 + mob_kinds + 0x100),
               -0x2e);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

