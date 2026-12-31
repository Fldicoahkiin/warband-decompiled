// rglAI_mesh::build_face_mesh(rglMesh&)  Linux 0x10135e0

/* rglAI_mesh::build_face_mesh(rglMesh&) */

void __thiscall rglAI_mesh::build_face_mesh(rglAI_mesh *this,rglMesh *param_1)

{
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_00;
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  rglMesh rVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  float *pfVar16;
  ulong uVar17;
  ulong uVar18;
  undefined2 uVar19;
  long *plVar20;
  int *piVar21;
  undefined2 uVar22;
  int iVar23;
  long in_FS_OFFSET;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  int local_e8 [4];
  float local_d8;
  float fStack_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglMesh::clear(param_1);
  rglString::operator=((rglString *)(param_1 + 8),"AI_face_mesh");
  lVar14 = *(long *)(this + 0x88);
  if (lVar14 != 0) {
    this_00 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(param_1 + 0x218);
    do {
      iVar15 = *(int *)(lVar14 + 0x70);
      if (0 < iVar15) {
        fVar30 = 0.0;
        lVar11 = 0;
        fVar24 = 0.0;
        fVar31 = 0.0;
        do {
          lVar12 = *(long *)(lVar14 + 0x50 + lVar11 * 8);
          lVar11 = lVar11 + 1;
          fVar31 = fVar31 + *(float *)(lVar12 + 8);
          fVar30 = fVar30 + *(float *)(lVar12 + 0xc);
          fVar24 = fVar24 + *(float *)(lVar12 + 0x10);
        } while ((int)lVar11 < iVar15);
        plVar20 = (long *)(lVar14 + 0x50);
        iVar23 = 0;
        fVar29 = 1.0 / (float)iVar15;
        pfVar16 = &local_d8;
        do {
          lVar11 = *plVar20;
          fVar27 = fVar30 * fVar29 - *(float *)(lVar11 + 0xc);
          fVar32 = fVar31 * fVar29 - *(float *)(lVar11 + 8);
          fVar26 = fVar29 * fVar24 - *(float *)(lVar11 + 0x10);
          fVar25 = fVar27 * fVar27 + fVar32 * fVar32 + fVar26 * fVar26;
          fVar28 = SQRT(fVar25);
          if (NAN(fVar28)) {
            fVar28 = sqrtf(fVar25);
            lVar11 = *plVar20;
          }
          if (1e-10 < fVar28) {
            fVar28 = 1.0 / fVar28;
            fVar26 = fVar26 * fVar28 * 0.1;
            fVar27 = fVar27 * fVar28 * 0.1;
            fVar25 = fVar28 * fVar32 * 0.1;
          }
          else {
            fVar27 = 0.1;
            fVar25 = 0.0;
            fVar26 = 0.0;
          }
          iVar23 = iVar23 + 1;
          plVar20 = plVar20 + 1;
          fVar28 = *(float *)(lVar11 + 0xc);
          fVar32 = *(float *)(lVar11 + 8);
          pfVar16[2] = fVar26 + *(float *)(lVar11 + 0x10);
          pfVar16[1] = fVar27 + fVar28;
          *pfVar16 = fVar25 + fVar32;
          pfVar16 = pfVar16 + 3;
        } while (iVar23 < *(int *)(lVar14 + 0x70));
      }
      fVar30 = (local_c8 - fStack_d4) * (local_b8 - local_d0) -
               (local_c4 - local_d0) * (local_bc - fStack_d4);
      fVar25 = (local_c4 - local_d0) * (local_c0 - local_d8) -
               (local_b8 - local_d0) * (local_cc - local_d8);
      fVar29 = (local_cc - local_d8) * (local_bc - fStack_d4) -
               (local_c0 - local_d8) * (local_c8 - fStack_d4);
      fVar24 = fVar25 * fVar25 + fVar30 * fVar30 + fVar29 * fVar29;
      fVar31 = SQRT(fVar24);
      if (NAN(fVar31)) {
        fVar31 = sqrtf(fVar24);
      }
      if (1e-10 < fVar31) {
        fVar31 = 1.0 / fVar31;
        fVar30 = fVar30 * fVar31;
        fVar25 = fVar25 * fVar31;
        fVar29 = fVar29 * fVar31;
        if (*(int *)(this + 0xa8) == 2) goto LAB_01013eb2;
LAB_0101381e:
        fVar24 = 0.9;
        iVar15 = 0x73;
        fVar28 = 0.9;
        fVar31 = fVar28;
      }
      else {
        fVar29 = 0.0;
        fVar25 = 1.0;
        fVar30 = 0.0;
        if (*(int *)(this + 0xa8) != 2) goto LAB_0101381e;
LAB_01013eb2:
        iVar15 = 0xb3;
        fVar24 = 0.4;
        if (*(char *)(lVar14 + 0x9c) == '\0') {
          fVar28 = 0.9;
          fVar31 = 1.0;
        }
        else {
          fVar28 = 0.5;
          fVar31 = 1.0;
        }
      }
      if (*(char *)(lVar14 + 0xa4) == '\0') {
        if ((int)*(uint *)(lVar14 + 0xa0) % 2 == 1) {
          fVar31 = fVar31 * 0.5;
          fVar28 = fVar28 * 1.5;
          fVar24 = fVar24 * 1.5;
        }
        else if ((*(uint *)(lVar14 + 0xa0) & 1) == 0) {
          fVar31 = fVar31 * 1.5;
          fVar28 = fVar28 * 0.5;
          fVar24 = fVar24 * 0.5;
        }
      }
      else {
        uVar9 = *(uint *)(lVar14 + 0xa0);
        if (uVar9 != 0) {
          if ((int)uVar9 % 2 == 1) {
            fVar31 = fVar31 * 1.5;
            fVar28 = fVar28 * 0.5;
            fVar24 = fVar24 * 5.0;
          }
          else if ((uVar9 & 1) == 0) {
            fVar24 = fVar24 * 0.5;
            fVar31 = fVar31 * 1.5;
            fVar28 = fVar28 * 1.5;
          }
        }
      }
      fVar30 = (fVar25 * *(float *)(this + 0xd4) + fVar30 * *(float *)(this + 0xd0) +
                fVar29 * *(float *)(this + 0xd8) + 1.0) * 0.5;
      fVar29 = 1.0 - fVar30;
      uVar8 = (uint)(long)((fVar30 + fVar29 * 0.294) * fVar31 * 256.0);
      uVar9 = 0xff0000;
      if (uVar8 < 0xff) {
        uVar9 = uVar8 << 0x10;
      }
      uVar10 = (uint)(long)(fVar28 * (fVar29 * 0.0 + fVar30) * 256.0);
      uVar8 = 0xff00;
      if (uVar10 < 0xff) {
        uVar8 = uVar10 << 8;
      }
      uVar10 = (uint)(long)((fVar29 * 0.286 + fVar30) * fVar24 * 256.0);
      if (0xfe < uVar10) {
        uVar10 = 0xff;
      }
      if (0 < *(int *)(lVar14 + 0x70)) {
        piVar21 = local_e8;
        pfVar16 = &local_d8;
        iVar23 = 0;
        do {
          if (param_1[0x231] == (rglMesh)0x0) {
            FUN_00ff1820(param_1);
          }
          lVar11 = *(long *)(param_1 + 0x1e8);
          lVar12 = *(long *)(param_1 + 0x1f0) - lVar11 >> 3;
          uVar13 = lVar12 * -0x5555555555555555;
          uVar18 = (ulong)((int)uVar13 + 1);
          if (uVar13 < uVar18) {
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                      ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_1 + 0x1e8),
                       uVar18 + lVar12 * 0x5555555555555555);
            lVar11 = *(long *)(param_1 + 0x1e8);
          }
          else if (uVar18 < uVar13) {
            *(ulong *)(param_1 + 0x1f0) = lVar11 + uVar18 * 0x18;
          }
          rVar4 = param_1[0x231];
          uVar5 = *(undefined8 *)pfVar16;
          puVar1 = (undefined8 *)(lVar11 + (long)(int)uVar13 * 0x18);
          fVar24 = pfVar16[2];
          *puVar1 = uVar5;
          *(undefined8 *)((long)puVar1 + 0xc) = uVar5;
          *(float *)(puVar1 + 1) = fVar24;
          *(float *)((long)puVar1 + 0x14) = fVar24;
          if (rVar4 == (rglMesh)0x0) {
            FUN_00ff1820(param_1);
          }
          lVar11 = *(long *)(param_1 + 0x1b8);
          lVar12 = *(long *)(param_1 + 0x1c0) - lVar11 >> 3;
          uVar18 = lVar12 * -0x71c71c71c71c71c7;
          iVar7 = (int)uVar18;
          uVar17 = (ulong)(iVar7 + 1);
          if (uVar18 < uVar17) {
            std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                      ((vector<rglCorner,std::allocator<rglCorner>> *)(param_1 + 0x1b8),
                       uVar17 + lVar12 * 0x71c71c71c71c71c7);
            lVar11 = *(long *)(param_1 + 0x1b8);
          }
          else if (uVar17 < uVar18) {
            *(ulong *)(param_1 + 0x1c0) = lVar11 + uVar17 * 0x48;
          }
          *piVar21 = iVar7;
          iVar23 = iVar23 + 1;
          piVar21 = piVar21 + 1;
          pfVar16 = pfVar16 + 3;
          puVar2 = (undefined4 *)(lVar11 + (long)iVar7 * 0x48);
          *(short *)(puVar2 + 0xe) = (short)uVar13;
          puVar2[0xc] = 0x3d3851ec;
          puVar2[0xd] = 0x3e8ccccd;
          puVar2[0xf] = iVar15 << 0x18 | uVar9 | uVar8 | uVar10;
          puVar2[0x11] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          puVar2[0xb] = 0x3f800000;
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0x3f800000;
        } while (iVar23 < *(int *)(lVar14 + 0x70));
      }
      iVar7 = local_e8[2];
      iVar23 = local_e8[1];
      iVar15 = local_e8[0];
      if (param_1[0x230] == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  (this_00,(vector *)(*(long *)(param_1 + 0xb0) + 0x218));
        param_1[0x230] = (rglMesh)0x1;
      }
      lVar11 = *(long *)(param_1 + 0x218);
      lVar12 = *(long *)(param_1 + 0x220) - lVar11 >> 1;
      uVar13 = lVar12 * -0x5555555555555555;
      uVar18 = (ulong)((int)uVar13 + 1);
      if (uVar13 < uVar18) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  (this_00,uVar18 + lVar12 * 0x5555555555555555);
        lVar11 = *(long *)(param_1 + 0x218);
      }
      else if (uVar18 < uVar13) {
        *(ulong *)(param_1 + 0x220) = lVar11 + uVar18 * 6;
      }
      rVar4 = param_1[0x230];
      puVar3 = (undefined2 *)(lVar11 + (long)(int)uVar13 * 6);
      uVar22 = (undefined2)iVar15;
      *puVar3 = uVar22;
      puVar3[1] = (short)iVar23;
      uVar19 = (undefined2)iVar7;
      puVar3[2] = uVar19;
      if (rVar4 == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  (this_00,(vector *)(*(long *)(param_1 + 0xb0) + 0x218));
        lVar11 = *(long *)(param_1 + 0x218);
        param_1[0x230] = (rglMesh)0x1;
      }
      lVar12 = *(long *)(param_1 + 0x220) - lVar11 >> 1;
      uVar13 = lVar12 * -0x5555555555555555;
      uVar18 = (ulong)((int)uVar13 + 1);
      if (uVar13 < uVar18) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  (this_00,uVar18 + lVar12 * 0x5555555555555555);
        lVar11 = *(long *)(param_1 + 0x218);
      }
      else if (uVar18 < uVar13) {
        *(ulong *)(param_1 + 0x220) = lVar11 + uVar18 * 6;
      }
      iVar7 = local_e8[3];
      iVar15 = *(int *)(lVar14 + 0x70);
      puVar3 = (undefined2 *)(lVar11 + (long)(int)uVar13 * 6);
      *puVar3 = uVar22;
      puVar3[1] = uVar19;
      puVar3[2] = (short)iVar23;
      if (3 < iVar15) {
        if (param_1[0x230] == (rglMesh)0x0) {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                    (this_00,(vector *)(*(long *)(param_1 + 0xb0) + 0x218));
          lVar11 = *(long *)(param_1 + 0x218);
          param_1[0x230] = (rglMesh)0x1;
        }
        lVar12 = *(long *)(param_1 + 0x220) - lVar11 >> 1;
        uVar18 = lVar12 * -0x5555555555555555;
        uVar13 = (ulong)((int)uVar18 + 1);
        if (uVar18 < uVar13) {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                    (this_00,uVar13 + lVar12 * 0x5555555555555555);
          lVar11 = *(long *)(param_1 + 0x218);
        }
        else if (uVar13 < uVar18) {
          *(ulong *)(param_1 + 0x220) = lVar11 + uVar13 * 6;
        }
        rVar4 = param_1[0x230];
        puVar3 = (undefined2 *)(lVar11 + (long)(int)uVar18 * 6);
        *puVar3 = uVar22;
        puVar3[1] = uVar19;
        puVar3[2] = (short)iVar7;
        if (rVar4 == (rglMesh)0x0) {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                    (this_00,(vector *)(*(long *)(param_1 + 0xb0) + 0x218));
          lVar11 = *(long *)(param_1 + 0x218);
          param_1[0x230] = (rglMesh)0x1;
        }
        lVar12 = *(long *)(param_1 + 0x220) - lVar11 >> 1;
        uVar18 = lVar12 * -0x5555555555555555;
        uVar13 = (ulong)((int)uVar18 + 1);
        if (uVar18 < uVar13) {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                    (this_00,uVar13 + lVar12 * 0x5555555555555555);
          lVar11 = *(long *)(param_1 + 0x218);
        }
        else if (uVar13 < uVar18) {
          *(ulong *)(param_1 + 0x220) = lVar11 + uVar13 * 6;
        }
        puVar3 = (undefined2 *)(lVar11 + (long)(int)uVar18 * 6);
        *puVar3 = uVar22;
        puVar3[1] = (short)iVar7;
        puVar3[2] = uVar19;
      }
      lVar14 = *(long *)(lVar14 + 0x20);
    } while (lVar14 != 0);
  }
  if (rgl_rm._1432_8_ == 0) {
    rglString::rglString((rglString *)&local_d8,"ui_font");
                    /* try { // try from 0101415f to 01014163 has its CatchHandler @ 0101418e */
    rgl_rm._1432_8_ =
         rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
  }
  *(undefined8 *)(param_1 + 0x150) = rgl_rm._1432_8_;
  param_1[0x2ec] = (rglMesh)0x1;
  param_1[0x2cc] = (rglMesh)0x1;
  for (lVar14 = *(long *)(this + 0x88); lVar14 != 0; lVar14 = *(long *)(lVar14 + 0x20)) {
    while( true ) {
      lVar11 = *(long *)(lVar14 + 0x60);
      lVar12 = *(long *)(lVar14 + 0x50);
      lVar6 = *(long *)(lVar14 + 0x58);
      fVar26 = *(float *)(lVar11 + 0x10) - *(float *)(lVar12 + 0x10);
      fVar25 = *(float *)(lVar6 + 0x10) - *(float *)(lVar12 + 0x10);
      fVar29 = *(float *)(lVar11 + 0xc) - *(float *)(lVar12 + 0xc);
      fVar30 = *(float *)(lVar11 + 8) - *(float *)(lVar12 + 8);
      fVar24 = *(float *)(lVar6 + 0xc) - *(float *)(lVar12 + 0xc);
      fVar28 = *(float *)(lVar6 + 8) - *(float *)(lVar12 + 8);
      fVar31 = fVar29 * fVar28 - fVar30 * fVar24;
      fVar29 = fVar24 * fVar26 - fVar25 * fVar29;
      fVar24 = fVar30 * fVar25 - fVar28 * fVar26;
      *(float *)(lVar14 + 0x4c) = fVar31;
      *(float *)(lVar14 + 0x44) = fVar29;
      *(float *)(lVar14 + 0x48) = fVar24;
      fVar31 = fVar24 * fVar24 + fVar29 * fVar29 + fVar31 * fVar31;
      fVar24 = SQRT(fVar31);
      if (NAN(fVar24)) {
        fVar24 = sqrtf(fVar31);
      }
      if (fVar24 <= 1e-10) break;
      fVar24 = 1.0 / fVar24;
      *(float *)(lVar14 + 0x44) = *(float *)(lVar14 + 0x44) * fVar24;
      *(float *)(lVar14 + 0x4c) = fVar24 * *(float *)(lVar14 + 0x4c);
      *(float *)(lVar14 + 0x48) = *(float *)(lVar14 + 0x48) * fVar24;
      lVar14 = *(long *)(lVar14 + 0x20);
      if (lVar14 == 0) goto LAB_01013e0d;
    }
    *(undefined4 *)(lVar14 + 0x44) = 0;
    *(undefined4 *)(lVar14 + 0x48) = 0x3f800000;
    *(undefined4 *)(lVar14 + 0x4c) = 0;
  }
LAB_01013e0d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

