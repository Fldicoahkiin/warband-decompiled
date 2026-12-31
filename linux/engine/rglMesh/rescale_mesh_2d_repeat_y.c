// rglMesh::rescale_mesh_2d_repeat_y(rglVec2 const&, rglVec2 const&, float const&, int const&)  Linux 0xe0ec60

/* rglMesh::rescale_mesh_2d_repeat_y(rglVec2 const&, rglVec2 const&, float const&, int const&) */

void __thiscall
rglMesh::rescale_mesh_2d_repeat_y
          (rglMesh *this,rglVec2 *param_1,rglVec2 *param_2,float *param_3,int *param_4)

{
  vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *this_00;
  vector<rglCorner,std::allocator<rglCorner>> *this_01;
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_02;
  undefined4 *puVar1;
  undefined2 *puVar2;
  rglMesh rVar3;
  float *pfVar4;
  float *pfVar5;
  bool bVar6;
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long in_FS_OFFSET;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_120;
  float local_118;
  float local_f8;
  float local_ec;
  float local_d8;
  uint local_ac;
  float local_a8;
  float local_a4;
  float local_98;
  float local_94;
  float local_88;
  float local_84;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_58;
  float local_54;
  undefined4 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x231] == (rglMesh)0x0) {
    FUN_00e0d230();
  }
  pfVar4 = *(float **)(this + 0x1e8);
  pfVar5 = *(float **)(this + 0x1f0);
  if (pfVar4 != pfVar5) {
    fVar23 = 0.0;
    fVar24 = 0.0;
    pfVar7 = pfVar4;
    fVar21 = 0.0;
    fVar20 = 0.0;
    do {
      fVar19 = *pfVar7;
      pfVar8 = pfVar7 + 6;
      fVar25 = fVar19;
      if (fVar21 <= fVar19) {
        fVar25 = fVar21;
      }
      if (fVar19 <= fVar24) {
        fVar19 = fVar24;
      }
      fVar24 = fVar19;
      fVar21 = pfVar7[1];
      fVar19 = fVar21;
      if (fVar20 <= fVar21) {
        fVar19 = fVar20;
      }
      if (fVar21 <= fVar23) {
        fVar21 = fVar23;
      }
      fVar23 = fVar21;
      pfVar7 = pfVar8;
      fVar21 = fVar25;
      fVar20 = fVar19;
    } while (pfVar5 != pfVar8);
    fVar24 = fVar24 - fVar25;
    fVar23 = fVar23 - fVar19;
    if (fVar24 != 0.0) {
      bVar6 = fVar24 == 0.0;
      if (fVar23 == 0.0) {
        bVar6 = !NAN(fVar23);
      }
      if (!bVar6) {
        lVar11 = *(long *)(this + 0x1b8);
        lVar17 = *(long *)(this + 0x1c0);
        fVar20 = (*(float *)param_2 - *(float *)param_1) / fVar24;
        fVar21 = *(float *)(param_1 + 4);
        if (lVar11 == lVar17) {
          local_d8 = -2000.0;
          local_f8 = -2000.0;
          local_118 = -1000.0;
          local_120 = 1000.0;
        }
        else {
          local_d8 = -1000.0;
          local_118 = 1000.0;
          local_f8 = -1000.0;
          local_120 = 1000.0;
          lVar9 = lVar11;
          do {
            fVar19 = *(float *)(lVar9 + 0x30);
            lVar10 = lVar9 + 0x48;
            if (local_f8 <= fVar19) {
              local_f8 = fVar19;
            }
            if (fVar19 <= local_120) {
              local_120 = fVar19;
            }
            fVar19 = *(float *)(lVar9 + 0x34);
            if (fVar19 <= local_118) {
              local_118 = fVar19;
            }
            if (local_d8 <= fVar19) {
              local_d8 = fVar19;
            }
            lVar9 = lVar10;
          } while (lVar10 != lVar17);
          local_d8 = local_d8 - local_118;
          local_f8 = local_f8 - local_120;
          local_118 = local_118 + local_d8;
        }
        if ((*(long *)(this + 0x1d8) - *(long *)(this + 0x1d0) >> 2) * -0x3333333333333333 != 0) {
          *(long *)(this + 0x1d8) = *(long *)(this + 0x1d0);
        }
        if (((long)pfVar5 - (long)pfVar4 >> 3) * -0x5555555555555555 != 0) {
          *(float **)(this + 0x1f0) = pfVar4;
        }
        if ((*(long *)(this + 0x220) - *(long *)(this + 0x218) >> 1) * -0x5555555555555555 != 0) {
          *(long *)(this + 0x220) = *(long *)(this + 0x218);
        }
        if ((lVar17 - lVar11 >> 3) * -0x71c71c71c71c71c7 != 0) {
          *(long *)(this + 0x1c0) = lVar11;
        }
        lVar11 = *(long *)(this + 0x208);
        lVar17 = *(long *)(this + 0x200);
        lVar9 = lVar17;
        if (lVar11 - lVar17 >> 5 != 0) {
          for (; lVar9 != lVar11; lVar9 = lVar9 + 0x20) {
            if (*(void **)(lVar9 + 8) != (void *)0x0) {
              ::operator_delete(*(void **)(lVar9 + 8));
            }
          }
          *(long *)(this + 0x208) = lVar17;
        }
        local_ec = 0.0;
        this_00 = (vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8);
        this_01 = (vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8);
        this_02 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218);
        fVar19 = *(float *)(param_2 + 4);
        while (fVar21 < fVar19) {
          fVar25 = fVar23 * fVar20 + fVar21;
          if (fVar19 < fVar25) {
            local_ec = (local_f8 * (fVar19 - fVar21)) / (fVar23 * fVar20);
            fVar25 = *(float *)param_1;
            if (this[0x231] == (rglMesh)0x0) {
              FUN_00e0d230(this);
            }
            lVar11 = *(long *)(this + 0x1e8);
            lVar17 = *(long *)(this + 0x1f0) - lVar11 >> 3;
            uVar18 = lVar17 * -0x5555555555555555;
            uVar12 = (ulong)((int)uVar18 + 1);
            if (uVar18 < uVar12) {
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                        (this_00,uVar12 + lVar17 * 0x5555555555555555);
              lVar11 = *(long *)(this + 0x1e8);
            }
            else if (uVar12 < uVar18) {
              *(ulong *)(this + 0x1f0) = lVar11 + uVar12 * 0x18;
            }
            rVar3 = this[0x231];
            fVar24 = fVar24 * fVar20 + fVar25;
            pfVar4 = (float *)(lVar11 + (long)(int)uVar18 * 0x18);
            *pfVar4 = fVar25;
            pfVar4[2] = 0.0;
            pfVar4[5] = 0.0;
            pfVar4[1] = fVar21;
            pfVar4[3] = fVar25;
            pfVar4[4] = fVar21;
            if (rVar3 == (rglMesh)0x0) {
              FUN_00e0d230(this);
              lVar11 = *(long *)(this + 0x1e8);
            }
            lVar17 = *(long *)(this + 0x1f0) - lVar11 >> 3;
            uVar15 = lVar17 * -0x5555555555555555;
            uVar12 = (ulong)((int)uVar15 + 1);
            if (uVar15 < uVar12) {
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                        (this_00,uVar12 + lVar17 * 0x5555555555555555);
              lVar11 = *(long *)(this + 0x1e8);
            }
            else if (uVar12 < uVar15) {
              *(ulong *)(this + 0x1f0) = lVar11 + uVar12 * 0x18;
            }
            rVar3 = this[0x231];
            pfVar4 = (float *)(lVar11 + (long)(int)uVar15 * 0x18);
            pfVar4[1] = fVar21;
            pfVar4[2] = 0.0;
            pfVar4[5] = 0.0;
            pfVar4[4] = fVar21;
            fVar21 = fVar21 + (fVar19 - fVar21);
            *pfVar4 = fVar24;
            pfVar4[3] = fVar24;
            if (rVar3 == (rglMesh)0x0) {
              FUN_00e0d230(this);
              lVar11 = *(long *)(this + 0x1e8);
            }
            lVar17 = *(long *)(this + 0x1f0) - lVar11 >> 3;
            uVar16 = lVar17 * -0x5555555555555555;
            uVar12 = (ulong)((int)uVar16 + 1);
            if (uVar16 < uVar12) {
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                        (this_00,uVar12 + lVar17 * 0x5555555555555555);
              lVar11 = *(long *)(this + 0x1e8);
            }
            else if (uVar12 < uVar16) {
              *(ulong *)(this + 0x1f0) = lVar11 + uVar12 * 0x18;
            }
            rVar3 = this[0x231];
            pfVar4 = (float *)(lVar11 + (long)(int)uVar16 * 0x18);
            *pfVar4 = fVar24;
            pfVar4[2] = 0.0;
            pfVar4[5] = 0.0;
            pfVar4[1] = fVar21;
            pfVar4[3] = fVar24;
            pfVar4[4] = fVar21;
            if (rVar3 == (rglMesh)0x0) {
              FUN_00e0d230(this);
              lVar11 = *(long *)(this + 0x1e8);
            }
            lVar17 = *(long *)(this + 0x1f0) - lVar11 >> 3;
            uVar12 = lVar17 * -0x5555555555555555;
            uVar13 = (ulong)((int)uVar12 + 1);
            if (uVar12 < uVar13) {
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                        (this_00,uVar13 + lVar17 * 0x5555555555555555);
              lVar11 = *(long *)(this + 0x1e8);
            }
            else if (uVar13 < uVar12) {
              *(ulong *)(this + 0x1f0) = lVar11 + uVar13 * 0x18;
            }
            rVar3 = this[0x231];
            pfVar4 = (float *)(lVar11 + (long)(int)uVar12 * 0x18);
            *pfVar4 = fVar25;
            pfVar4[2] = 0.0;
            pfVar4[5] = 0.0;
            pfVar4[1] = fVar21;
            pfVar4[3] = fVar25;
            pfVar4[4] = fVar21;
            if (rVar3 == (rglMesh)0x0) {
              FUN_00e0d230(this);
            }
            lVar11 = *(long *)(this + 0x1b8);
            lVar17 = *(long *)(this + 0x1c0) - lVar11 >> 3;
            uVar14 = lVar17 * -0x71c71c71c71c71c7;
            uVar13 = (ulong)((int)uVar14 + 1);
            if (uVar14 < uVar13) {
              std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                        (this_01,uVar13 + lVar17 * 0x71c71c71c71c71c7);
              lVar11 = *(long *)(this + 0x1b8);
            }
            else if (uVar13 < uVar14) {
              *(ulong *)(this + 0x1c0) = lVar11 + uVar13 * 0x48;
            }
            rVar3 = this[0x231];
            puVar1 = (undefined4 *)(lVar11 + (long)(int)uVar14 * 0x48);
            *(short *)(puVar1 + 0xe) = (short)uVar18;
            puVar1[0xc] = local_120;
            puVar1[0xf] = 0xffffffff;
            puVar1[0xd] = local_118;
            puVar1[0x11] = 0;
            puVar1[9] = 0;
            puVar1[10] = 0;
            puVar1[0xb] = 0x3f800000;
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0x3f800000;
            if (rVar3 == (rglMesh)0x0) {
              FUN_00e0d230(this);
              lVar11 = *(long *)(this + 0x1b8);
            }
            lVar17 = *(long *)(this + 0x1c0) - lVar11 >> 3;
            uVar13 = lVar17 * -0x71c71c71c71c71c7;
            uVar18 = (ulong)((int)uVar13 + 1);
            if (uVar13 < uVar18) {
              std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                        (this_01,uVar18 + lVar17 * 0x71c71c71c71c71c7);
              lVar11 = *(long *)(this + 0x1b8);
            }
            else if (uVar18 < uVar13) {
              *(ulong *)(this + 0x1c0) = lVar11 + uVar18 * 0x48;
            }
            rVar3 = this[0x231];
            puVar1 = (undefined4 *)(lVar11 + (long)(int)uVar13 * 0x48);
            *(short *)(puVar1 + 0xe) = (short)uVar15;
            puVar1[0xc] = local_120;
            puVar1[0xf] = 0xffffffff;
            puVar1[0xd] = local_118 - local_d8;
            puVar1[0x11] = 0;
            puVar1[9] = 0;
            puVar1[10] = 0;
            puVar1[0xb] = 0x3f800000;
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0x3f800000;
            if (rVar3 == (rglMesh)0x0) {
              FUN_00e0d230(this);
              lVar11 = *(long *)(this + 0x1b8);
            }
            lVar17 = *(long *)(this + 0x1c0) - lVar11 >> 3;
            uVar15 = lVar17 * -0x71c71c71c71c71c7;
            uVar18 = (ulong)((int)uVar15 + 1);
            if (uVar15 < uVar18) {
              std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                        (this_01,uVar18 + lVar17 * 0x71c71c71c71c71c7);
              lVar11 = *(long *)(this + 0x1b8);
            }
            else if (uVar18 < uVar15) {
              *(ulong *)(this + 0x1c0) = lVar11 + uVar18 * 0x48;
            }
            rVar3 = this[0x231];
            puVar1 = (undefined4 *)(lVar11 + (long)(int)uVar15 * 0x48);
            *(short *)(puVar1 + 0xe) = (short)uVar16;
            puVar1[0xc] = local_ec + local_120;
            puVar1[0xf] = 0xffffffff;
            puVar1[0xd] = local_118 - local_d8;
            puVar1[0x11] = 0;
            puVar1[9] = 0;
            puVar1[10] = 0;
            puVar1[0xb] = 0x3f800000;
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0x3f800000;
            if (rVar3 == (rglMesh)0x0) {
              FUN_00e0d230(this);
              lVar11 = *(long *)(this + 0x1b8);
            }
            lVar17 = *(long *)(this + 0x1c0) - lVar11 >> 3;
            uVar16 = lVar17 * -0x71c71c71c71c71c7;
            uVar18 = (ulong)((int)uVar16 + 1);
            if (uVar16 < uVar18) {
              std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                        (this_01,uVar18 + lVar17 * 0x71c71c71c71c71c7);
              lVar11 = *(long *)(this + 0x1b8);
            }
            else if (uVar18 < uVar16) {
              *(ulong *)(this + 0x1c0) = lVar11 + uVar18 * 0x48;
            }
            rVar3 = this[0x230];
            puVar1 = (undefined4 *)(lVar11 + (long)(int)uVar16 * 0x48);
            *(short *)(puVar1 + 0xe) = (short)uVar12;
            puVar1[0xc] = local_ec + local_120;
            puVar1[0xf] = 0xffffffff;
            puVar1[0xd] = local_118;
            puVar1[0x11] = 0;
            puVar1[9] = 0;
            puVar1[10] = 0;
            puVar1[0xb] = 0x3f800000;
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0x3f800000;
            if (rVar3 == (rglMesh)0x0) {
              std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                        (this_02,(vector *)(*(long *)(this + 0xb0) + 0x218));
              this[0x230] = (rglMesh)0x1;
            }
            lVar11 = *(long *)(this + 0x218);
            lVar17 = *(long *)(this + 0x220) - lVar11 >> 1;
            uVar12 = lVar17 * -0x5555555555555555;
            uVar18 = (ulong)((int)uVar12 + 1);
            if (uVar12 < uVar18) {
              std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                        (this_02,uVar18 + lVar17 * 0x5555555555555555);
              lVar11 = *(long *)(this + 0x218);
            }
            else if (uVar18 < uVar12) {
              *(ulong *)(this + 0x220) = lVar11 + uVar18 * 6;
            }
            rVar3 = this[0x230];
            puVar2 = (undefined2 *)(lVar11 + (long)(int)uVar12 * 6);
            *puVar2 = (short)uVar14;
            puVar2[1] = (short)uVar13;
            puVar2[2] = (short)uVar15;
            if (rVar3 == (rglMesh)0x0) {
              std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                        (this_02,(vector *)(*(long *)(this + 0xb0) + 0x218));
              lVar11 = *(long *)(this + 0x218);
              this[0x230] = (rglMesh)0x1;
            }
            lVar17 = *(long *)(this + 0x220) - lVar11 >> 1;
            uVar12 = lVar17 * -0x5555555555555555;
            uVar18 = (ulong)((int)uVar12 + 1);
            if (uVar12 < uVar18) {
              std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                        (this_02,uVar18 + lVar17 * 0x5555555555555555);
              lVar11 = *(long *)(this + 0x218);
            }
            else if (uVar18 < uVar12) {
              *(ulong *)(this + 0x220) = lVar11 + uVar18 * 6;
            }
            puVar2 = (undefined2 *)(lVar11 + (long)(int)uVar12 * 6);
            puVar2[2] = (short)uVar16;
            *puVar2 = (short)uVar14;
            puVar2[1] = (short)uVar15;
            this[0x2cc] = (rglMesh)0x1;
            this[0x2ec] = (rglMesh)0x1;
            break;
          }
          fVar19 = *(float *)param_1;
          if (this[0x231] == (rglMesh)0x0) {
            FUN_00e0d230(this);
          }
          lVar11 = *(long *)(this + 0x1e8);
          lVar17 = *(long *)(this + 0x1f0) - lVar11 >> 3;
          uVar18 = lVar17 * -0x5555555555555555;
          uVar12 = (ulong)((int)uVar18 + 1);
          if (uVar18 < uVar12) {
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                      (this_00,uVar12 + lVar17 * 0x5555555555555555);
            lVar11 = *(long *)(this + 0x1e8);
          }
          else if (uVar12 < uVar18) {
            *(ulong *)(this + 0x1f0) = lVar11 + uVar12 * 0x18;
          }
          rVar3 = this[0x231];
          fVar22 = fVar24 * fVar20 + fVar19;
          pfVar4 = (float *)(lVar11 + (long)(int)uVar18 * 0x18);
          *pfVar4 = fVar19;
          pfVar4[2] = 0.0;
          pfVar4[5] = 0.0;
          pfVar4[1] = fVar21;
          pfVar4[3] = fVar19;
          pfVar4[4] = fVar21;
          if (rVar3 == (rglMesh)0x0) {
            FUN_00e0d230(this);
            lVar11 = *(long *)(this + 0x1e8);
          }
          lVar17 = *(long *)(this + 0x1f0) - lVar11 >> 3;
          uVar15 = lVar17 * -0x5555555555555555;
          uVar12 = (ulong)((int)uVar15 + 1);
          if (uVar15 < uVar12) {
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                      (this_00,uVar12 + lVar17 * 0x5555555555555555);
            lVar11 = *(long *)(this + 0x1e8);
          }
          else if (uVar12 < uVar15) {
            *(ulong *)(this + 0x1f0) = lVar11 + uVar12 * 0x18;
          }
          rVar3 = this[0x231];
          pfVar4 = (float *)(lVar11 + (long)(int)uVar15 * 0x18);
          *pfVar4 = fVar22;
          pfVar4[2] = 0.0;
          pfVar4[5] = 0.0;
          pfVar4[1] = fVar21;
          pfVar4[3] = fVar22;
          pfVar4[4] = fVar21;
          if (rVar3 == (rglMesh)0x0) {
            FUN_00e0d230(this);
            lVar11 = *(long *)(this + 0x1e8);
          }
          lVar17 = *(long *)(this + 0x1f0) - lVar11 >> 3;
          uVar16 = lVar17 * -0x5555555555555555;
          uVar12 = (ulong)((int)uVar16 + 1);
          if (uVar16 < uVar12) {
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                      (this_00,uVar12 + lVar17 * 0x5555555555555555);
            lVar11 = *(long *)(this + 0x1e8);
          }
          else if (uVar12 < uVar16) {
            *(ulong *)(this + 0x1f0) = lVar11 + uVar12 * 0x18;
          }
          rVar3 = this[0x231];
          pfVar4 = (float *)(lVar11 + (long)(int)uVar16 * 0x18);
          *pfVar4 = fVar22;
          pfVar4[2] = 0.0;
          pfVar4[5] = 0.0;
          pfVar4[1] = fVar25;
          pfVar4[3] = fVar22;
          pfVar4[4] = fVar25;
          if (rVar3 == (rglMesh)0x0) {
            FUN_00e0d230(this);
            lVar11 = *(long *)(this + 0x1e8);
          }
          lVar17 = *(long *)(this + 0x1f0) - lVar11 >> 3;
          uVar12 = lVar17 * -0x5555555555555555;
          uVar13 = (ulong)((int)uVar12 + 1);
          if (uVar12 < uVar13) {
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                      (this_00,uVar13 + lVar17 * 0x5555555555555555);
            lVar11 = *(long *)(this + 0x1e8);
          }
          else if (uVar13 < uVar12) {
            *(ulong *)(this + 0x1f0) = lVar11 + uVar13 * 0x18;
          }
          rVar3 = this[0x231];
          pfVar4 = (float *)(lVar11 + (long)(int)uVar12 * 0x18);
          *pfVar4 = fVar19;
          pfVar4[2] = 0.0;
          pfVar4[5] = 0.0;
          pfVar4[1] = fVar25;
          pfVar4[3] = fVar19;
          pfVar4[4] = fVar25;
          if (rVar3 == (rglMesh)0x0) {
            FUN_00e0d230(this);
          }
          lVar11 = *(long *)(this + 0x1b8);
          lVar17 = *(long *)(this + 0x1c0) - lVar11 >> 3;
          uVar14 = lVar17 * -0x71c71c71c71c71c7;
          uVar13 = (ulong)((int)uVar14 + 1);
          if (uVar14 < uVar13) {
            std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                      (this_01,uVar13 + lVar17 * 0x71c71c71c71c71c7);
            lVar11 = *(long *)(this + 0x1b8);
          }
          else if (uVar13 < uVar14) {
            *(ulong *)(this + 0x1c0) = lVar11 + uVar13 * 0x48;
          }
          rVar3 = this[0x231];
          puVar1 = (undefined4 *)(lVar11 + (long)(int)uVar14 * 0x48);
          *(short *)(puVar1 + 0xe) = (short)uVar18;
          puVar1[0xc] = local_120;
          puVar1[0xf] = 0xffffffff;
          puVar1[0xd] = local_118;
          puVar1[0x11] = 0;
          puVar1[9] = 0;
          puVar1[10] = 0;
          puVar1[0xb] = 0x3f800000;
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0x3f800000;
          if (rVar3 == (rglMesh)0x0) {
            FUN_00e0d230(this);
            lVar11 = *(long *)(this + 0x1b8);
          }
          lVar17 = *(long *)(this + 0x1c0) - lVar11 >> 3;
          uVar13 = lVar17 * -0x71c71c71c71c71c7;
          uVar18 = (ulong)((int)uVar13 + 1);
          if (uVar13 < uVar18) {
            std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                      (this_01,uVar18 + lVar17 * 0x71c71c71c71c71c7);
            lVar11 = *(long *)(this + 0x1b8);
          }
          else if (uVar18 < uVar13) {
            *(ulong *)(this + 0x1c0) = lVar11 + uVar18 * 0x48;
          }
          rVar3 = this[0x231];
          puVar1 = (undefined4 *)(lVar11 + (long)(int)uVar13 * 0x48);
          *(short *)(puVar1 + 0xe) = (short)uVar15;
          puVar1[0xc] = local_120;
          puVar1[0xf] = 0xffffffff;
          puVar1[0xd] = local_118 - local_d8;
          puVar1[0x11] = 0;
          puVar1[9] = 0;
          puVar1[10] = 0;
          puVar1[0xb] = 0x3f800000;
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0x3f800000;
          if (rVar3 == (rglMesh)0x0) {
            FUN_00e0d230(this);
            lVar11 = *(long *)(this + 0x1b8);
          }
          lVar17 = *(long *)(this + 0x1c0) - lVar11 >> 3;
          uVar15 = lVar17 * -0x71c71c71c71c71c7;
          uVar18 = (ulong)((int)uVar15 + 1);
          if (uVar15 < uVar18) {
            std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                      (this_01,uVar18 + lVar17 * 0x71c71c71c71c71c7);
            lVar11 = *(long *)(this + 0x1b8);
          }
          else if (uVar18 < uVar15) {
            *(ulong *)(this + 0x1c0) = lVar11 + uVar18 * 0x48;
          }
          rVar3 = this[0x231];
          puVar1 = (undefined4 *)(lVar11 + (long)(int)uVar15 * 0x48);
          *(short *)(puVar1 + 0xe) = (short)uVar16;
          puVar1[0xc] = local_f8 + local_120;
          puVar1[0xf] = 0xffffffff;
          puVar1[0xd] = local_118 - local_d8;
          puVar1[0x11] = 0;
          puVar1[9] = 0;
          puVar1[10] = 0;
          puVar1[0xb] = 0x3f800000;
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0x3f800000;
          if (rVar3 == (rglMesh)0x0) {
            FUN_00e0d230(this);
            lVar11 = *(long *)(this + 0x1b8);
          }
          lVar17 = *(long *)(this + 0x1c0) - lVar11 >> 3;
          uVar16 = lVar17 * -0x71c71c71c71c71c7;
          uVar18 = (ulong)((int)uVar16 + 1);
          if (uVar16 < uVar18) {
            std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                      (this_01,uVar18 + lVar17 * 0x71c71c71c71c71c7);
            lVar11 = *(long *)(this + 0x1b8);
          }
          else if (uVar18 < uVar16) {
            *(ulong *)(this + 0x1c0) = lVar11 + uVar18 * 0x48;
          }
          rVar3 = this[0x230];
          puVar1 = (undefined4 *)(lVar11 + (long)(int)uVar16 * 0x48);
          *(short *)(puVar1 + 0xe) = (short)uVar12;
          puVar1[0xc] = local_f8 + local_120;
          puVar1[0xf] = 0xffffffff;
          puVar1[0xd] = local_118;
          puVar1[0x11] = 0;
          puVar1[9] = 0;
          puVar1[10] = 0;
          puVar1[0xb] = 0x3f800000;
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0x3f800000;
          if (rVar3 == (rglMesh)0x0) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                      (this_02,(vector *)(*(long *)(this + 0xb0) + 0x218));
            this[0x230] = (rglMesh)0x1;
          }
          lVar11 = *(long *)(this + 0x218);
          lVar17 = *(long *)(this + 0x220) - lVar11 >> 1;
          uVar12 = lVar17 * -0x5555555555555555;
          uVar18 = (ulong)((int)uVar12 + 1);
          if (uVar12 < uVar18) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                      (this_02,uVar18 + lVar17 * 0x5555555555555555);
            lVar11 = *(long *)(this + 0x218);
          }
          else if (uVar18 < uVar12) {
            *(ulong *)(this + 0x220) = lVar11 + uVar18 * 6;
          }
          rVar3 = this[0x230];
          puVar2 = (undefined2 *)(lVar11 + (long)(int)uVar12 * 6);
          *puVar2 = (short)uVar14;
          puVar2[1] = (short)uVar13;
          puVar2[2] = (short)uVar15;
          if (rVar3 == (rglMesh)0x0) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                      (this_02,(vector *)(*(long *)(this + 0xb0) + 0x218));
            lVar11 = *(long *)(this + 0x218);
            this[0x230] = (rglMesh)0x1;
          }
          lVar17 = *(long *)(this + 0x220) - lVar11 >> 1;
          uVar12 = lVar17 * -0x5555555555555555;
          uVar18 = (ulong)((int)uVar12 + 1);
          if (uVar12 < uVar18) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                      (this_02,uVar18 + lVar17 * 0x5555555555555555);
            lVar11 = *(long *)(this + 0x218);
          }
          else if (uVar18 < uVar12) {
            *(ulong *)(this + 0x220) = lVar11 + uVar18 * 6;
          }
          puVar2 = (undefined2 *)(lVar11 + (long)(int)uVar12 * 6);
          puVar2[2] = (short)uVar16;
          *puVar2 = (short)uVar14;
          puVar2[1] = (short)uVar15;
          this[0x2cc] = (rglMesh)0x1;
          this[0x2ec] = (rglMesh)0x1;
          fVar21 = fVar25;
          fVar19 = *(float *)(param_2 + 4);
        }
        fVar24 = *param_3;
        if (0.0 < fVar24) {
          local_ac = 0xffffffff;
          if (*param_4 == 0) {
            local_98 = local_120 + local_f8;
            local_84 = local_118;
            local_50 = 0;
            local_94 = local_118 - local_d8;
            local_a4 = local_118;
            local_60 = 0;
            local_70 = 0;
            local_78 = *(float *)param_1;
            local_68 = fVar24 + local_78;
            local_a8 = (1.0 - fVar24 / (fVar23 * fVar20)) * local_f8 + local_120;
            local_64 = *(float *)(param_1 + 4);
            local_74 = local_64 - fVar24;
            local_88 = local_98;
            local_58 = local_78;
            local_54 = local_64;
            add_triangle(this,(rglTrueVec3 *)&local_78,(rglTrueVec3 *)&local_68,
                         (rglTrueVec3 *)&local_58,(rglVec2 *)&local_a8,(rglVec2 *)&local_98,
                         (rglVec2 *)&local_88,&local_ac);
            local_54 = *param_3;
            local_84 = local_118;
            local_88 = (local_54 / (fVar23 * fVar20)) * local_f8 + local_120 + local_ec;
            local_78 = *(float *)param_1;
            local_68 = local_54 + local_78;
            local_64 = *(float *)(param_2 + 4);
            local_54 = local_54 + local_64;
            local_58 = local_78;
          }
          else {
            local_98 = local_120 + local_f8;
            local_84 = local_118;
            local_50 = 0;
            local_60 = 0;
            fVar21 = local_118 - local_d8;
            local_70 = 0;
            local_78 = *(float *)param_2;
            local_a8 = (1.0 - fVar24 / (fVar23 * fVar20)) * local_f8 + local_120;
            local_58 = local_78 - fVar24;
            local_64 = *(float *)(param_1 + 4);
            local_74 = local_64 - fVar24;
            local_a4 = fVar21;
            local_94 = fVar21;
            local_88 = local_98;
            local_68 = local_78;
            local_54 = local_64;
            add_triangle(this,(rglTrueVec3 *)&local_78,(rglTrueVec3 *)&local_68,
                         (rglTrueVec3 *)&local_58,(rglVec2 *)&local_a8,(rglVec2 *)&local_98,
                         (rglVec2 *)&local_88,&local_ac);
            local_78 = *param_3;
            local_88 = local_f8 * (local_78 / (fVar23 * fVar20)) + local_120 + local_ec;
            local_64 = *(float *)(param_2 + 4);
            local_54 = local_78 + local_64;
            local_68 = *(float *)param_2;
            local_78 = local_68 - local_78;
            local_84 = fVar21;
            local_58 = local_68;
          }
          local_94 = local_118 - local_d8;
          local_a4 = local_118;
          local_a8 = local_120 + local_ec;
          local_50 = 0;
          local_60 = 0;
          local_ac = 0xffffffff;
          local_70 = 0;
          local_98 = local_a8;
          local_74 = local_64;
          add_triangle(this,(rglTrueVec3 *)&local_78,(rglTrueVec3 *)&local_68,
                       (rglTrueVec3 *)&local_58,(rglVec2 *)&local_a8,(rglVec2 *)&local_98,
                       (rglVec2 *)&local_88,&local_ac);
        }
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

