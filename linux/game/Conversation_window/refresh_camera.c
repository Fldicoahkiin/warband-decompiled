// Conversation_window::refresh_camera()  Linux 0xfb1e10

/* Conversation_window::refresh_camera() */

void __thiscall Conversation_window::refresh_camera(Conversation_window *this)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  bool bVar5;
  Mission *this_00;
  int iVar6;
  long lVar7;
  uint uVar8;
  rglCamera *prVar9;
  Agent *this_01;
  undefined8 *puVar10;
  Agent *pAVar11;
  uint uVar12;
  long lVar13;
  long in_FS_OFFSET;
  byte bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float fStack_84;
  float local_80;
  undefined4 uStack_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_30;
  
  bVar14 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (((((int)conversation_man._32_4_ < 0) ||
       (*(int *)(cur_mission + 0xc) <= (int)conversation_man._32_4_)) ||
      (fVar16 = (float)conversation_man._32_4_,
      *(int *)((ulong)((byte)conversation_man[0x20] & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) +
                        (ulong)((uint)conversation_man._32_4_ >> 4) * 8) + 8) == 0)) &&
     (((iVar6 = Conversation_manager::get_utterer_id((Conversation_manager *)conversation_man),
       (*(byte *)((long)iVar6 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268) & 0x10) != 0 ||
       (conversation_man._28_4_ == -1)) ||
      (fVar16 = (float)conversation_man._28_4_, 0 < (int)basic_game._32612_4_)))) {
    fVar16 = *(float *)(cur_mission + 8);
    if (0 < (int)fVar16) {
      if (*(int *)(**(long **)(cur_mission + 0x28) + 8) == 0) {
        fVar15 = 0.0;
        do {
          fVar15 = (float)((int)fVar15 + 1);
          if (fVar16 == fVar15) goto LAB_00fb222e;
        } while (*(int *)((ulong)((uint)fVar15 & 0xf) * 0x94c0 +
                          (*(long **)(cur_mission + 0x28))[(uint)fVar15 >> 4] + 8) == 0);
        local_9c = fVar15;
        if ((int)fVar16 <= (int)fVar15) goto LAB_00fb222e;
      }
      else {
        local_9c = 0.0;
      }
      bVar5 = false;
      fVar16 = -NAN;
      do {
        if (iVar6 == *(int *)((ulong)((uint)local_9c & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(cur_mission + 0x28) +
                                       (ulong)((uint)local_9c >> 4) * 8) + 0x2d0)) {
          bVar5 = true;
          fVar16 = local_9c;
        }
        rglStable_vector<Agent>::next((rglStable_vector<Agent> *)(cur_mission + 8),(int *)&local_9c)
        ;
      } while ((int)local_9c < *(int *)(cur_mission + 8));
      if (bVar5) goto LAB_00fb1e79;
    }
LAB_00fb222e:
    fVar16 = (float)conversation_man._28_4_;
  }
LAB_00fb1e79:
  iVar6 = Conversation_manager::get_non_utterer_id((Conversation_manager *)conversation_man);
  if ((((*(byte *)((long)iVar6 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268) & 0x10) == 0) &&
      (conversation_man._28_4_ != -1)) || (uVar1 = *(uint *)(cur_mission + 8), (int)uVar1 < 1)) {
LAB_00fb1eb8:
    uVar12 = 0xffffffff;
  }
  else {
    plVar4 = *(long **)(cur_mission + 0x28);
    uVar8 = 0;
    lVar13 = *plVar4;
    iVar2 = *(int *)(lVar13 + 8);
    while (iVar2 == 0) {
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar1) goto LAB_00fb1eb8;
      lVar13 = plVar4[uVar8 >> 4];
      iVar2 = *(int *)(lVar13 + 8 + (ulong)(uVar8 & 0xf) * 0x94c0);
    }
    uVar12 = 0xffffffff;
    while( true ) {
      if (iVar6 == *(int *)(lVar13 + 0x2d0 + (ulong)(uVar8 & 0xf) * 0x94c0)) {
        uVar12 = uVar8;
      }
      uVar8 = uVar8 + 1;
      if ((int)uVar1 <= (int)uVar8) break;
      while (lVar13 = plVar4[uVar8 >> 4], *(int *)(lVar13 + 8 + (ulong)(uVar8 & 0xf) * 0x94c0) == 0)
      {
        uVar8 = uVar8 + 1;
        if (uVar8 == uVar1) goto LAB_00fb1ec0;
      }
    }
  }
