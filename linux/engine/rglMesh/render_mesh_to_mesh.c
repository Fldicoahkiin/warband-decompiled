// rglMesh::render_mesh_to_mesh(rglMesh const*, rglMatrix_frame const&)  Linux 0xe13800

/* rglMesh::render_mesh_to_mesh(rglMesh const*, rglMatrix_frame const&) */

void __thiscall
rglMesh::render_mesh_to_mesh(rglMesh *this,rglMesh *param_1,rglMatrix_frame *param_2)

{
  float *pfVar1;
  short *psVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  rglMesh rVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  undefined8 uVar11;
  short sVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  rglMesh *prVar16;
  void *pvVar17;
  ulong *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  uint uVar26;
  undefined8 *puVar27;
  ulong *puVar28;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *this_00;
  int iVar29;
  undefined8 *puVar30;
  ulong uVar31;
  long *plVar32;
  long in_FS_OFFSET;
  float fVar33;
  float fVar34;
  float fVar35;
  rglMesh *local_a8;
  short local_98;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
               (vector *)(*(long *)(this + 0xb0) + 0x218));
    rVar6 = this[0x231];
    this[0x230] = (rglMesh)0x1;
  }
  else {
    rVar6 = this[0x231];
  }
  if (rVar6 == (rglMesh)0x0) {
    FUN_00e0d230(this);
  }
  local_98 = (short)(*(long *)(this + 0x1f0) - *(long *)(this + 0x1e8) >> 3) * -0x5555;
  sVar12 = (short)(*(long *)(this + 0x1c0) - *(long *)(this + 0x1b8) >> 3) * -0x71c7;
  local_a8 = param_1;
  prVar16 = param_1;
  if (param_1[0x231] == (rglMesh)0x0) {
    do {
      prVar16 = *(rglMesh **)(prVar16 + 0xb0);
    } while (prVar16[0x231] == (rglMesh)0x0);
    do {
      local_a8 = *(rglMesh **)(local_a8 + 0xb0);
    } while (local_a8[0x231] == (rglMesh)0x0);
  }
  lVar20 = *(long *)(prVar16 + 0x1e8);
  uVar24 = 0;
  uVar3 = 0;
  if ((*(long *)(prVar16 + 0x1f0) - lVar20 >> 3) * -0x5555555555555555 != 0) {
    do {
      lVar20 = lVar20 + uVar24 * 0x18;
      fVar33 = *(float *)(lVar20 + 0xc);
      fVar4 = *(float *)(lVar20 + 0x10);
      fVar5 = *(float *)(lVar20 + 0x14);
      fVar34 = *(float *)(param_2 + 0x18) * fVar4 + *(float *)(param_2 + 8) * fVar33 +
               *(float *)(param_2 + 0x28) * fVar5 + *(float *)(param_2 + 0x38);
      fVar35 = *(float *)(param_2 + 0x14) * fVar4 + *(float *)(param_2 + 4) * fVar33 +
               *(float *)(param_2 + 0x24) * fVar5 + *(float *)(param_2 + 0x34);
      fVar33 = fVar5 * *(float *)(param_2 + 0x20) +
               fVar4 * *(float *)(param_2 + 0x10) + fVar33 * *(float *)param_2 +
               *(float *)(param_2 + 0x30);
      if (this[0x231] == (rglMesh)0x0) {
        std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                  ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
                   (vector *)(*(long *)(this + 0xb0) + 0x1b8));
        std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                  ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)(this + 0x1d0)
                   ,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                  ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8),
                   (vector *)(*(long *)(this + 0xb0) + 0x1e8));
        std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                  ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(this + 0x200),
                   (vector *)(*(long *)(this + 0xb0) + 0x200));
        lVar20 = *(long *)(this + 0xb0);
        *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar20 + 0x270);
        if (*(void **)(this + 0x268) != (void *)0x0) {
          operator_delete__(*(void **)(this + 0x268));
          *(undefined8 *)(this + 0x268) = 0;
        }
        puVar27 = *(undefined8 **)(this + 0x260);
        if (puVar27 != (undefined8 *)0x0) {
          puVar30 = puVar27 + puVar27[-1] * 6;
          if (puVar30 != puVar27) {
            do {
              puVar27 = puVar30 + -6;
              if ((void *)puVar30[-3] != (void *)0x0) {
                ::operator_delete((void *)puVar30[-3]);
              }
              if ((void *)*puVar27 != (void *)0x0) {
                ::operator_delete((void *)*puVar27);
              }
              puVar30 = puVar27;
            } while (*(undefined8 **)(this + 0x260) != puVar27);
          }
          operator_delete__(puVar27 + -1);
          *(undefined8 *)(this + 0x260) = 0;
        }
        if (*(int *)(lVar20 + 0x270) != 0) {
          if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) {
                    /* WARNING: Subroutine does not return */
            __cxa_throw_bad_array_new_length();
          }
          pvVar17 = operator_new__((long)*(int *)(this + 0x270) * 4);
          uVar31 = (ulong)*(int *)(this + 0x270);
          *(void **)(this + 0x268) = pvVar17;
          uVar24 = 0xffffffffffffffff;
          if (uVar31 < 0x2a8000000000001) {
            uVar24 = uVar31 * 0x30 + 8;
          }
          puVar18 = operator_new__(uVar24);
          puVar28 = puVar18 + 1;
          uVar24 = 0;
          *puVar18 = uVar31;
          puVar18 = puVar28;
          if (uVar31 != 0) {
            do {
              uVar24 = uVar24 + 1;
              *puVar18 = 0;
              puVar18[1] = 0;
              puVar18[2] = 0;
              puVar18[3] = 0;
              puVar18[4] = 0;
              puVar18[5] = 0;
              puVar18 = puVar18 + 6;
            } while (uVar31 != uVar24);
          }
          iVar10 = *(int *)(this + 0x270);
          *(ulong **)(this + 0x260) = puVar28;
          if (0 < iVar10) {
            lVar21 = 0;
            iVar29 = 0;
            while( true ) {
              plVar32 = (long *)(lVar21 + *(long *)(lVar20 + 0x260));
              this_00 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar28 + lVar21);
              lVar25 = *plVar32;
              lVar19 = *(long *)(this_00 + 8) - *(long *)this_00 >> 2;
              uVar24 = lVar19 * -0x5555555555555555;
              uVar31 = (plVar32[1] - lVar25 >> 2) * -0x5555555555555555;
              if (uVar24 < uVar31) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (this_00,uVar31 + lVar19 * 0x5555555555555555);
                lVar25 = *plVar32;
                uVar31 = (plVar32[1] - lVar25 >> 2) * -0x5555555555555555;
              }
              else if (uVar31 < uVar24) {
                *(long *)(this_00 + 8) = (plVar32[1] - lVar25) + *(long *)this_00;
                lVar25 = *plVar32;
                uVar31 = (plVar32[1] - lVar25 >> 2) * -0x5555555555555555;
              }
              if (uVar31 != 0) {
                lVar19 = *(long *)this_00;
                uVar24 = 0;
                do {
                  *(undefined8 *)(lVar19 + uVar24 * 0xc) = *(undefined8 *)(lVar25 + uVar24 * 0xc);
                  *(undefined4 *)(lVar19 + 8 + uVar24 * 0xc) =
                       *(undefined4 *)(lVar25 + 8 + uVar24 * 0xc);
                  uVar24 = (ulong)((int)uVar24 + 1);
                } while (uVar24 < uVar31);
              }
              lVar25 = plVar32[3];
              lVar19 = *(long *)(this_00 + 0x20) - *(long *)(this_00 + 0x18) >> 2;
              uVar31 = (plVar32[4] - lVar25 >> 2) * -0x5555555555555555;
              uVar24 = lVar19 * -0x5555555555555555;
              if (uVar24 < uVar31) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (this_00 + 0x18,uVar31 + lVar19 * 0x5555555555555555);
                lVar25 = plVar32[3];
                uVar31 = (plVar32[4] - lVar25 >> 2) * -0x5555555555555555;
              }
              else if (uVar31 < uVar24) {
                *(long *)(this_00 + 0x20) = (plVar32[4] - lVar25) + *(long *)(this_00 + 0x18);
                lVar25 = plVar32[3];
                uVar31 = (plVar32[4] - lVar25 >> 2) * -0x5555555555555555;
              }
              if (uVar31 != 0) {
                lVar19 = *(long *)(this_00 + 0x18);
                uVar24 = 0;
                do {
                  *(undefined8 *)(lVar19 + uVar24 * 0xc) = *(undefined8 *)(lVar25 + uVar24 * 0xc);
                  *(undefined4 *)(lVar19 + 8 + uVar24 * 0xc) =
                       *(undefined4 *)(lVar25 + 8 + uVar24 * 0xc);
                  uVar24 = (ulong)((int)uVar24 + 1);
                } while (uVar24 < uVar31);
              }
              iVar10 = *(int *)(this + 0x270);
              iVar29 = iVar29 + 1;
              lVar21 = lVar21 + 0x30;
              if (iVar10 <= iVar29) break;
              puVar28 = *(ulong **)(this + 0x260);
            }
          }
          memcpy(*(void **)(this + 0x268),*(void **)(lVar20 + 0x268),(long)iVar10 * 4);
        }
        this[0x231] = (rglMesh)0x1;
      }
      lVar21 = *(long *)(this + 0x1e8);
      lVar20 = *(long *)(this + 0x1f0) - lVar21 >> 3;
      uVar24 = lVar20 * -0x5555555555555555;
      uVar31 = (ulong)((int)uVar24 + 1);
      if (uVar24 < uVar31) {
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                  ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8),
                   uVar31 + lVar20 * 0x5555555555555555);
        lVar21 = *(long *)(this + 0x1e8);
      }
      else if (uVar31 < uVar24) {
        *(ulong *)(this + 0x1f0) = lVar21 + uVar31 * 0x18;
      }
      lVar20 = *(long *)(prVar16 + 0x1e8);
      pfVar1 = (float *)(lVar21 + (long)(int)uVar24 * 0x18);
      uVar3 = uVar3 + 1;
      uVar24 = (ulong)uVar3;
      *pfVar1 = fVar33;
      pfVar1[1] = fVar35;
      pfVar1[2] = fVar34;
      pfVar1[3] = fVar33;
      pfVar1[4] = fVar35;
      pfVar1[5] = fVar34;
    } while (uVar24 < (ulong)((*(long *)(prVar16 + 0x1f0) - lVar20 >> 3) * -0x5555555555555555));
  }
  uVar3 = *(uint *)(param_1 + 0x164);
  lVar20 = *(long *)(local_a8 + 0x1b8);
  if ((*(long *)(local_a8 + 0x1c0) - lVar20 >> 3) * -0x71c71c71c71c71c7 == 0) goto LAB_00e141ff;
  uVar24 = 0;
  do {
    puVar27 = (undefined8 *)(lVar20 + uVar24 * 0x48);
    local_88 = *puVar27;
    local_80 = puVar27[1];
    local_78 = puVar27[2];
    local_70 = puVar27[3];
    local_58 = puVar27[6];
    uVar11 = puVar27[7];
    local_50._0_2_ = (short)uVar11;
    local_50 = CONCAT62((int6)((ulong)uVar11 >> 0x10),(short)local_50 + local_98);
    uVar13 = local_50;
    local_48 = puVar27[8];
    fVar33 = *(float *)((long)puVar27 + 0x24);
    fVar4 = *(float *)(puVar27 + 5);
    fVar5 = *(float *)((long)puVar27 + 0x2c);
    local_68 = CONCAT44(fVar5 * *(float *)(param_2 + 0x20) +
                        fVar4 * *(float *)(param_2 + 0x10) + fVar33 * *(float *)param_2,
                        (int)puVar27[4]);
    local_50._4_4_ = (uint)((ulong)uVar11 >> 0x20);
    local_60 = CONCAT44(*(float *)(param_2 + 0x18) * fVar4 + *(float *)(param_2 + 8) * fVar33 +
                        *(float *)(param_2 + 0x28) * fVar5,
                        *(float *)(param_2 + 0x14) * fVar4 + *(float *)(param_2 + 4) * fVar33 +
                        *(float *)(param_2 + 0x24) * fVar5);
    uVar14 = (uint)(long)(((float)(local_50._4_4_ >> 0x18) / 255.0) *
                          ((float)(uVar3 >> 0x18) / 255.0) * 256.0);
    uVar26 = (uint)(long)(((float)(local_50._4_4_ >> 0x10 & 0xff) / 255.0) *
                          ((float)(uVar3 >> 0x10 & 0xff) / 255.0) * 256.0);
    uVar22 = uVar14 << 0x18;
    if (0xfe < uVar14) {
      uVar22 = 0xff000000;
    }
    uVar14 = uVar26 << 0x10;
    if (0xfe < uVar26) {
      uVar14 = 0xff0000;
    }
    uVar15 = (uint)(long)(((float)(local_50._4_4_ >> 8 & 0xff) / 255.0) *
                          ((float)(uVar3 >> 8 & 0xff) / 255.0) * 256.0);
    uVar26 = 0xff00;
    if (uVar15 < 0xff) {
      uVar26 = uVar15 << 8;
    }
    uVar15 = (uint)(long)(((float)(local_50._4_4_ & 0xff) / 255.0) * ((float)(uVar3 & 0xff) / 255.0)
                         * 256.0);
    if (0xfe < uVar15) {
      uVar15 = 0xff;
    }
    local_50 = CONCAT44(uVar15 | uVar14 | uVar22 | uVar26,(int)uVar13);
    puVar27 = *(undefined8 **)(this + 0x1c0);
    if (puVar27 == *(undefined8 **)(this + 0x1c8)) {
      std::vector<rglCorner,std::allocator<rglCorner>>::_M_emplace_back_aux<rglCorner_const&>
                ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
                 (rglCorner *)&local_88);
      lVar20 = *(long *)(local_a8 + 0x1b8);
    }
    else {
      if (puVar27 != (undefined8 *)0x0) {
        *puVar27 = local_88;
        puVar27[1] = local_80;
        puVar27[2] = local_78;
        puVar27[3] = local_70;
        puVar27[4] = local_68;
        puVar27[5] = local_60;
        puVar27[6] = local_58;
        puVar27[7] = local_50;
        puVar27[8] = local_48;
      }
      *(undefined8 **)(this + 0x1c0) = puVar27 + 9;
    }
    uVar24 = (ulong)((int)uVar24 + 1);
  } while (uVar24 < (ulong)((*(long *)(local_a8 + 0x1c0) - lVar20 >> 3) * -0x71c71c71c71c71c7));
  rVar6 = param_1[0x230];
  while (rVar6 == (rglMesh)0x0) {
    param_1 = *(rglMesh **)(param_1 + 0xb0);
LAB_00e141ff:
    rVar6 = param_1[0x230];
  }
  lVar20 = *(long *)(param_1 + 0x218);
  uVar24 = 0;
  if ((*(long *)(param_1 + 0x220) - lVar20 >> 1) * -0x5555555555555555 != 0) {
    do {
      psVar2 = (short *)(lVar20 + uVar24 * 6);
      sVar7 = psVar2[2];
      sVar8 = psVar2[1];
      sVar9 = *psVar2;
      if (this[0x230] == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
                   (vector *)(*(long *)(this + 0xb0) + 0x218));
        this[0x230] = (rglMesh)0x1;
      }
      lVar20 = *(long *)(this + 0x218);
      lVar21 = *(long *)(this + 0x220) - lVar20 >> 1;
      uVar31 = lVar21 * -0x5555555555555555;
      uVar23 = (ulong)((int)uVar31 + 1);
      if (uVar31 < uVar23) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
                   uVar23 + lVar21 * 0x5555555555555555);
        lVar20 = *(long *)(this + 0x218);
      }
      else if (uVar23 < uVar31) {
        *(ulong *)(this + 0x220) = lVar20 + uVar23 * 6;
      }
      psVar2 = (short *)(lVar20 + (long)(int)uVar31 * 6);
      psVar2[1] = sVar8 + sVar12;
      psVar2[2] = sVar7 + sVar12;
      uVar24 = (ulong)((int)uVar24 + 1);
      *psVar2 = sVar9 + sVar12;
      lVar20 = *(long *)(param_1 + 0x218);
    } while (uVar24 < (ulong)((*(long *)(param_1 + 0x220) - lVar20 >> 1) * -0x5555555555555555));
  }
  lVar20 = *(long *)(in_FS_OFFSET + 0x28);
  this[0x2cc] = (rglMesh)0x1;
  this[0x2ec] = (rglMesh)0x1;
  if (local_40 != lVar20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

