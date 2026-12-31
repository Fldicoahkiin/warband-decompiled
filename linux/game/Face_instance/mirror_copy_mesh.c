// Face_instance::mirror_copy_mesh(int*, int&, rglMesh*, bool)  Linux 0xf7c560

/* Face_instance::mirror_copy_mesh(int*, int&, rglMesh*, bool) */

void __thiscall
Face_instance::mirror_copy_mesh
          (Face_instance *this,int *param_1,int *param_2,rglMesh *param_3,bool param_4)

{
  rglMesh rVar1;
  ushort uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  int *piVar12;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  float *pfVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  long in_FS_OFFSET;
  float fVar20;
  float __x;
  undefined8 local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_3[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(param_3 + 0x218),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x218));
    rVar1 = param_3[0x231];
    param_3[0x230] = (rglMesh)0x1;
  }
  else {
    rVar1 = param_3[0x231];
  }
  if (rVar1 == (rglMesh)0x0) {
    FUN_00ecdf90(param_3);
  }
  piVar9 = operator_new__(0x40000);
  piVar10 = operator_new__(0x40000);
  lVar15 = *(long *)(param_3 + 0x1e8);
  uVar17 = (*(long *)(param_3 + 0x1f0) - lVar15 >> 3) * -0x5555555555555555;
  uVar11 = 0;
  if (uVar17 != 0) {
    do {
      param_1[uVar11] = (int)uVar11;
      piVar9[uVar11] = -1;
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar17);
  }
  uVar11 = uVar17 & 0xffffffff;
  *param_2 = (int)uVar17;
  if (0 < (int)uVar17) {
    lVar18 = 0;
    iVar8 = 0;
    piVar12 = piVar9;
    do {
      pfVar16 = (float *)(lVar15 + lVar18);
      if (*pfVar16 <= 0.001) {
        if (*param_2 <= iVar8 + 1) break;
      }
      else {
        iVar19 = (int)uVar11;
        local_80 = CONCAT44(local_80._4_4_,pfVar16[2]);
        local_88 = *(ulong *)pfVar16 ^ 0x80000000;
        rglMesh::add_vertex(param_3,(rglTrueVec3 *)&local_88);
        param_1[iVar19] = iVar8;
        *piVar12 = iVar19;
        uVar11 = (ulong)(iVar19 + 1);
        if (*param_2 <= iVar8 + 1) break;
      }
      iVar8 = iVar8 + 1;
      lVar18 = lVar18 + 0x18;
      piVar12 = piVar12 + 1;
      lVar15 = *(long *)(param_3 + 0x1e8);
    } while( true );
  }
  lVar15 = *(long *)(param_3 + 0x1b8);
  lVar18 = *(long *)(param_3 + 0x1c0) - lVar15 >> 3;
  uVar11 = lVar18 * -0x71c71c71c71c71c7;
  piVar12 = piVar10;
  if (uVar11 != 0) {
    do {
      *piVar12 = -1;
      piVar12 = piVar12 + 1;
    } while (piVar12 != piVar10 + lVar18 * 0xe38e38e38e38e39);
  }
  uVar17 = uVar11 & 0xffffffff;
  if ((int)uVar11 < 1) {
LAB_00f7ca00:
    lVar15 = *(long *)(param_3 + 0x218);
    iVar8 = (int)(*(long *)(param_3 + 0x220) - lVar15 >> 1) * -0x55555555;
    if (0 < iVar8) {
      lVar18 = 0;
      while( true ) {
        bVar5 = false;
        local_88 = CONCAT26(local_88._6_2_,*(undefined6 *)(lVar15 + lVar18));
        lVar14 = 0;
        do {
          if (-1 < piVar10[*(ushort *)(lVar15 + lVar18 + lVar14)]) {
            bVar5 = true;
            *(short *)((long)&local_88 + lVar14) =
                 (short)piVar10[*(ushort *)((long)&local_88 + lVar14)];
          }
          lVar14 = lVar14 + 2;
        } while (lVar14 != 6);
        if (bVar5) {
          uVar7 = local_88._2_2_;
          uVar6 = CONCAT22(local_88._6_2_,local_88._2_2_);
          puVar4 = *(undefined4 **)(param_3 + 0x220);
          local_88._0_4_ = CONCAT22(local_88._4_2_,(undefined2)local_88);
          local_88 = CONCAT44(uVar6,(uint)local_88);
          if (puVar4 == *(undefined4 **)(param_3 + 0x228)) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::
            _M_emplace_back_aux<rglMesh_face_const&>
                      ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(param_3 + 0x218),
                       (rglMesh_face *)&local_88);
          }
          else {
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = (uint)local_88;
              *(undefined2 *)(puVar4 + 1) = uVar7;
            }
            *(long *)(param_3 + 0x220) = (long)puVar4 + 6;
          }
        }
        if (lVar18 + 6 == ((ulong)(iVar8 - 1) * 3 + 3) * 2) break;
        lVar18 = lVar18 + 6;
        lVar15 = *(long *)(param_3 + 0x218);
      }
    }
    param_3[0x2cc] = (rglMesh)0x1;
    param_3[0x2ec] = (rglMesh)0x1;
    operator_delete__(piVar9);
    operator_delete__(piVar10);
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  lVar18 = 0;
  piVar12 = piVar10;
  do {
    pfVar16 = (float *)(lVar15 + lVar18);
    uVar2 = *(ushort *)(pfVar16 + 0xe);
    if (piVar9[uVar2] < 0) {
      *pfVar16 = 0.0;
      __x = pfVar16[2] * pfVar16[2] + pfVar16[1] * pfVar16[1] + 0.0;
      fVar20 = SQRT(__x);
      if (NAN(fVar20)) {
        fVar20 = sqrtf(__x);
      }
      if (1e-10 < fVar20) {
        fVar20 = 1.0 / fVar20;
        *pfVar16 = fVar20 * *pfVar16;
        pfVar16[1] = pfVar16[1] * fVar20;
        pfVar16[2] = fVar20 * pfVar16[2];
      }
      else {
        *pfVar16 = 0.0;
        pfVar16[1] = 1.0;
        pfVar16[2] = 0.0;
      }
      puVar13 = (ulong *)(lVar18 + *(long *)(param_3 + 0x1b8));
      uVar3 = *puVar13;
      *(ulong *)((long)puVar13 + 0x24) = uVar3;
      *(int *)((long)puVar13 + 0x2c) = (int)puVar13[1];
      if (0.51 < *(float *)(puVar13 + 6)) {
        local_80 = puVar13[1];
        local_78 = puVar13[2];
        local_70 = puVar13[3];
        local_68 = (undefined4)puVar13[4];
        uStack_64 = (uint)(puVar13[4] >> 0x20);
        local_60 = (undefined4)puVar13[5];
        uStack_5c = (undefined4)(puVar13[5] >> 0x20);
        local_58 = puVar13[6];
        local_50._2_6_ = (undefined6)(puVar13[7] >> 0x10);
        local_50 = CONCAT62(local_50._2_6_,uVar2);
        local_48 = puVar13[8] & 0xffffffff;
        local_88 = uVar3;
        if (param_4) goto LAB_00f7c7e2;
        puVar13 = *(ulong **)(param_3 + 0x1c0);
        if (puVar13 != *(ulong **)(param_3 + 0x1c8)) goto LAB_00f7c810;
        goto LAB_00f7c9b0;
      }
    }
    else {
      uVar3 = *(ulong *)pfVar16;
      local_80 = *(ulong *)(pfVar16 + 2);
      local_88._0_4_ = (uint)uVar3;
      uStack_64 = (uint)local_88 ^ 0x80000000;
      local_78 = *(ulong *)(pfVar16 + 4);
      local_70 = *(ulong *)(pfVar16 + 6);
      local_68 = (undefined4)*(undefined8 *)(pfVar16 + 8);
      local_58 = *(ulong *)(pfVar16 + 0xc);
      local_88._4_4_ = (undefined4)(uVar3 >> 0x20);
      local_60 = local_88._4_4_;
      local_88 = uVar3 ^ 0x80000000;
      local_50._2_6_ = (undefined6)((ulong)*(undefined8 *)(pfVar16 + 0xe) >> 0x10);
      local_50 = CONCAT62(local_50._2_6_,(short)piVar9[uVar2]);
      local_48 = *(ulong *)(pfVar16 + 0x10) & 0xffffffff;
      uStack_5c = (undefined4)local_80;
      if (param_4) {
LAB_00f7c7e2:
        local_58 = CONCAT44(local_58._4_4_,1.0 - (float)local_58);
      }
      puVar13 = *(ulong **)(param_3 + 0x1c0);
      if (puVar13 == *(ulong **)(param_3 + 0x1c8)) {
LAB_00f7c9b0:
        std::vector<rglCorner,std::allocator<rglCorner>>::_M_emplace_back_aux<rglCorner_const&>
                  ((vector<rglCorner,std::allocator<rglCorner>> *)(param_3 + 0x1b8),
                   (rglCorner *)&local_88);
      }
      else {
LAB_00f7c810:
        if (puVar13 != (ulong *)0x0) {
          *puVar13 = local_88;
          puVar13[1] = local_80;
          puVar13[2] = local_78;
          puVar13[3] = local_70;
          puVar13[4] = CONCAT44(uStack_64,local_68);
          puVar13[5] = CONCAT44(uStack_5c,local_60);
          puVar13[6] = local_58;
          puVar13[7] = local_50;
          puVar13[8] = local_48;
        }
        *(ulong **)(param_3 + 0x1c0) = puVar13 + 9;
      }
      *piVar12 = (int)uVar17;
      uVar17 = (ulong)((int)uVar17 + 1);
    }
    lVar18 = lVar18 + 0x48;
    piVar12 = piVar12 + 1;
    if (lVar18 == ((ulong)((int)uVar11 - 1) * 9 + 9) * 8) goto LAB_00f7ca00;
    lVar15 = *(long *)(param_3 + 0x1b8);
  } while( true );
}

