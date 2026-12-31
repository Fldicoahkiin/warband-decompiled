// rglMesh::add_mesh_aux(rglMesh const*, rglMatrix_frame const&, int, unsigned int, bool)  Linux 0xde7020

/* rglMesh::add_mesh_aux(rglMesh const*, rglMatrix_frame const&, int, unsigned int, bool) */

void __thiscall
rglMesh::add_mesh_aux
          (rglMesh *this,rglMesh *param_1,rglMatrix_frame *param_2,int param_3,uint param_4,
          bool param_5)

{
  undefined8 *puVar1;
  short *psVar2;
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
  rglMesh rVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  int iVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  short sVar20;
  undefined8 uVar21;
  int iVar22;
  uint uVar23;
  float *pfVar24;
  undefined8 *puVar25;
  long lVar26;
  uint uVar27;
  uint uVar28;
  rglMesh *prVar29;
  long lVar30;
  ulong uVar31;
  uint uVar32;
  ulong uVar33;
  ulong uVar34;
  rglMesh *prVar35;
  rglMesh *prVar36;
  long in_FS_OFFSET;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  byte local_104;
  short local_f0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_48 [2];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rVar13 = param_1[0x231];
  prVar29 = param_1;
  while (rVar13 == (rglMesh)0x0) {
    prVar29 = *(rglMesh **)(prVar29 + 0xb0);
    rVar13 = prVar29[0x231];
  }
  prVar35 = this;
  rVar13 = this[0x231];
  while (rVar13 == (rglMesh)0x0) {
    prVar35 = *(rglMesh **)(prVar35 + 0xb0);
    rVar13 = prVar35[0x231];
  }
  uVar32 = (int)(*(long *)(prVar35 + 0x1c0) - *(long *)(prVar35 + 0x1b8) >> 3) * 0x38e38e39 +
           (int)(*(long *)(prVar29 + 0x1c0) - *(long *)(prVar29 + 0x1b8) >> 3) * 0x38e38e39;
  if (0xffff < uVar32) goto LAB_00de766f;
  if (this[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
               (vector *)(*(long *)(this + 0xb0) + 0x218));
    this[0x230] = (rglMesh)0x1;
    if (this[0x231] == (rglMesh)0x0) goto LAB_00de7f16;
LAB_00de7109:
    iVar17 = *(int *)(this + 0x2c4);
  }
  else {
    if (this[0x231] != (rglMesh)0x0) goto LAB_00de7109;
LAB_00de7f16:
    FUN_00dd11c0(this);
    iVar17 = *(int *)(this + 0x2c4);
  }
  if ((iVar17 != 0) && (30000 < uVar32)) {
    *(undefined4 *)(this + 0x2c4) = 0;
    this[0x3c9] = (rglMesh)0x0;
  }
  iVar17 = *(int *)(param_1 + 0x390);
  local_f0 = (short)(*(long *)(this + 0x1f0) - *(long *)(this + 0x1e8) >> 3) * -0x5555;
  sVar20 = (short)(*(long *)(this + 0x1c0) - *(long *)(this + 0x1b8) >> 3) * -0x71c7;
  iVar22 = *(int *)(this + 0x390);
  if (*(int *)(this + 0x390) < iVar17) {
    *(int *)(this + 0x390) = iVar17;
    iVar22 = iVar17;
  }
  if (iVar22 <= param_3) {
    *(int *)(this + 0x390) = param_3 + 1;
  }
  prVar29 = param_1;
  prVar35 = param_1;
  prVar36 = param_1;
  if (param_1[0x231] == (rglMesh)0x0) {
    do {
      prVar29 = *(rglMesh **)(prVar29 + 0xb0);
    } while (prVar29[0x231] == (rglMesh)0x0);
    do {
      prVar35 = *(rglMesh **)(prVar35 + 0xb0);
    } while (prVar35[0x231] == (rglMesh)0x0);
    do {
      prVar36 = *(rglMesh **)(prVar36 + 0xb0);
    } while (prVar36[0x231] == (rglMesh)0x0);
  }
  lVar30 = *(long *)(prVar29 + 0x1e8);
  uVar34 = 0;
  if ((*(long *)(prVar29 + 0x1f0) - lVar30 >> 3) * -0x5555555555555555 != 0) {
    do {
      pfVar24 = (float *)(lVar30 + uVar34 * 0x18);
      fVar37 = *pfVar24;
      fVar38 = pfVar24[1];
      fVar43 = pfVar24[2];
      fVar40 = *(float *)(param_2 + 0x18) * fVar38 + *(float *)(param_2 + 8) * fVar37 +
               *(float *)(param_2 + 0x28) * fVar43 + *(float *)(param_2 + 0x38);
      fVar42 = *(float *)(param_2 + 0x14) * fVar38 + *(float *)(param_2 + 4) * fVar37 +
               *(float *)(param_2 + 0x24) * fVar43 + *(float *)(param_2 + 0x34);
      fVar37 = fVar43 * *(float *)(param_2 + 0x20) +
               fVar38 * *(float *)(param_2 + 0x10) + fVar37 * *(float *)param_2 +
               *(float *)(param_2 + 0x30);
      if (this[0x231] == (rglMesh)0x0) {
        FUN_00dd11c0(this);
      }
      lVar26 = *(long *)(this + 0x1e8);
      lVar30 = *(long *)(this + 0x1f0) - lVar26 >> 3;
      uVar31 = lVar30 * -0x5555555555555555;
      uVar33 = (ulong)((int)uVar31 + 1);
      if (uVar31 < uVar33) {
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                  ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8),
                   uVar33 + lVar30 * 0x5555555555555555);
        lVar26 = *(long *)(this + 0x1e8);
      }
      else if (uVar33 < uVar31) {
        *(ulong *)(this + 0x1f0) = lVar26 + uVar33 * 0x18;
      }
      lVar30 = *(long *)(prVar29 + 0x1e8);
      pfVar24 = (float *)(lVar26 + (long)(int)uVar31 * 0x18);
      uVar34 = (ulong)((int)uVar34 + 1);
      *pfVar24 = fVar37;
      pfVar24[1] = fVar42;
      pfVar24[2] = fVar40;
      pfVar24[3] = fVar37;
      pfVar24[4] = fVar42;
      pfVar24[5] = fVar40;
    } while (uVar34 < (ulong)((*(long *)(prVar29 + 0x1f0) - lVar30 >> 3) * -0x5555555555555555));
  }
  lVar30 = *(long *)(prVar36 + 0x1d0);
  if ((*(long *)(prVar36 + 0x1d8) - lVar30 >> 2) * -0x3333333333333333 == 0) {
    if (param_3 < 0) {
      lVar30 = *(long *)(prVar35 + 0x1b8);
      uVar34 = (*(long *)(prVar35 + 0x1c0) - lVar30 >> 3) * -0x71c71c71c71c71c7;
    }
    else {
      if ((ulong)((*(long *)(this + 0x1d8) - *(long *)(this + 0x1d0) >> 2) * -0x3333333333333333) <
          (ulong)((*(long *)(this + 0x1c0) - *(long *)(this + 0x1b8) >> 3) * -0x71c71c71c71c71c7)) {
        generate_skin_data(this);
      }
      lVar30 = *(long *)(prVar35 + 0x1b8);
      uVar34 = 0;
      if ((*(long *)(prVar35 + 0x1c0) - lVar30 >> 3) * -0x71c71c71c71c71c7 != 0) {
        local_104 = (byte)param_3;
        uVar31 = 0;
        do {
          puVar25 = *(undefined8 **)(this + 0x1d8);
          local_c0 = 0;
          local_c8 = 0x3f800000;
          uVar34 = local_b8 >> 0x10;
          local_b8._0_2_ = (ushort)local_104;
          local_b8 = CONCAT62((int6)uVar34,(ushort)local_b8) & 0xffffffff0000ffff;
          if (puVar25 == *(undefined8 **)(this + 0x1e0)) {
            std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::
            _M_emplace_back_aux<rglCorner_skin_data_const&>
                      ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                       (this + 0x1d0),(rglCorner_skin_data *)&local_c8);
          }
          else {
            lVar30 = 0;
            if (puVar25 != (undefined8 *)0x0) {
              *puVar25 = 0x3f800000;
              puVar25[1] = 0;
              *(float *)(puVar25 + 2) = (float)local_b8;
              lVar30 = *(long *)(this + 0x1d8);
            }
            *(long *)(this + 0x1d8) = lVar30 + 0x14;
          }
          lVar30 = *(long *)(prVar35 + 0x1b8);
          uVar31 = (ulong)((int)uVar31 + 1);
          uVar34 = (*(long *)(prVar35 + 0x1c0) - lVar30 >> 3) * -0x71c71c71c71c71c7;
        } while (uVar31 < uVar34);
      }
    }
  }
  else {
    puVar25 = *(undefined8 **)(this + 0x1d8);
    if ((ulong)(((long)puVar25 - *(long *)(this + 0x1d0) >> 2) * -0x3333333333333333) <
        (ulong)((*(long *)(this + 0x1c0) - *(long *)(this + 0x1b8) >> 3) * -0x71c71c71c71c71c7)) {
      generate_skin_data(this);
      lVar30 = *(long *)(prVar36 + 0x1d0);
      if ((*(long *)(prVar36 + 0x1d8) - lVar30 >> 2) * -0x3333333333333333 == 0) {
        lVar30 = *(long *)(prVar35 + 0x1b8);
        uVar34 = (*(long *)(prVar35 + 0x1c0) - lVar30 >> 3) * -0x71c71c71c71c71c7;
        goto LAB_00de77ff;
      }
      puVar25 = *(undefined8 **)(this + 0x1d8);
    }
    uVar34 = 0;
    while( true ) {
      puVar1 = (undefined8 *)(lVar30 + uVar34 * 0x14);
      local_c8 = *puVar1;
      local_c0 = puVar1[1];
      uVar18 = *(undefined4 *)(puVar1 + 2);
      local_b8 = CONCAT44(local_b8._4_4_,uVar18);
      if (puVar25 == *(undefined8 **)(this + 0x1e0)) {
        std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::
        _M_emplace_back_aux<rglCorner_skin_data_const&>
                  ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)(this + 0x1d0)
                   ,(rglCorner_skin_data *)&local_c8);
      }
      else {
        lVar30 = 0;
        if (puVar25 != (undefined8 *)0x0) {
          *puVar25 = local_c8;
          puVar25[1] = local_c0;
          *(undefined4 *)(puVar25 + 2) = uVar18;
          lVar30 = *(long *)(this + 0x1d8);
        }
        *(long *)(this + 0x1d8) = lVar30 + 0x14;
      }
      lVar30 = *(long *)(prVar36 + 0x1d0);
      uVar34 = (ulong)((int)uVar34 + 1);
      if ((ulong)((*(long *)(prVar36 + 0x1d8) - lVar30 >> 2) * -0x3333333333333333) <= uVar34)
      break;
      puVar25 = *(undefined8 **)(this + 0x1d8);
    }
    lVar30 = *(long *)(prVar35 + 0x1b8);
    uVar34 = (*(long *)(prVar35 + 0x1c0) - lVar30 >> 3) * -0x71c71c71c71c71c7;
  }
