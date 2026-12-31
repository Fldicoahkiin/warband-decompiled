// Agent::leave_items_to_ground()  Linux 0x10b61a0

/* Agent::leave_items_to_ground() */

void __thiscall Agent::leave_items_to_ground(Agent *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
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
  Item_kind IVar19;
  Item_kind IVar20;
  ulong uVar21;
  rglSkeleton *prVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  Agent *pAVar26;
  long lVar27;
  Item_kind *pIVar28;
  long in_FS_OFFSET;
  float local_1dc;
  int local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  float local_198;
  float fStack_194;
  ulong local_190;
  float local_188;
  float fStack_184;
  ulong local_180;
  float local_178;
  float fStack_174;
  ulong local_170;
  undefined8 local_168;
  undefined8 local_160;
  float local_158;
  float fStack_154;
  ulong local_150;
  float local_148;
  float fStack_144;
  ulong local_140;
  undefined8 local_138;
  ulong local_130;
  undefined8 local_128;
  ulong local_120;
  undefined8 local_118;
  ulong local_110;
  undefined8 local_108;
  undefined8 local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  ulong local_60;
  undefined8 local_58;
  ulong local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (((*(int *)(this + 0xa10) != 0) || (*(int *)(this + 0xa04) < 0)) ||
     (*(int *)(this + (long)*(int *)(this + 0xa04) * 8 + 0x9a4) < 0)) goto LAB_010b6620;
  uVar21 = *(ulong *)((long)*(int *)(this + (long)*(int *)(this + 0xa04) * 8 + 0x9a4) * 0xd28 +
                      item_kinds + 0xcb0);
  uVar23 = (uint)uVar21 & 0xf00;
  if ((uVar21 & 0xf00) == 0) {
    uVar23 = (uint)uVar21 & 0xff;
    if (uVar23 < 0x12) {
      lVar27 = 0x1ff0;
      iVar25 = (-(uint)(((byte)(0x3061cL >> ((byte)uVar21 & 0x3f)) & 1) == 1) & 0x14) - 1;
      if (uVar23 == 8) goto LAB_010b6243;
    }
    else {
      iVar25 = -1;
    }
    lVar27 = 0x1b60;
    if (uVar23 != 7) {
      lVar27 = (long)iVar25 * 0x248;
    }
  }
  else {
    lVar27 = 0x1ff0;
    if (((uVar23 != 0x100) && (lVar27 = 0x2b58, uVar23 != 0x200)) &&
       (lVar27 = -0x248, uVar23 == 0x300)) {
      lVar27 = 0x1b60;
    }
  }
LAB_010b6243:
  prVar22 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
  if (prVar22[0x8c] == (rglSkeleton)0x0) {
    rglSkeleton::setup_frames(prVar22);
  }
  lVar27 = lVar27 + *(long *)(prVar22 + 8);
  fVar1 = *(float *)(this + 0xd0);
  fVar2 = *(float *)(this + 0xe0);
  fVar3 = *(float *)(lVar27 + 0xb8);
  fVar4 = *(float *)(lVar27 + 0xbc);
  fVar5 = *(float *)(this + 0xf0);
  fVar6 = *(float *)(this + 0xcc);
  fVar7 = *(float *)(this + 0xdc);
  fVar8 = *(float *)(lVar27 + 0xc0);
  fVar9 = *(float *)(this + 200);
  fVar10 = *(float *)(this + 0xd8);
  fVar11 = *(float *)(this + 0xe8);
  fVar12 = *(float *)(this + 0xec);
  local_b0 = (ulong)(uint)(fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * fVar8 + *(float *)(this + 0x100))
  ;
  local_b8 = CONCAT44(fVar4 * fVar7 + fVar3 * fVar6 + fVar8 * fVar12 + *(float *)(this + 0xfc),
                      fVar8 * fVar11 + fVar4 * fVar10 + fVar3 * fVar9 + *(float *)(this + 0xf8));
  fVar3 = *(float *)(lVar27 + 0xa8);
  fVar4 = *(float *)(lVar27 + 0xac);
  fVar8 = *(float *)(lVar27 + 0xb0);
  fVar13 = *(float *)(lVar27 + 0xa0);
  fStack_174 = fVar7 * fVar4 + fVar6 * fVar3 + fVar12 * fVar8;
  local_178 = fVar4 * fVar10 + fVar3 * fVar9 + fVar8 * fVar11;
  fVar14 = *(float *)(lVar27 + 0x9c);
  fVar15 = *(float *)(lVar27 + 0x98);
  fVar16 = *(float *)(lVar27 + 0x90);
  fStack_184 = fVar6 * fVar15 + fVar7 * fVar14 + fVar12 * fVar13;
  fVar17 = *(float *)(lVar27 + 0x88);
  local_188 = fVar15 * fVar9 + fVar14 * fVar10 + fVar13 * fVar11;
  fVar18 = *(float *)(lVar27 + 0x8c);
  fStack_194 = fVar7 * fVar18 + fVar6 * fVar17 + fVar12 * fVar16;
  local_198 = fVar16 * fVar11 + fVar18 * fVar10 + fVar17 * fVar9;
  local_78 = CONCAT44(fStack_194,local_198);
  local_190 = (ulong)(uint)(fVar2 * fVar18 + fVar1 * fVar17 + fVar5 * fVar16);
  local_180 = (ulong)(uint)(fVar1 * fVar15 + fVar2 * fVar14 + fVar5 * fVar13);
  local_170 = (ulong)(uint)(fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * fVar8);
  local_70 = local_190;
  local_68 = CONCAT44(fStack_184,local_188);
  local_60 = local_180;
  local_58 = CONCAT44(fStack_174,local_178);
  local_50 = local_170;
  local_48 = local_b8;
  local_40 = local_b0;
  rglScene::get_ground_height_at
            (*(rglScene **)cur_mission,(rglVec3 *)&local_b8,&local_1d0,(rglQuad **)&local_1c0);
  local_b0 = CONCAT44(local_b0._4_4_,local_1d0);
  if ((local_1d0 + 0.4 < (float)local_40) || ((float)local_40 < local_1d0 + 0.02)) {
    local_48 = local_b8;
    local_40 = CONCAT44(local_b0._4_4_,local_1d0 + 0.1);
  }
  if (((CONCAT44(local_1c0._4_4_,(float)local_1c0) != 0) && (-30.0 <= local_1d0)) &&
     (local_1d0 < 1000.0)) {
    local_1cc = 1.12104e-44;
    local_1c8._0_4_ = (float)(int)module_ini_options._340_4_;
    Mission::add_mission_object
              (cur_mission,(int *)&local_1cc,
               (int *)(this + (long)*(int *)(this + 0xa04) * 8 + 0x9a4),
               (int *)(this + (long)*(int *)(this + 0xa04) * 8 + 0x9a8),(rglMatrix_frame *)&local_78
               ,(int *)(this + 0xc),(float *)&local_1c8);
  }
LAB_010b6620:
  if ((-1 < *(int *)(this + 0xa00)) &&
     (-1 < *(int *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a4))) {
    pIVar28 = (Item_kind *)
              ((long)*(int *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a4) * 0xd28 + item_kinds)
    ;
    uVar21 = *(ulong *)(pIVar28 + 0xcb0);
    uVar23 = (uint)uVar21 & 0xff;
    if (uVar23 == 10) {
      local_f8 = 1.0;
      local_f4 = 0.0;
      local_f0 = 0.0;
      local_e8 = 0.0;
      local_e4 = 1.0;
      local_e0 = 0.0;
      local_d8 = 0.0;
      local_d4 = 0.0;
      local_d0 = 1.0;
      local_c8 = 0.0;
      local_c4 = 0.0;
      local_c0 = 0.0;
      local_1d4 = 0.0;
      if ((*(ulong *)(pIVar28 + 0xcb8) & 0x7f0000000) != 0) {
        Item_kind::get_holster_frame
                  (pIVar28,(rglMatrix_frame *)&local_f8,(int *)&local_1d4,(int *)&local_1c0);
      }
      prVar22 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
      if (prVar22[0x8c] == (rglSkeleton)0x0) {
        rglSkeleton::setup_frames(prVar22);
      }
      rglMatrix_frame::transform_to_parent
                (&local_b8,(rglMatrix_frame *)(this + 200),
                 (rglMatrix_frame *)(*(long *)(prVar22 + 8) + 0x88 + (long)(int)local_1d4 * 0x248));
      local_48 = CONCAT44(local_c4 * local_a4 + local_c8 * local_b8._4_4_ + local_c0 * local_94 +
                          local_84,local_c4 * local_a8 + local_c8 * (float)local_b8 +
                                   local_c0 * local_98 + local_88);
      local_40 = (ulong)(uint)(local_c0 * local_90 +
                               local_c4 * local_a0 + local_c8 * (float)local_b0 + local_80);
      local_118 = CONCAT44(local_a4 * local_d4 + local_b8._4_4_ * local_d8 + local_94 * local_d0,
                           local_d4 * local_a8 + local_d8 * (float)local_b8 + local_d0 * local_98);
      local_138 = CONCAT44(local_b8._4_4_ * local_f8 + local_a4 * local_f4 + local_94 * local_f0,
                           local_f0 * local_98 + local_f4 * local_a8 + local_f8 * (float)local_b8);
      local_130 = (ulong)(uint)(local_a0 * local_f4 + (float)local_b0 * local_f8 +
                               local_90 * local_f0);
      local_78 = local_138;
      local_128 = CONCAT44(local_b8._4_4_ * local_e8 + local_a4 * local_e4 + local_94 * local_e0,
                           local_e8 * (float)local_b8 + local_e4 * local_a8 + local_e0 * local_98);
      local_120 = (ulong)(uint)((float)local_b0 * local_e8 + local_a0 * local_e4 +
                               local_90 * local_e0);
      local_110 = (ulong)(uint)((float)local_b0 * local_d8 + local_a0 * local_d4 +
                               local_90 * local_d0);
      local_70 = local_130;
      local_68 = local_128;
      local_60 = local_120;
      local_58 = local_118;
      local_50 = local_110;
      rglMat3::ortogonalize((rglMat3 *)&local_78);
      local_168 = local_48;
      local_160 = local_40;
      rglScene::get_ground_height_at
                (*(rglScene **)cur_mission,(rglVec3 *)&local_168,&local_1d0,(rglQuad **)&local_1c0);
      local_160 = CONCAT44(local_160._4_4_,local_1d0);
      if ((local_1d0 + 0.4 < local_80) || (local_80 < local_1d0 + 0.02)) {
        local_48 = local_168;
        local_40 = CONCAT44(local_160._4_4_,local_1d0 + 0.1);
      }
      if (((CONCAT44(local_1c0._4_4_,(float)local_1c0) != 0) && (-30.0 <= local_1d0)) &&
         (local_1d0 < 1000.0)) {
        local_1cc = 1.12104e-44;
        local_1c8._0_4_ = (float)(int)module_ini_options._340_4_;
        Mission::add_mission_object
                  (cur_mission,(int *)&local_1cc,
                   (int *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a4),
                   (int *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a8),
                   (rglMatrix_frame *)&local_78,(int *)(this + 0xc),(float *)&local_1c8);
      }
    }
    else {
      uVar24 = (uint)uVar21 & 0xf00;
      if ((uVar21 & 0xf00) == 0) {
        iVar25 = -1;
        if (uVar23 < 0x12) {
          iVar25 = (-(uint)(((byte)(0x3021cL >> ((byte)uVar21 & 0x3f)) & 1) == 1) & 0x14) - 1;
        }
        lVar27 = 0x1ff0;
        if ((uVar23 != 8) && (lVar27 = 0x1b60, uVar23 != 7)) {
          lVar27 = (long)iVar25 * 0x248;
        }
      }
      else {
        lVar27 = 0x1ff0;
        if (((uVar24 != 0x100) && (lVar27 = 0x2b58, uVar24 != 0x200)) &&
           (lVar27 = -0x248, uVar24 == 0x300)) {
          lVar27 = 0x1b60;
        }
      }
      prVar22 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
      if (prVar22[0x8c] == (rglSkeleton)0x0) {
        rglSkeleton::setup_frames(prVar22);
      }
      lVar27 = lVar27 + *(long *)(prVar22 + 8);
      fVar1 = *(float *)(this + 0xd0);
      fVar2 = *(float *)(this + 0xe0);
      fVar3 = *(float *)(lVar27 + 0xb8);
      fVar4 = *(float *)(lVar27 + 0xbc);
      fVar5 = *(float *)(this + 0xf0);
      fVar6 = *(float *)(this + 0xcc);
      fVar7 = *(float *)(this + 0xdc);
      fVar8 = *(float *)(lVar27 + 0xc0);
      fVar9 = *(float *)(this + 200);
      fVar10 = *(float *)(this + 0xd8);
      fVar11 = *(float *)(this + 0xe8);
      fVar12 = *(float *)(this + 0xec);
      local_100 = (ulong)(uint)(fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * fVar8 +
                               *(float *)(this + 0x100));
      local_108 = CONCAT44(fVar4 * fVar7 + fVar3 * fVar6 + fVar8 * fVar12 + *(float *)(this + 0xfc),
                           fVar8 * fVar11 + fVar4 * fVar10 + fVar3 * fVar9 + *(float *)(this + 0xf8)
                          );
      fVar3 = *(float *)(lVar27 + 0xa8);
      fVar4 = *(float *)(lVar27 + 0xac);
      fVar8 = *(float *)(lVar27 + 0xb0);
      fVar13 = *(float *)(lVar27 + 0xa0);
      fStack_144 = fVar7 * fVar4 + fVar6 * fVar3 + fVar12 * fVar8;
      local_148 = fVar4 * fVar10 + fVar3 * fVar9 + fVar8 * fVar11;
      fVar14 = *(float *)(lVar27 + 0x9c);
      fVar15 = *(float *)(lVar27 + 0x98);
      fVar16 = *(float *)(lVar27 + 0x90);
      fStack_154 = fVar6 * fVar15 + fVar7 * fVar14 + fVar12 * fVar13;
      fVar17 = *(float *)(lVar27 + 0x88);
      local_158 = fVar15 * fVar9 + fVar14 * fVar10 + fVar13 * fVar11;
      fVar18 = *(float *)(lVar27 + 0x8c);
      local_168 = CONCAT44(fVar12 * fVar16 + fVar7 * fVar18 + fVar6 * fVar17,
                           fVar16 * fVar11 + fVar18 * fVar10 + fVar17 * fVar9);
      local_160 = (ulong)(uint)(fVar2 * fVar18 + fVar1 * fVar17 + fVar5 * fVar16);
      local_138 = local_168;
      local_150 = (ulong)(uint)(fVar1 * fVar15 + fVar2 * fVar14 + fVar5 * fVar13);
      local_130 = local_160;
      local_128 = CONCAT44(fStack_154,local_158);
      local_140 = (ulong)(uint)(fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * fVar8);
      local_120 = local_150;
      local_118 = CONCAT44(fStack_144,local_148);
      local_110 = local_140;
      rglMat3::ortogonalize((rglMat3 *)&local_138);
      local_1b8 = local_108;
      local_1b0 = local_100;
      rglScene::get_ground_height_at
                (*(rglScene **)cur_mission,(rglVec3 *)&local_1b8,&local_1dc,(rglQuad **)&local_1c8);
      local_1b0 = CONCAT44(local_1b0._4_4_,local_1dc);
      if ((local_1dc + 0.4 < (float)local_100) || ((float)local_100 < local_1dc + 0.02)) {
        local_108 = local_1b8;
        local_100 = CONCAT44(local_1b0._4_4_,local_1dc + 0.1);
      }
      if (((CONCAT44(local_1c8._4_4_,(float)local_1c8) != 0) && (-30.0 <= local_1dc)) &&
         (local_1dc < 1000.0)) {
        local_1cc = 1.12104e-44;
        local_1c0._0_4_ = (float)(int)module_ini_options._340_4_;
        Mission::add_mission_object
                  (cur_mission,(int *)&local_1cc,
                   (int *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a4),
                   (int *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a8),
                   (rglMatrix_frame *)&local_138,(int *)(this + 0xc),(float *)&local_1c0);
      }
      IVar19 = pIVar28[0xcb0];
      if (((byte)IVar19 - 8 < 3) || ((byte)IVar19 - 0x10 < 2)) {
        lVar27 = 0;
        do {
          if (*(int *)(this + lVar27 * 8 + 0x9a4) != -1) {
            pIVar28 = (Item_kind *)((long)*(int *)(this + lVar27 * 8 + 0x9a4) * 0xd28 + item_kinds);
            IVar20 = pIVar28[0xcb0];
            if (IVar19 == (Item_kind)0x8) {
              if (IVar20 == (Item_kind)0x5) goto LAB_010b7341;
            }
            else if (IVar19 == (Item_kind)0x9) {
              if (IVar20 == (Item_kind)0x6) goto LAB_010b7341;
            }
            else if (((IVar19 == (Item_kind)0x10) || (IVar19 == (Item_kind)0x11)) &&
                    (IVar20 == (Item_kind)0x12)) {
LAB_010b7341:
              local_f8 = 1.0;
              local_f4 = 0.0;
              local_f0 = 0.0;
              local_e8 = 0.0;
              local_e4 = 1.0;
              local_e0 = 0.0;
              local_d8 = 0.0;
              local_d4 = 0.0;
              local_d0 = 1.0;
              local_c8 = 0.0;
              local_c4 = 0.0;
              local_c0 = 0.0;
              local_1d8 = 0;
              if ((*(ulong *)(pIVar28 + 0xcb8) & 0x7f0000000) != 0) {
                Item_kind::get_holster_frame
                          (pIVar28,(rglMatrix_frame *)&local_f8,&local_1d8,(int *)&local_1c0);
              }
              prVar22 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
              if (prVar22[0x8c] == (rglSkeleton)0x0) {
                rglSkeleton::setup_frames(prVar22);
              }
              rglMatrix_frame::transform_to_parent
                        (&local_b8,(rglMatrix_frame *)(this + 200),
                         (rglMatrix_frame *)
                         (*(long *)(prVar22 + 8) + 0x88 + (long)local_1d8 * 0x248));
              rglMatrix_frame::transform_to_parent
                        ((rglMat3 *)&local_78,(rglMatrix_frame *)&local_b8,
                         (rglMatrix_frame *)&local_f8);
              rglMat3::ortogonalize((rglMat3 *)&local_78);
              local_1a8 = local_48;
              local_1a0 = local_40;
              rglScene::get_ground_height_at
                        (*(rglScene **)cur_mission,(rglVec3 *)&local_1a8,&local_1d4,
                         (rglQuad **)&local_1c0);
              local_1a0 = CONCAT44(local_1a0._4_4_,local_1d4);
              if ((local_1d4 + 0.4 < (float)local_100) || ((float)local_100 < local_1d4 + 0.02)) {
                local_48 = local_1a8;
                local_40 = CONCAT44(local_1a0._4_4_,local_1d4 + 0.1);
              }
              if (((CONCAT44(local_1c0._4_4_,(float)local_1c0) != 0) && (-30.0 <= local_1d4)) &&
                 (local_1d4 < 1000.0)) {
                lVar27 = (long)(int)lVar27 * 8;
                local_1d0 = 1.12104e-44;
                local_1cc = (float)(int)module_ini_options._340_4_;
                Mission::add_mission_object
                          (cur_mission,(int *)&local_1d0,(int *)(this + lVar27 + 0x9a4),
                           (int *)(this + lVar27 + 0x9a8),(rglMatrix_frame *)&local_78,
                           (int *)(this + 0xc),&local_1cc);
              }
              break;
            }
          }
          lVar27 = lVar27 + 1;
        } while (lVar27 != 4);
      }
    }
  }
  pAVar26 = this + 0x8b8;
  do {
    if (*(long *)pAVar26 != 0) {
      *(undefined4 *)(*(long *)pAVar26 + 0x108) = 0;
    }
    if (*(long *)(pAVar26 + 0x20) != 0) {
      *(undefined4 *)(*(long *)(pAVar26 + 0x20) + 0x108) = 0;
    }
    if (*(long *)(pAVar26 + 0x40) != 0) {
      *(undefined4 *)(*(long *)(pAVar26 + 0x40) + 0x108) = 0;
    }
    *(undefined4 *)(pAVar26 + 0xec) = 0xffffffff;
    pAVar26 = pAVar26 + 8;
  } while (this + 0x8d8 != pAVar26);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

