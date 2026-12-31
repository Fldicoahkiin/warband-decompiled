// rglMesh::add_point_up_mesh(rglMesh const*, rglMatrix_frame const&, unsigned int)  Linux 0xf99620

/* rglMesh::add_point_up_mesh(rglMesh const*, rglMatrix_frame const&, unsigned int) */

void __thiscall
rglMesh::add_point_up_mesh(rglMesh *this,rglMesh *param_1,rglMatrix_frame *param_2,uint param_3)

{
  float *pfVar1;
  short *psVar2;
  float fVar3;
  float fVar4;
  rglMesh rVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  short sVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  rglMesh *prVar23;
  rglMesh *prVar24;
  long in_FS_OFFSET;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  short local_d0;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 uStack_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
               (vector *)(*(long *)(this + 0xb0) + 0x218));
    rVar5 = this[0x231];
    this[0x230] = (rglMesh)0x1;
  }
  else {
    rVar5 = this[0x231];
  }
  if (rVar5 == (rglMesh)0x0) {
    FUN_00ecdf90(this);
  }
  local_a8 = 0.0;
  local_d0 = (short)(*(long *)(this + 0x1f0) - *(long *)(this + 0x1e8) >> 3) * -0x5555;
  local_a4 = 0.0;
  sVar11 = (short)(*(long *)(this + 0x1c0) - *(long *)(this + 0x1b8) >> 3) * -0x71c7;
  local_c8 = (float)*(undefined8 *)param_2;
  fStack_c4 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
  local_c0 = (float)*(undefined8 *)(param_2 + 8);
  local_98 = *(undefined8 *)(param_2 + 0x30);
  local_b4 = local_c8 - local_c0 * 0.0;
  _local_a0 = CONCAT44((int)((ulong)*(undefined8 *)(param_2 + 0x28) >> 0x20),0x3f800000);
  local_b8 = local_c0 * 0.0 - fStack_c4;
  local_90 = *(undefined8 *)(param_2 + 0x38);
  _local_b0 = CONCAT44((int)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20),
                       fStack_c4 * 0.0 - local_c8 * 0.0);
  rglVec3::normalize((rglVec3 *)&local_b8);
  fVar31 = local_b8 * local_a4 - local_b4 * local_a8;
  fVar32 = local_b0 * local_a8 - local_b8 * local_a0;
  fVar28 = local_b4 * local_a0 - local_b0 * local_a4;
  prVar24 = param_1;
  prVar23 = param_1;
  if (param_1[0x231] == (rglMesh)0x0) {
    do {
      prVar24 = *(rglMesh **)(prVar24 + 0xb0);
    } while (prVar24[0x231] == (rglMesh)0x0);
    do {
      prVar23 = *(rglMesh **)(prVar23 + 0xb0);
    } while (prVar23[0x231] == (rglMesh)0x0);
  }
  lVar15 = *(long *)(prVar24 + 0x1e8);
  uVar16 = 0;
  if ((*(long *)(prVar24 + 0x1f0) - lVar15 >> 3) * -0x5555555555555555 != 0) {
    while( true ) {
      pfVar1 = (float *)(lVar15 + uVar16 * 0x18);
      fVar25 = *pfVar1;
      fVar3 = pfVar1[1];
      fVar4 = pfVar1[2];
      fVar26 = local_a4 * fVar4 + fVar32 * fVar25 + local_b4 * fVar3;
      fVar29 = local_a8 * fVar4 + fVar28 * fVar25 + local_b8 * fVar3;
      fVar27 = fVar26 + *(float *)(param_2 + 0x34);
      fVar30 = fVar29 + *(float *)(param_2 + 0x30);
      fVar25 = ((fVar4 * local_a0 + fVar3 * local_b0 + fVar31 * fVar25) -
               (*(float *)(param_2 + 0x24) * fVar26 + *(float *)(param_2 + 0x20) * fVar29) /
               *(float *)(param_2 + 0x28)) + *(float *)(param_2 + 0x38);
      if (this[0x231] == (rglMesh)0x0) {
        FUN_00ecdf90(this);
      }
      lVar15 = *(long *)(this + 0x1e8);
      lVar21 = *(long *)(this + 0x1f0) - lVar15 >> 3;
      uVar17 = lVar21 * -0x5555555555555555;
      uVar22 = (ulong)((int)uVar17 + 1);
      if (uVar17 < uVar22) {
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                  ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8),
                   uVar22 + lVar21 * 0x5555555555555555);
        lVar15 = *(long *)(this + 0x1e8);
      }
      else if (uVar22 < uVar17) {
        *(ulong *)(this + 0x1f0) = lVar15 + uVar22 * 0x18;
      }
      uVar16 = (ulong)((int)uVar16 + 1);
      pfVar1 = (float *)(lVar15 + (long)(int)uVar17 * 0x18);
      lVar15 = *(long *)(prVar24 + 0x1e8);
      *pfVar1 = fVar30;
      pfVar1[1] = fVar27;
      pfVar1[2] = fVar25;
      pfVar1[3] = fVar30;
      pfVar1[4] = fVar27;
      pfVar1[5] = fVar25;
      if ((ulong)((*(long *)(prVar24 + 0x1f0) - lVar15 >> 3) * -0x5555555555555555) <= uVar16)
      break;
    }
  }
  lVar15 = *(long *)(prVar23 + 0x1b8);
  if ((*(long *)(prVar23 + 0x1c0) - lVar15 >> 3) * -0x71c71c71c71c71c7 != 0) {
    uVar16 = 0;
    do {
      pfVar1 = (float *)(lVar15 + uVar16 * 0x48);
      local_78 = *(undefined8 *)(pfVar1 + 4);
      local_70 = *(undefined8 *)(pfVar1 + 6);
      local_68 = (undefined4)*(undefined8 *)(pfVar1 + 8);
      local_58 = *(undefined8 *)(pfVar1 + 0xc);
      uVar9 = *(undefined8 *)(pfVar1 + 0xe);
      local_50._0_2_ = (short)uVar9;
      local_50 = CONCAT62((int6)((ulong)uVar9 >> 0x10),(short)local_50 + local_d0);
      uVar12 = local_50;
      local_48 = *(undefined8 *)(pfVar1 + 0x10);
      fVar25 = *pfVar1;
      fVar3 = pfVar1[1];
      fVar4 = pfVar1[2];
      fStack_5c = local_b0 * fVar3 + fVar31 * fVar25 + local_a0 * fVar4;
      local_60 = local_b4 * fVar3 + fVar32 * fVar25 + local_a4 * fVar4;
      fStack_64 = fVar3 * local_b8 + fVar25 * fVar28 + fVar4 * local_a8;
      local_80 = CONCAT44((int)((ulong)*(undefined8 *)(pfVar1 + 2) >> 0x20),fStack_5c);
      local_88 = CONCAT44(local_60,fStack_64);
      local_50._4_4_ = (uint)((ulong)uVar9 >> 0x20);
      uVar13 = (uint)(long)(((float)(local_50._4_4_ >> 0x18) / 255.0) *
                            ((float)(param_3 >> 0x18) / 255.0) * 256.0);
      uVar18 = (uint)(long)(((float)(local_50._4_4_ >> 0x10 & 0xff) / 255.0) *
                            ((float)(param_3 >> 0x10 & 0xff) / 255.0) * 256.0);
      uVar20 = uVar13 << 0x18;
      if (0xfe < uVar13) {
        uVar20 = 0xff000000;
      }
      uVar13 = uVar18 << 0x10;
      if (0xfe < uVar18) {
        uVar13 = 0xff0000;
      }
      uVar19 = (uint)(long)(((float)(local_50._4_4_ >> 8 & 0xff) / 255.0) *
                            ((float)(param_3 >> 8 & 0xff) / 255.0) * 256.0);
      uVar18 = 0xff00;
      if (uVar19 < 0xff) {
        uVar18 = uVar19 << 8;
      }
      uVar14 = (uint)(long)(((float)(local_50._4_4_ & 0xff) / 255.0) *
                            ((float)(param_3 & 0xff) / 255.0) * 256.0);
      uVar19 = 0xff;
      if (uVar14 < 0xff) {
        uVar19 = uVar14;
      }
      local_50 = CONCAT44(uVar13 | uVar20 | uVar18 | uVar19,(int)uVar12);
      puVar10 = *(undefined8 **)(this + 0x1c0);
      if (puVar10 == *(undefined8 **)(this + 0x1c8)) {
        std::vector<rglCorner,std::allocator<rglCorner>>::_M_emplace_back_aux<rglCorner_const&>
                  ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
                   (rglCorner *)&local_88);
        lVar15 = *(long *)(prVar23 + 0x1b8);
      }
      else {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = local_88;
          puVar10[1] = local_80;
          puVar10[2] = local_78;
          puVar10[3] = local_70;
          puVar10[4] = CONCAT44(fStack_64,local_68);
          puVar10[5] = CONCAT44(fStack_5c,local_60);
          puVar10[6] = local_58;
          puVar10[7] = local_50;
          puVar10[8] = local_48;
        }
        *(undefined8 **)(this + 0x1c0) = puVar10 + 9;
      }
      uVar16 = (ulong)((int)uVar16 + 1);
    } while (uVar16 < (ulong)((*(long *)(prVar23 + 0x1c0) - lVar15 >> 3) * -0x71c71c71c71c71c7));
  }
  for (; param_1[0x230] == (rglMesh)0x0; param_1 = *(rglMesh **)(param_1 + 0xb0)) {
  }
  lVar15 = *(long *)(param_1 + 0x218);
  uVar16 = 0;
  if ((*(long *)(param_1 + 0x220) - lVar15 >> 1) * -0x5555555555555555 != 0) {
    do {
      psVar2 = (short *)(lVar15 + uVar16 * 6);
      sVar6 = psVar2[2];
      sVar7 = psVar2[1];
      sVar8 = *psVar2;
      if (this[0x230] == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
                   (vector *)(*(long *)(this + 0xb0) + 0x218));
        this[0x230] = (rglMesh)0x1;
      }
      lVar15 = *(long *)(this + 0x218);
      lVar21 = *(long *)(this + 0x220) - lVar15 >> 1;
      uVar22 = lVar21 * -0x5555555555555555;
      uVar17 = (ulong)((int)uVar22 + 1);
      if (uVar22 < uVar17) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
                   uVar17 + lVar21 * 0x5555555555555555);
        lVar15 = *(long *)(this + 0x218);
      }
      else if (uVar17 < uVar22) {
        *(ulong *)(this + 0x220) = lVar15 + uVar17 * 6;
      }
      psVar2 = (short *)(lVar15 + (long)(int)uVar22 * 6);
      lVar15 = *(long *)(param_1 + 0x218);
      psVar2[2] = sVar6 + sVar11;
      *psVar2 = sVar8 + sVar11;
      uVar16 = (ulong)((int)uVar16 + 1);
      psVar2[1] = sVar7 + sVar11;
    } while (uVar16 < (ulong)((*(long *)(param_1 + 0x220) - lVar15 >> 1) * -0x5555555555555555));
  }
  this[0x2cc] = (rglMesh)0x1;
  this[0x2ec] = (rglMesh)0x1;
  recompute_bounding_box(this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