LAB_00de77ff:
  if (uVar34 != 0) {
    uVar34 = 0;
    do {
      pfVar24 = (float *)(lVar30 + uVar34 * 0x48);
      local_b8 = *(ulong *)(pfVar24 + 4);
      local_b0 = *(undefined8 *)(pfVar24 + 6);
      local_a8 = (float)*(undefined8 *)(pfVar24 + 8);
      local_98 = *(undefined8 *)(pfVar24 + 0xc);
      uVar19 = *(undefined8 *)(pfVar24 + 0xe);
      local_90._0_2_ = (short)uVar19;
      local_90 = CONCAT62((int6)((ulong)uVar19 >> 0x10),(short)local_90 + local_f0);
      uVar21 = local_90;
      fVar37 = *pfVar24;
      fVar38 = pfVar24[1];
      fVar43 = pfVar24[2];
      fStack_9c = *(float *)(param_2 + 0x18) * fVar38 + *(float *)(param_2 + 8) * fVar37 +
                  *(float *)(param_2 + 0x28) * fVar43;
      local_a0 = *(float *)(param_2 + 0x14) * fVar38 + *(float *)(param_2 + 4) * fVar37 +
                 *(float *)(param_2 + 0x24) * fVar43;
      fStack_a4 = fVar43 * *(float *)(param_2 + 0x20) +
                  fVar38 * *(float *)(param_2 + 0x10) + fVar37 * *(float *)param_2;
      local_90._4_4_ = (uint)((ulong)uVar19 >> 0x20);
      local_c0._4_4_ = (undefined4)((ulong)*(undefined8 *)(pfVar24 + 2) >> 0x20);
      local_c0 = CONCAT44(local_c0._4_4_,fStack_9c);
      local_c8 = CONCAT44(local_a0,fStack_a4);
      uVar27 = (uint)(long)(((float)(local_90._4_4_ >> 0x18) / 255.0) *
                            ((float)(param_4 >> 0x18) / 255.0) * 256.0);
      uVar32 = uVar27 << 0x18;
      if (0xfe < uVar27) {
        uVar32 = 0xff000000;
      }
      uVar28 = (uint)(long)(((float)(local_90._4_4_ >> 0x10 & 0xff) / 255.0) *
                            ((float)(param_4 >> 0x10 & 0xff) / 255.0) * 256.0);
      uVar27 = uVar28 << 0x10;
      if (0xfe < uVar28) {
        uVar27 = 0xff0000;
      }
      uVar23 = (uint)(long)(((float)(local_90._4_4_ >> 8 & 0xff) / 255.0) *
                            ((float)(param_4 >> 8 & 0xff) / 255.0) * 256.0);
      uVar28 = 0xff00;
      if (uVar23 < 0xff) {
        uVar28 = uVar23 << 8;
      }
      uVar23 = (uint)(long)(((float)(local_90._4_4_ & 0xff) / 255.0) *
                            ((float)(param_4 & 0xff) / 255.0) * 256.0);
      if (0xfe < uVar23) {
        uVar23 = 0xff;
      }
      uVar23 = uVar27 | uVar32 | uVar28 | uVar23;
      local_90 = CONCAT44(uVar23,(int)uVar21);
      local_88 = CONCAT44((int)((ulong)*(undefined8 *)(pfVar24 + 0x10) >> 0x20),uVar23);
      puVar25 = *(undefined8 **)(this + 0x1c0);
      if (puVar25 == *(undefined8 **)(this + 0x1c8)) {
        std::vector<rglCorner,std::allocator<rglCorner>>::_M_emplace_back_aux<rglCorner_const&>
                  ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
                   (rglCorner *)&local_c8);
        lVar30 = *(long *)(prVar35 + 0x1b8);
      }
      else {
        if (puVar25 != (undefined8 *)0x0) {
          *puVar25 = local_c8;
          puVar25[1] = local_c0;
          puVar25[2] = local_b8;
          puVar25[3] = local_b0;
          puVar25[4] = CONCAT44(fStack_a4,local_a8);
          puVar25[5] = CONCAT44(fStack_9c,local_a0);
          puVar25[6] = local_98;
          puVar25[7] = local_90;
          puVar25[8] = local_88;
        }
        *(undefined8 **)(this + 0x1c0) = puVar25 + 9;
      }
      uVar34 = (ulong)((int)uVar34 + 1);
    } while (uVar34 < (ulong)((*(long *)(prVar35 + 0x1c0) - lVar30 >> 3) * -0x71c71c71c71c71c7));
  }
  rVar13 = param_1[0x230];
  prVar29 = param_1;
  while (rVar13 == (rglMesh)0x0) {
    prVar29 = *(rglMesh **)(prVar29 + 0xb0);
    rVar13 = prVar29[0x230];
  }
  lVar30 = *(long *)(prVar29 + 0x218);
  if ((*(long *)(prVar29 + 0x220) - lVar30 >> 1) * -0x5555555555555555 != 0) {
    uVar34 = 0;
    do {
      psVar2 = (short *)(lVar30 + uVar34 * 6);
      if (param_5) {
        sVar15 = psVar2[1];
        sVar16 = psVar2[2];
      }
      else {
        sVar15 = psVar2[2];
        sVar16 = psVar2[1];
      }
      sVar14 = *psVar2;
      if (this[0x230] == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
                   (vector *)(*(long *)(this + 0xb0) + 0x218));
        this[0x230] = (rglMesh)0x1;
      }
      lVar30 = *(long *)(this + 0x218);
      lVar26 = *(long *)(this + 0x220) - lVar30 >> 1;
      uVar31 = lVar26 * -0x5555555555555555;
      uVar33 = (ulong)((int)uVar31 + 1);
      if (uVar31 < uVar33) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
                   uVar33 + lVar26 * 0x5555555555555555);
        lVar30 = *(long *)(this + 0x218);
      }
      else if (uVar33 < uVar31) {
        *(ulong *)(this + 0x220) = lVar30 + uVar33 * 6;
      }
      uVar34 = (ulong)((int)uVar34 + 1);
      psVar2 = (short *)(lVar30 + (long)(int)uVar31 * 6);
      lVar30 = *(long *)(prVar29 + 0x218);
      *psVar2 = sVar14 + sVar20;
      psVar2[1] = sVar16 + sVar20;
      psVar2[2] = sVar15 + sVar20;
    } while (uVar34 < (ulong)((*(long *)(prVar29 + 0x220) - lVar30 >> 1) * -0x5555555555555555));
  }
  this[0x2cc] = (rglMesh)0x1;
  this[0x2ec] = (rglMesh)0x1;
  fVar38 = *(float *)(param_1 + 0x394);
  fVar37 = *(float *)(param_1 + 0x3a4);
  if (fVar38 <= fVar37) {
    fStack_a4 = *(float *)(param_1 + 0x3a8);
    fVar43 = *(float *)(param_1 + 0x398);
    fVar3 = *(float *)(param_1 + 0x39c);
    local_80 = *(undefined4 *)(param_1 + 0x3ac);
    local_64 = fStack_a4;
    local_54 = fStack_a4;
    local_c8 = CONCAT44(fVar43,fVar38);
    local_c0 = CONCAT44(local_c0._4_4_,fVar3);
    local_b8 = CONCAT44(fVar43,fVar37);
    local_b0 = CONCAT44(local_b0._4_4_,fVar3);
    local_a8 = fVar38;
    local_a0 = fVar3;
    local_98 = CONCAT44(fStack_a4,fVar37);
    local_90 = CONCAT44(local_90._4_4_,fVar3);
    local_88 = CONCAT44(fVar43,fVar38);
    local_78 = fVar37;
    local_74 = fVar43;
    local_70 = local_80;
    local_68 = fVar38;
    local_60 = local_80;
    local_58 = fVar37;
    local_50 = local_80;
    fVar37 = *(float *)(param_2 + 8);
    fVar40 = *(float *)(param_2 + 0x18);
    fVar42 = *(float *)(param_2 + 0x28);
    fVar4 = *(float *)(param_2 + 0x38);
    fVar5 = *(float *)(param_2 + 4);
    fVar6 = *(float *)(param_2 + 0x20);
    fVar7 = *(float *)(param_2 + 0x30);
    fVar8 = *(float *)(param_2 + 0x14);
    fVar9 = *(float *)(param_2 + 0x24);
    fVar10 = *(float *)(param_2 + 0x34);
    fVar11 = *(float *)param_2;
    fVar12 = *(float *)(param_2 + 0x10);
    pfVar24 = (float *)&local_b8;
    while( true ) {
      fVar39 = fVar40 * fVar43 + fVar37 * fVar38 + fVar42 * fVar3 + fVar4;
      fVar41 = fVar3 * fVar9 + fVar38 * fVar5 + fVar43 * fVar8 + fVar10;
      fVar38 = fVar38 * fVar11 + fVar43 * fVar12 + fVar3 * fVar6 + fVar7;
      if (fVar38 < *(float *)(this + 0x394)) {
        *(float *)(this + 0x394) = fVar38;
      }
      if (fVar41 < *(float *)(this + 0x398)) {
        *(float *)(this + 0x398) = fVar41;
      }
      if (fVar39 < *(float *)(this + 0x39c)) {
        *(float *)(this + 0x39c) = fVar39;
      }
      if (*(float *)(this + 0x3a4) <= fVar38 && fVar38 != *(float *)(this + 0x3a4)) {
        *(float *)(this + 0x3a4) = fVar38;
      }
      if (*(float *)(this + 0x3a8) <= fVar41 && fVar41 != *(float *)(this + 0x3a8)) {
        *(float *)(this + 0x3a8) = fVar41;
      }
      if (*(float *)(this + 0x3ac) <= fVar39 && fVar39 != *(float *)(this + 0x3ac)) {
        *(float *)(this + 0x3ac) = fVar39;
      }
      if (local_48 == pfVar24) break;
      fVar38 = *pfVar24;
      fVar43 = pfVar24[1];
      fVar3 = pfVar24[2];
      pfVar24 = pfVar24 + 4;
    }
  }
LAB_00de766f:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