LAB_00fb1ec0:
  if (fVar16 == -NAN) goto LAB_00fb25da;
  lVar13 = (ulong)((uint)fVar16 & 0xf) * 0x94c0;
  this_01 = (Agent *)(lVar13 + *(long *)(*(long *)(cur_mission + 0x28) +
                                        (ulong)((uint)fVar16 >> 4) * 8));
  pAVar11 = this_01 + 0x44;
  if (*(long *)(this_01 + 0xa38) != 0) {
    pAVar11 = (Agent *)(*(long *)(this_01 + 0xa38) + 0x98);
  }
  local_40 = *(undefined8 *)(pAVar11 + 8);
  local_48 = *(undefined8 *)pAVar11;
  fVar15 = (float)Agent::get_eye_height(this_01);
  lVar7 = *(long *)(cur_mission + 0x28);
  lVar13 = lVar13 + *(long *)(lVar7 + (ulong)((uint)fVar16 >> 4) * 8);
  if ((float)conversation_man._28_4_ == fVar16) {
    lVar7 = (ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
            *(long *)(lVar7 + (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8);
    local_80 = *(float *)(lVar7 + 0x4c) - *(float *)(lVar13 + 0x4c);
    fStack_84 = *(float *)(lVar7 + 0x48) - *(float *)(lVar13 + 0x48);
    local_88 = *(float *)(lVar7 + 0x44) - *(float *)(lVar13 + 0x44);
    local_40._0_4_ = fVar15 + (float)local_40;
    fVar16 = (float)rglVec3::normalize((rglVec3 *)&local_88);
    local_50 = CONCAT44(uStack_7c,local_80);
    local_58 = CONCAT44(fStack_84,local_88);
    fVar16 = (float)(~-(uint)(1.0 < fVar16) & (uint)fVar16 | -(uint)(1.0 < fVar16) & 0x3f800000);
    fVar15 = fVar16 * local_80;
    local_80 = local_80 + 0.2;
    local_48 = CONCAT44(fStack_84 * fVar16 + local_48._4_4_,local_88 * fVar16 + (float)local_48);
    local_40 = CONCAT44(local_40._4_4_,fVar15 + (float)local_40);
    rglVec3::normalize((rglVec3 *)&local_88);
    fVar16 = local_58._4_4_;
    uVar3 = local_58;
  }
  else {
    uVar3 = *(undefined8 *)(*(long *)(lVar13 + 0xa38) + 0x78);
    local_50 = *(undefined8 *)(*(long *)(lVar13 + 0xa38) + 0x80);
    local_58._0_4_ = (float)uVar3;
    local_58._4_4_ = (float)((ulong)uVar3 >> 0x20);
    local_40 = CONCAT44(local_40._4_4_,fVar15 + (float)local_40 + (float)local_50);
    local_48 = CONCAT44(local_48._4_4_ + local_58._4_4_,(float)local_48 + (float)local_58);
    if (uVar12 == 0xffffffff) {
      fVar16 = local_58._4_4_;
    }
    else {
      pAVar11 = (Agent *)((ulong)(uVar12 & 0xf) * 0x94c0 +
                         *(long *)(lVar7 + (ulong)(uVar12 >> 4) * 8));
      lVar13 = *(long *)(pAVar11 + 0xa38);
      fVar16 = *(float *)(lVar13 + 0x98);
      fVar15 = *(float *)(lVar13 + 0x9c);
      fVar18 = *(float *)(lVar13 + 0xa0);
      local_58 = uVar3;
      fVar17 = (float)Agent::get_eye_height(pAVar11);
      local_94 = (fVar15 + 0.01) - local_48._4_4_;
      local_98 = (fVar16 + 0.01) - (float)local_48;
      local_90 = ((fVar17 - 0.1) + fVar18 + 0.0) - (float)local_40;
      fVar16 = (float)rglVec3::normalize((rglVec3 *)&local_98);
      if (fVar16 < 1.4) {
        fVar16 = (-local_58._4_4_ * local_94 - (float)local_58 * local_98) -
                 (float)local_50 * local_90;
        local_88 = local_98 + (float)local_58 * fVar16;
        fStack_84 = local_94 + local_58._4_4_ * fVar16;
        local_80 = fVar16 * (float)local_50 + local_90;
        rglVec3::normalize((rglVec3 *)&local_88);
        fVar15 = (float)local_40 - (float)local_50;
        fVar18 = local_48._4_4_ - local_58._4_4_;
        local_58._0_4_ = (float)local_48 - (float)local_58;
        local_48._0_4_ = (float)local_48 - local_88 * 0.5;
        local_48._4_4_ = local_48._4_4_ - fStack_84 * 0.5;
        fVar16 = (float)local_40 - local_80 * 0.5;
        local_40 = CONCAT44(local_40._4_4_,fVar16);
        local_58 = CONCAT44(local_48._4_4_ - fVar18,(float)local_48 - (float)local_58);
        local_50 = CONCAT44(local_50._4_4_,fVar16 - fVar15);
        rglVec3::normalize((rglVec3 *)&local_58);
        fVar16 = local_58._4_4_;
        uVar3 = local_58;
      }
      else {
        fVar16 = local_58._4_4_;
        uVar3 = local_58;
      }
    }
  }
  local_58 = uVar3;
  fVar15 = 0.0;
  fVar18 = 1.0;
  local_68 = 0.0;
  local_64 = 0.0;
  local_60 = 1.0;
  local_78 = (float)local_50 * 0.0 - fVar16;
  local_70 = (float)local_58 * 0.0;
  local_74 = (float)local_58 - (float)local_50 * 0.0;
  local_70 = fVar16 * 0.0 - local_70;
  rglVec3::normalize((rglVec3 *)&local_78);
  local_60 = local_74 * (float)local_58 - local_78 * local_58._4_4_;
  local_64 = (float)local_50 * local_78 - local_70 * (float)local_58;
  local_68 = local_58._4_4_ * local_70 - (float)local_50 * local_74;
  fVar17 = (*(float *)(this + 0x231c) - (float)local_40) *
           (*(float *)(this + 0x231c) - (float)local_40) +
           (*(float *)(this + 0x2318) - local_48._4_4_) *
           (*(float *)(this + 0x2318) - local_48._4_4_) +
           (*(float *)(this + 0x2314) - (float)local_48) *
           (*(float *)(this + 0x2314) - (float)local_48);
  fVar16 = SQRT(fVar17);
  if (NAN(fVar16)) {
    fVar16 = sqrtf(fVar17);
  }
  if (fVar16 <= 0.1) {
    fVar17 = (*(float *)(this + 0x2308) - local_58._4_4_) *
             (*(float *)(this + 0x2308) - local_58._4_4_) +
             (*(float *)(this + 0x2304) - (float)local_58) *
             (*(float *)(this + 0x2304) - (float)local_58) +
             (*(float *)(this + 0x230c) - (float)local_50) *
             (*(float *)(this + 0x230c) - (float)local_50);
    fVar16 = SQRT(fVar17);
    if (NAN(fVar16)) {
      fVar16 = sqrtf(fVar17);
    }
    if (0.1 < fVar16) goto LAB_00fb20df;
LAB_00fb2291:
    fVar16 = 1.0 - *(float *)(this + 0x2324);
    if (fVar16 < 0.0) goto LAB_00fb2195;
LAB_00fb22a5:
    if (fVar16 < 1.0) {
      if (this[9000] == (Conversation_window)0x0) goto LAB_00fb21a1;
      goto LAB_00fb21bc;
    }
    fVar16 = fVar18;
    if (this[9000] == (Conversation_window)0x0) goto LAB_00fb21a1;
LAB_00fb22be:
    fVar17 = fVar15;
  }
  else {
LAB_00fb20df:
    *(float *)(this + 0x2324) = *(float *)(this + 0x2324) - DAT_019dcd18 * 4.0;
    fVar17 = (*(float *)(this + 0x230c) - (float)local_50) *
             (*(float *)(this + 0x230c) - (float)local_50) +
             (*(float *)(this + 0x2308) - local_58._4_4_) *
             (*(float *)(this + 0x2308) - local_58._4_4_) +
             (*(float *)(this + 0x2304) - (float)local_58) *
             (*(float *)(this + 0x2304) - (float)local_58);
    fVar16 = SQRT(fVar17);
    if (NAN(fVar16)) {
      fVar16 = sqrtf(fVar17);
    }
    if (0.1 < fVar16) goto LAB_00fb2291;
    fVar17 = *(float *)(this + 0x2324);
    if (0.98 < fVar17) {
      fVar16 = 1.0 - fVar17;
    }
    else {
      fVar16 = 0.01999998;
      fVar17 = 0.98;
    }
    *(float *)(this + 0x2324) = fVar17;
    if (0.0 <= fVar16) goto LAB_00fb22a5;
LAB_00fb2195:
    fVar16 = fVar15;
    if (this[9000] == (Conversation_window)0x0) {
LAB_00fb21a1:
      this[9000] = (Conversation_window)0x1;
      fVar16 = fVar16 * DAT_019dcd18 * 1.5;
LAB_00fb21bc:
      if (0.0 <= fVar16) {
        if (1.0 <= fVar16) goto LAB_00fb22be;
        fVar17 = 1.0 - fVar16;
        fVar18 = fVar16;
        goto LAB_00fb22c4;
      }
    }
    fVar17 = fVar18;
    fVar18 = fVar15;
  }
LAB_00fb22c4:
  *(float *)(this + 0x231c) = (float)local_40 * fVar18 + *(float *)(this + 0x231c) * fVar17;
  *(float *)(this + 0x2318) = local_48._4_4_ * fVar18 + *(float *)(this + 0x2318) * fVar17;
  *(float *)(this + 0x2314) = (float)local_48 * fVar18 + *(float *)(this + 0x2314) * fVar17;
  *(float *)(this + 0x22ec) = local_70 * fVar18 + *(float *)(this + 0x22ec) * fVar17;
  *(float *)(this + 0x22e8) = local_74 * fVar18 + *(float *)(this + 0x22e8) * fVar17;
  *(float *)(this + 0x22e4) = local_78 * fVar18 + *(float *)(this + 0x22e4) * fVar17;
  *(float *)(this + 0x22fc) = local_60 * fVar18 + *(float *)(this + 0x22fc) * fVar17;
  *(float *)(this + 0x22f8) = local_64 * fVar18 + *(float *)(this + 0x22f8) * fVar17;
  *(float *)(this + 0x22f4) = local_68 * fVar18 + *(float *)(this + 0x22f4) * fVar17;
  *(float *)(this + 0x230c) = (float)local_50 * fVar18 + *(float *)(this + 0x230c) * fVar17;
  *(float *)(this + 0x2308) = local_58._4_4_ * fVar18 + *(float *)(this + 0x2308) * fVar17;
  *(float *)(this + 0x2304) = fVar18 * (float)local_58 + fVar17 * *(float *)(this + 0x2304);
  rglMat3::ortogonalize((rglMat3 *)(this + 0x22e4));
  this_00 = cur_mission;
  local_9c = 2.0;
  *(undefined8 *)(this + 0x228) = *(undefined8 *)(this + 0x22e4);
  *(undefined8 *)(this + 0x230) = *(undefined8 *)(this + 0x22ec);
  *(undefined8 *)(this + 0x238) = *(undefined8 *)(this + 0x22f4);
  *(undefined8 *)(this + 0x240) = *(undefined8 *)(this + 0x22fc);
  *(undefined8 *)(this + 0x248) = *(undefined8 *)(this + 0x2304);
  *(undefined8 *)(this + 0x250) = *(undefined8 *)(this + 0x230c);
  *(undefined8 *)(this + 600) = *(undefined8 *)(this + 0x2314);
  *(undefined8 *)(this + 0x260) = *(undefined8 *)(this + 0x231c);
  Mission::set_camera_frame(this_00,(rglMatrix_frame *)(this + 0x22e4),&local_9c);
  lVar13 = *(long *)(this + 0x158);
  fVar16 = DAT_019dcd18 + DAT_019dcd18 + *(float *)(this + 0x2324);
  prVar9 = (rglCamera *)(this + 0x160);
  puVar10 = (undefined8 *)(lVar13 + 0x3d8);
  for (lVar7 = 0x25; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar10 = *(undefined8 *)prVar9;
    prVar9 = prVar9 + (ulong)bVar14 * -0x10 + 8;
    puVar10 = puVar10 + (ulong)bVar14 * -2 + 1;
  }
  if (0.0 <= fVar16) {
    fVar15 = (float)((uint)fVar16 & -(uint)(fVar16 < 1.0) | ~-(uint)(fVar16 < 1.0) & 0x3f800000);
  }
  *(float *)(this + 0x2324) = fVar15;
  fVar16 = (*(float *)(lVar13 + 0x1b8) / *(float *)(lVar13 + 0x1b4)) * DAT_020c0098;
  *(undefined4 *)(this + 0x268) = 0xbd01257b;
  *(undefined4 *)(this + 0x280) = 0x3f1c61ab;
  *(undefined4 *)(this + 0x26c) = 0x3d01257b;
  this[0x160] = (Conversation_window)0x1;
  *(undefined4 *)(this + 0x278) = 0x3dcccccd;
  *(undefined4 *)(this + 0x27c) = 0x43fa0000;
  *(float *)(this + 0x274) = fVar16 * -0.031529885;
  *(float *)(this + 0x270) = fVar16 * 0.031529885;
  rglCamera::compute_clip_planes((rglCamera *)(this + 0x160));
LAB_00fb25da:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

