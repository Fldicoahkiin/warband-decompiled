// rglAI_mesh::build_vertex_mesh(rglMesh&)  Linux 0x1012e10

/* rglAI_mesh::build_vertex_mesh(rglMesh&) */

void __thiscall rglAI_mesh::build_vertex_mesh(rglAI_mesh *this,rglMesh *param_1)

{
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_00;
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  float fVar4;
  float fVar5;
  rglMesh rVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined2 uVar14;
  long *plVar15;
  float *pfVar16;
  undefined2 uVar17;
  ulong uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  int *piVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  long in_FS_OFFSET;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 local_bc;
  int local_88 [4];
  float local_78;
  float fStack_74;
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
  float afStack_48 [2];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(long *)(param_1 + 0x1d8) - *(long *)(param_1 + 0x1d0) >> 2) * -0x3333333333333333 != 0) {
    *(long *)(param_1 + 0x1d8) = *(long *)(param_1 + 0x1d0);
  }
  if ((*(long *)(param_1 + 0x1f0) - *(long *)(param_1 + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
    *(long *)(param_1 + 0x1f0) = *(long *)(param_1 + 0x1e8);
  }
  if ((*(long *)(param_1 + 0x220) - *(long *)(param_1 + 0x218) >> 1) * -0x5555555555555555 != 0) {
    *(long *)(param_1 + 0x220) = *(long *)(param_1 + 0x218);
  }
  if ((*(long *)(param_1 + 0x1c0) - *(long *)(param_1 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
    *(long *)(param_1 + 0x1c0) = *(long *)(param_1 + 0x1b8);
  }
  lVar13 = *(long *)(param_1 + 0x208);
  lVar23 = *(long *)(param_1 + 0x200);
  lVar9 = lVar23;
  if (lVar13 - lVar23 >> 5 != 0) {
    for (; lVar9 != lVar13; lVar9 = lVar9 + 0x20) {
      if (*(void **)(lVar9 + 8) != (void *)0x0) {
        ::operator_delete(*(void **)(lVar9 + 8));
      }
    }
    *(long *)(param_1 + 0x208) = lVar23;
  }
  rglString::operator=((rglString *)(param_1 + 8),"AI_vertex_mesh");
  plVar15 = *(long **)(this + 0x48);
  if (plVar15 != (long *)0x0) {
    this_00 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(param_1 + 0x218);
    do {
      if (*(int *)(this + 0xa8) == 0) {
        if (*(char *)((long)plVar15 + 0x14) == '\0') {
          fVar31 = 0.0476;
          local_bc = 0xaa4455dd;
          fVar30 = 0.28;
          fVar29 = -0.2072;
          fVar28 = -0.08428;
          fVar26 = 0.25004;
          fVar25 = 0.31164002;
          fVar27 = 0.02156;
          local_64 = -0.09324;
        }
        else {
          fVar31 = 0.068;
          local_bc = 0xaaff5555;
          fVar30 = 0.4;
          fVar29 = -0.296;
          fVar28 = -0.120400004;
          fVar26 = 0.3572;
          fVar25 = 0.44520003;
          fVar27 = 0.0308;
          local_64 = -0.1332;
        }
      }
      else {
        fVar31 = 0.034;
        local_bc = 0x77555577;
        fVar30 = 0.2;
        fVar29 = -0.148;
        fVar28 = -0.060200002;
        fVar26 = 0.1786;
        fVar25 = 0.22260001;
        fVar27 = 0.0154;
        local_64 = -0.0666;
      }
      fVar4 = *(float *)(plVar15 + 1);
      pfVar16 = &local_78;
      piVar21 = local_88;
      fVar5 = *(float *)((long)plVar15 + 0xc);
      local_64 = *(float *)(plVar15 + 2) + local_64;
      local_6c = fVar28 + fVar4;
      local_70 = fVar30 + *(float *)(plVar15 + 2);
      fStack_74 = fVar27 + fVar5;
      local_78 = fVar31 + fVar4;
      local_68 = fVar29 + fVar5;
      local_60 = fVar28 + fVar4;
      local_5c = fVar5 + fVar26;
      local_58 = local_64;
      local_54 = fVar4 + fVar25;
      local_50 = fVar27 + fVar5;
      local_4c = local_64;
      do {
        if (param_1[0x231] == (rglMesh)0x0) {
          FUN_00ff1820(param_1);
        }
        lVar13 = *(long *)(param_1 + 0x1e8);
        lVar23 = *(long *)(param_1 + 0x1f0) - lVar13 >> 3;
        uVar24 = lVar23 * -0x5555555555555555;
        uVar18 = (ulong)((int)uVar24 + 1);
        if (uVar24 < uVar18) {
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                    ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_1 + 0x1e8),
                     uVar18 + lVar23 * 0x5555555555555555);
          lVar13 = *(long *)(param_1 + 0x1e8);
        }
        else if (uVar18 < uVar24) {
          *(ulong *)(param_1 + 0x1f0) = lVar13 + uVar18 * 0x18;
        }
        rVar6 = param_1[0x231];
        uVar7 = *(undefined8 *)pfVar16;
        puVar1 = (undefined8 *)(lVar13 + (long)(int)uVar24 * 0x18);
        fVar25 = pfVar16[2];
        *puVar1 = uVar7;
        *(undefined8 *)((long)puVar1 + 0xc) = uVar7;
        *(float *)(puVar1 + 1) = fVar25;
        *(float *)((long)puVar1 + 0x14) = fVar25;
        if (rVar6 == (rglMesh)0x0) {
          FUN_00ff1820(param_1);
        }
        lVar13 = *(long *)(param_1 + 0x1b8);
        lVar23 = *(long *)(param_1 + 0x1c0) - lVar13 >> 3;
        uVar22 = lVar23 * -0x71c71c71c71c71c7;
        iVar8 = (int)uVar22;
        uVar18 = (ulong)(iVar8 + 1);
        if (uVar22 < uVar18) {
          std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                    ((vector<rglCorner,std::allocator<rglCorner>> *)(param_1 + 0x1b8),
                     uVar18 + lVar23 * 0x71c71c71c71c71c7);
          lVar13 = *(long *)(param_1 + 0x1b8);
        }
        else if (uVar18 < uVar22) {
          *(ulong *)(param_1 + 0x1c0) = lVar13 + uVar18 * 0x48;
        }
        *piVar21 = iVar8;
        iVar12 = local_88[3];
        iVar11 = local_88[1];
        iVar10 = local_88[0];
        pfVar16 = pfVar16 + 3;
        piVar21 = piVar21 + 1;
        puVar2 = (undefined4 *)(lVar13 + (long)iVar8 * 0x48);
        *(short *)(puVar2 + 0xe) = (short)uVar24;
        puVar2[0xc] = 0;
        puVar2[0xd] = 0;
        puVar2[0xf] = local_bc;
        puVar2[0x11] = 0;
        puVar2[9] = 0;
        puVar2[10] = 0;
        puVar2[0xb] = 0x3f800000;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0x3f800000;
      } while (afStack_48 != pfVar16);
      if (param_1[0x230] == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  (this_00,(vector *)(*(long *)(param_1 + 0xb0) + 0x218));
        param_1[0x230] = (rglMesh)0x1;
      }
      lVar13 = *(long *)(param_1 + 0x218);
      lVar23 = *(long *)(param_1 + 0x220) - lVar13 >> 1;
      uVar24 = lVar23 * -0x5555555555555555;
      uVar18 = (ulong)((int)uVar24 + 1);
      if (uVar24 < uVar18) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  (this_00,uVar18 + lVar23 * 0x5555555555555555);
        lVar13 = *(long *)(param_1 + 0x218);
      }
      else if (uVar18 < uVar24) {
        *(ulong *)(param_1 + 0x220) = lVar13 + uVar18 * 6;
      }
      iVar8 = local_88[2];
      rVar6 = param_1[0x230];
      puVar3 = (undefined2 *)(lVar13 + (long)(int)uVar24 * 6);
      uVar19 = (undefined2)iVar10;
      *puVar3 = uVar19;
      uVar20 = (undefined2)iVar11;
      puVar3[1] = uVar20;
      uVar17 = (undefined2)iVar12;
      puVar3[2] = uVar17;
      if (rVar6 == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  (this_00,(vector *)(*(long *)(param_1 + 0xb0) + 0x218));
        lVar13 = *(long *)(param_1 + 0x218);
        param_1[0x230] = (rglMesh)0x1;
      }
      lVar23 = *(long *)(param_1 + 0x220) - lVar13 >> 1;
      uVar18 = lVar23 * -0x5555555555555555;
      uVar24 = (ulong)((int)uVar18 + 1);
      if (uVar18 < uVar24) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  (this_00,uVar24 + lVar23 * 0x5555555555555555);
        lVar13 = *(long *)(param_1 + 0x218);
      }
      else if (uVar24 < uVar18) {
        *(ulong *)(param_1 + 0x220) = lVar13 + uVar24 * 6;
      }
      rVar6 = param_1[0x230];
      puVar3 = (undefined2 *)(lVar13 + (long)(int)uVar18 * 6);
      *puVar3 = uVar19;
      puVar3[1] = uVar17;
      uVar14 = (undefined2)iVar8;
      puVar3[2] = uVar14;
      if (rVar6 == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  (this_00,(vector *)(*(long *)(param_1 + 0xb0) + 0x218));
        lVar13 = *(long *)(param_1 + 0x218);
        param_1[0x230] = (rglMesh)0x1;
      }
      lVar23 = *(long *)(param_1 + 0x220) - lVar13 >> 1;
      uVar18 = lVar23 * -0x5555555555555555;
      uVar24 = (ulong)((int)uVar18 + 1);
      if (uVar18 < uVar24) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  (this_00,uVar24 + lVar23 * 0x5555555555555555);
        lVar13 = *(long *)(param_1 + 0x218);
      }
      else if (uVar24 < uVar18) {
        *(ulong *)(param_1 + 0x220) = lVar13 + uVar24 * 6;
      }
      rVar6 = param_1[0x230];
      puVar3 = (undefined2 *)(lVar13 + (long)(int)uVar18 * 6);
      *puVar3 = uVar19;
      puVar3[1] = uVar14;
      puVar3[2] = uVar20;
      if (rVar6 == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  (this_00,(vector *)(*(long *)(param_1 + 0xb0) + 0x218));
        lVar13 = *(long *)(param_1 + 0x218);
        param_1[0x230] = (rglMesh)0x1;
      }
      lVar23 = *(long *)(param_1 + 0x220) - lVar13 >> 1;
      uVar24 = lVar23 * -0x5555555555555555;
      uVar18 = (ulong)((int)uVar24 + 1);
      if (uVar24 < uVar18) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  (this_00,uVar18 + lVar23 * 0x5555555555555555);
        lVar13 = *(long *)(param_1 + 0x218);
      }
      else if (uVar18 < uVar24) {
        *(ulong *)(param_1 + 0x220) = lVar13 + uVar18 * 6;
      }
      plVar15 = (long *)*plVar15;
      puVar3 = (undefined2 *)(lVar13 + (long)(int)uVar24 * 6);
      *puVar3 = uVar20;
      puVar3[1] = uVar14;
      puVar3[2] = uVar17;
    } while (plVar15 != (long *)0x0);
  }
  lVar13 = *(long *)(in_FS_OFFSET + 0x28);
  param_1[0x2ec] = (rglMesh)0x1;
  param_1[0x2cc] = (rglMesh)0x1;
  if (local_40 != lVar13) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

