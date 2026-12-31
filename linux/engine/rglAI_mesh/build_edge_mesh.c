// rglAI_mesh::build_edge_mesh(rglMesh&)  Linux 0x10141b0

/* rglAI_mesh::build_edge_mesh(rglMesh&) */

void __thiscall rglAI_mesh::build_edge_mesh(rglAI_mesh *this,rglMesh *param_1)

{
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_00;
  long *plVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  rglMesh rVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  float *pfVar12;
  ulong uVar13;
  int *piVar14;
  undefined2 uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long in_FS_OFFSET;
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
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float local_f0;
  long *local_e8;
  int local_a8 [8];
  float local_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  long local_40 [2];
  
  local_40[0] = *(long *)(in_FS_OFFSET + 0x28);
  rglMesh::clear(param_1);
  rglString::operator=((rglString *)(param_1 + 8),"AI_edge_mesh");
  local_e8 = *(long **)(this + 0x68);
  if (local_e8 != (long *)0x0) {
    this_00 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(param_1 + 0x218);
    do {
      fVar35 = 1.0;
      uVar11 = 0x77668866;
      if (*(int *)(this + 0xa8) == 1) {
        fVar35 = 1.4;
        uVar11 = 0xaa66cc55;
        if (*(char *)((long)local_e8 + 0x2c) != '\0') {
          fVar35 = 2.0;
          uVar11 = 0xaaff5555;
        }
      }
      lVar9 = local_e8[1];
      lVar16 = local_e8[2];
      local_f0 = *(float *)(lVar16 + 0xc) - *(float *)(lVar9 + 0xc);
      fVar22 = *(float *)(lVar16 + 8) - *(float *)(lVar9 + 8);
      fVar20 = *(float *)(lVar16 + 0x10) - *(float *)(lVar9 + 0x10);
      fVar19 = local_f0 * local_f0 + fVar22 * fVar22 + fVar20 * fVar20;
      fVar43 = SQRT(fVar19);
      if (NAN(fVar43)) {
        fVar43 = sqrtf(fVar19);
        lVar9 = local_e8[1];
      }
      if (1e-10 < fVar43) {
        fVar19 = 1.0 / fVar43;
        fVar20 = fVar20 * fVar19;
        fVar22 = fVar22 * fVar19;
        local_f0 = local_f0 * fVar19;
        fVar25 = local_f0 * 0.0;
        fVar21 = fVar22 * 0.0;
        fVar24 = fVar20 * 0.0;
        fVar23 = fVar21 - fVar25;
        fVar39 = local_f0 - fVar24;
        fVar38 = fVar24 - fVar22;
        fVar19 = fVar38 * fVar38 + fVar39 * fVar39 + fVar23 * fVar23;
      }
      else {
        fVar38 = 0.0;
        fVar19 = 1.0;
        fVar39 = 1.0;
        local_f0 = 1.0;
        fVar24 = 0.0;
        fVar23 = 0.0;
        fVar25 = 0.0;
        fVar21 = 0.0;
        fVar20 = 0.0;
        fVar22 = 0.0;
      }
      fVar36 = *(float *)(lVar9 + 8);
      fVar37 = *(float *)(lVar9 + 0xc);
      fVar40 = *(float *)(lVar9 + 0x10);
      fVar27 = SQRT(fVar19);
      if (NAN(fVar27)) {
        fVar27 = sqrtf(fVar19);
      }
      if (1e-10 < fVar27) {
        fVar27 = 1.0 / fVar27;
        fVar39 = fVar39 * fVar27;
        fVar38 = fVar38 * fVar27;
        fVar27 = fVar27 * fVar23;
        fVar19 = local_f0 * fVar39;
        fVar21 = fVar22 * fVar27;
        fVar24 = fVar39 * fVar20;
        fVar25 = local_f0 * fVar27;
      }
      else {
        fVar27 = 0.0;
        fVar38 = 1.0;
        fVar39 = 0.0;
        fVar19 = fVar25;
      }
      fVar30 = fVar20 * 0.3;
      fVar23 = fVar35 * 0.0;
      pfVar12 = &local_88;
      fVar42 = fVar22 * 0.3;
      piVar14 = local_a8;
      fVar19 = fVar19 - fVar22 * fVar38;
      fVar41 = local_f0 * 0.3;
      fVar31 = fVar23 * fVar20;
      fVar25 = fVar38 * fVar20 - fVar25;
      fVar26 = fVar35 * 0.08;
      fVar32 = fVar40 + fVar26 * fVar19 + fVar23 * fVar27 + fVar31;
      fVar28 = local_f0 * fVar23;
      fVar33 = fVar37 + fVar26 * (fVar21 - fVar24) + fVar23 * fVar38 + fVar28;
      fVar29 = fVar22 * fVar23;
      fVar23 = fVar26 * fVar25 + fVar23 * fVar39 + fVar29 + fVar36;
      fVar26 = fVar35 * -0.2;
      local_88 = fVar23 + fVar42;
      fVar19 = fVar19 * fVar26;
      fVar34 = fVar35 * -0.07;
      fVar21 = (fVar21 - fVar24) * fVar26;
      fVar26 = fVar26 * fVar25;
      fStack_84 = fVar33 + fVar41;
      local_80 = fVar30 + fVar32;
      fVar25 = fVar31 + fVar34 * fVar27 + fVar19 + fVar40;
      fVar24 = fVar34 * fVar39 + fVar29 + fVar26 + fVar36;
      fVar34 = fVar34 * fVar38 + fVar28 + fVar21 + fVar37;
      local_7c = fVar42 + fVar24;
      local_78 = fVar41 + fVar34;
      local_74 = fVar30 + fVar25;
      fVar35 = fVar35 * 0.07;
      fVar40 = fVar27 * fVar35 + fVar31 + fVar19 + fVar40;
      fVar37 = fVar38 * fVar35 + fVar28 + fVar21 + fVar37;
      fVar36 = fVar35 * fVar39 + fVar29 + fVar26 + fVar36;
      local_68 = fVar30 + fVar40;
      fVar43 = fVar43 - 0.3;
      local_70 = fVar42 + fVar36;
      local_6c = fVar41 + fVar37;
      local_f0 = local_f0 * fVar43;
      fVar20 = fVar20 * fVar43;
      fVar43 = fVar43 * fVar22;
      local_60 = fVar33 + local_f0;
      local_64 = fVar23 + fVar43;
      local_58 = fVar24 + fVar43;
      local_54 = fVar34 + local_f0;
      local_50 = fVar25 + fVar20;
      local_5c = fVar32 + fVar20;
      local_4c = fVar36 + fVar43;
      local_48 = fVar37 + local_f0;
      local_44 = fVar40 + fVar20;
      do {
        if (param_1[0x231] == (rglMesh)0x0) {
          FUN_00ff1820(param_1);
        }
        lVar9 = *(long *)(param_1 + 0x1e8);
        lVar16 = *(long *)(param_1 + 0x1f0) - lVar9 >> 3;
        uVar17 = lVar16 * -0x5555555555555555;
        uVar13 = (ulong)((int)uVar17 + 1);
        if (uVar17 < uVar13) {
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                    ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_1 + 0x1e8),
                     uVar13 + lVar16 * 0x5555555555555555);
          lVar9 = *(long *)(param_1 + 0x1e8);
        }
        else if (uVar13 < uVar17) {
          *(ulong *)(param_1 + 0x1f0) = lVar9 + uVar13 * 0x18;
        }
        rVar4 = param_1[0x231];
        lVar16 = *(long *)pfVar12;
        plVar1 = (long *)(lVar9 + (long)(int)uVar17 * 0x18);
        fVar35 = pfVar12[2];
        *plVar1 = lVar16;
        *(long *)((long)plVar1 + 0xc) = lVar16;
        *(float *)(plVar1 + 1) = fVar35;
        *(float *)((long)plVar1 + 0x14) = fVar35;
        if (rVar4 == (rglMesh)0x0) {
          FUN_00ff1820(param_1);
        }
        lVar9 = *(long *)(param_1 + 0x1b8);
        lVar16 = *(long *)(param_1 + 0x1c0) - lVar9 >> 3;
        uVar18 = lVar16 * -0x71c71c71c71c71c7;
        iVar5 = (int)uVar18;
        uVar13 = (ulong)(iVar5 + 1);
        if (uVar18 < uVar13) {
          std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                    ((vector<rglCorner,std::allocator<rglCorner>> *)(param_1 + 0x1b8),
                     uVar13 + lVar16 * 0x71c71c71c71c71c7);
          lVar9 = *(long *)(param_1 + 0x1b8);
        }
        else if (uVar13 < uVar18) {
          *(ulong *)(param_1 + 0x1c0) = lVar9 + uVar13 * 0x48;
        }
        *piVar14 = iVar5;
        iVar8 = local_a8[4];
        iVar7 = local_a8[3];
        iVar6 = local_a8[0];
        pfVar12 = pfVar12 + 3;
        piVar14 = piVar14 + 1;
        puVar2 = (undefined4 *)(lVar9 + (long)iVar5 * 0x48);
        *(short *)(puVar2 + 0xe) = (short)uVar17;
        puVar2[0xc] = 0;
        puVar2[0xd] = 0;
        puVar2[0xf] = uVar11;
        puVar2[0x11] = 0;
        puVar2[9] = 0;
        puVar2[10] = 0;
        puVar2[0xb] = 0x3f800000;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0x3f800000;
      } while ((float *)local_40 != pfVar12);
      if (param_1[0x230] == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  (this_00,(vector *)(*(long *)(param_1 + 0xb0) + 0x218));
        param_1[0x230] = (rglMesh)0x1;
      }
      lVar9 = *(long *)(param_1 + 0x218);
      lVar16 = *(long *)(param_1 + 0x220) - lVar9 >> 1;
      uVar17 = lVar16 * -0x5555555555555555;
      uVar13 = (ulong)((int)uVar17 + 1);
      if (uVar17 < uVar13) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  (this_00,uVar13 + lVar16 * 0x5555555555555555);
        lVar9 = *(long *)(param_1 + 0x218);
      }
      else if (uVar13 < uVar17) {
        *(ulong *)(param_1 + 0x220) = lVar9 + uVar13 * 6;
      }
      iVar5 = local_a8[1];
      rVar4 = param_1[0x230];
      puVar3 = (undefined2 *)(lVar9 + (long)(int)uVar17 * 6);
      uVar15 = (undefined2)iVar6;
      *puVar3 = uVar15;
      uVar10 = (undefined2)iVar7;
      puVar3[1] = uVar10;
      puVar3[2] = (short)iVar8;
      if (rVar4 == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  (this_00,(vector *)(*(long *)(param_1 + 0xb0) + 0x218));
        lVar9 = *(long *)(param_1 + 0x218);
        param_1[0x230] = (rglMesh)0x1;
      }
      lVar16 = *(long *)(param_1 + 0x220) - lVar9 >> 1;
      uVar17 = lVar16 * -0x5555555555555555;
      uVar13 = (ulong)((int)uVar17 + 1);
      if (uVar17 < uVar13) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  (this_00,uVar13 + lVar16 * 0x5555555555555555);
        lVar9 = *(long *)(param_1 + 0x218);
      }
      else if (uVar13 < uVar17) {
        *(ulong *)(param_1 + 0x220) = lVar9 + uVar13 * 6;
      }
      iVar6 = local_a8[2];
      rVar4 = param_1[0x230];
      puVar3 = (undefined2 *)(lVar9 + (long)(int)uVar17 * 6);
      puVar3[1] = (short)iVar8;
      *puVar3 = uVar15;
      puVar3[2] = (short)iVar5;
      if (rVar4 == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  (this_00,(vector *)(*(long *)(param_1 + 0xb0) + 0x218));
        lVar9 = *(long *)(param_1 + 0x218);
        param_1[0x230] = (rglMesh)0x1;
      }
      lVar16 = *(long *)(param_1 + 0x220) - lVar9 >> 1;
      uVar17 = lVar16 * -0x5555555555555555;
      uVar13 = (ulong)((int)uVar17 + 1);
      if (uVar17 < uVar13) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  (this_00,uVar13 + lVar16 * 0x5555555555555555);
        lVar9 = *(long *)(param_1 + 0x218);
      }
      else if (uVar13 < uVar17) {
        *(ulong *)(param_1 + 0x220) = lVar9 + uVar13 * 6;
      }
      iVar5 = local_a8[5];
      rVar4 = param_1[0x230];
      puVar3 = (undefined2 *)(lVar9 + (long)(int)uVar17 * 6);
      *puVar3 = uVar15;
      puVar3[1] = (short)iVar6;
      puVar3[2] = uVar10;
      if (rVar4 == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  (this_00,(vector *)(*(long *)(param_1 + 0xb0) + 0x218));
        lVar9 = *(long *)(param_1 + 0x218);
        param_1[0x230] = (rglMesh)0x1;
      }
      lVar16 = *(long *)(param_1 + 0x220) - lVar9 >> 1;
      uVar17 = lVar16 * -0x5555555555555555;
      uVar13 = (ulong)((int)uVar17 + 1);
      if (uVar17 < uVar13) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  (this_00,uVar13 + lVar16 * 0x5555555555555555);
        lVar9 = *(long *)(param_1 + 0x218);
      }
      else if (uVar13 < uVar17) {
        *(ulong *)(param_1 + 0x220) = lVar9 + uVar13 * 6;
      }
      puVar3 = (undefined2 *)(lVar9 + (long)(int)uVar17 * 6);
      *puVar3 = (short)iVar6;
      puVar3[1] = (short)iVar5;
      puVar3[2] = uVar10;
      local_e8 = (long *)*local_e8;
    } while (local_e8 != (long *)0x0);
  }
  lVar9 = *(long *)(in_FS_OFFSET + 0x28);
  param_1[0x2ec] = (rglMesh)0x1;
  param_1[0x2cc] = (rglMesh)0x1;
  if (local_40[0] != lVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

