// Game_mesh_manager::get_mesh_via_copy(int)  Linux 0xfa0db0

/* Game_mesh_manager::get_mesh_via_copy(int) */

rglMesh * __thiscall Game_mesh_manager::get_mesh_via_copy(Game_mesh_manager *this,int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  rglMesh *prVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  rglString *prVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long in_FS_OFFSET;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  long local_20;
  
  lVar13 = (long)param_1 * 0x168;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  prVar12 = (rglString *)(lVar13 + *(long *)this);
  prVar7 = *(rglMesh **)(prVar12 + 0x98);
  if (prVar7 == (rglMesh *)0x0) {
    prVar7 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,prVar12);
    *(rglMesh **)(prVar12 + 0x98) = prVar7;
  }
  prVar7 = (rglMesh *)rglMesh::create_copy(prVar7);
  lVar8 = lVar13 + *(long *)this;
  if ((*(byte *)(lVar8 + 0xa0) & 1) != 0) {
    *(int *)(prVar7 + 0x37c) = *(int *)(prVar7 + 0x37c) + 0x2000;
  }
  local_78 = *(float *)(lVar8 + 0x140);
  local_74 = *(float *)(lVar8 + 0x144);
  local_70 = *(float *)(lVar8 + 0x148);
  local_68 = *(float *)(lVar8 + 0x158);
  local_64 = *(float *)(lVar8 + 0x15c);
  local_60 = *(float *)(lVar8 + 0x160);
  if ((local_68 != 1.0 || local_64 != 1.0) || (local_60 != 1.0)) {
    rglMesh::scale_vertices(prVar7,(rglVec3 *)&local_68,false,1.0);
    lVar8 = lVar13 + *(long *)this;
  }
  if ((*(float *)(lVar8 + 0x150) != 0.0 || *(float *)(lVar8 + 0x14c) != 0.0) ||
     (*(float *)(lVar8 + 0x154) != 0.0)) {
    local_7c = *(float *)(lVar8 + 0x14c) * 0.017453292;
    local_58 = 1.0;
    local_54 = 0.0;
    local_50 = 0.0;
    local_48 = 0.0;
    local_44 = 1.0;
    local_40 = 0.0;
    local_38 = 0.0;
    local_34 = 0.0;
    local_30 = 1.0;
    rglMat3::rotate_about_side((rglMat3 *)&local_58,&local_7c);
    local_7c = *(float *)(*(long *)this + 0x150 + lVar13) * 0.017453292;
    rglMat3::rotate_about_forward((rglMat3 *)&local_58,&local_7c);
    local_7c = *(float *)(*(long *)this + 0x154 + lVar13) * 0.017453292;
    rglMat3::rotate_about_up((rglMat3 *)&local_58,&local_7c);
    if (prVar7[0x231] == (rglMesh)0x0) {
      FUN_00ecdf90(prVar7);
    }
    pfVar6 = *(float **)(prVar7 + 0x1f0);
    pfVar11 = *(float **)(prVar7 + 0x1e8);
    if (((long)pfVar6 - (long)pfVar11 >> 3) * -0x5555555555555555 != 0) {
      do {
        fVar1 = *pfVar11;
        pfVar9 = pfVar11 + 6;
        fVar2 = pfVar11[1];
        fVar3 = pfVar11[2];
        *pfVar11 = fVar2 * local_48 + fVar1 * local_58 + fVar3 * local_38;
        fVar4 = pfVar11[3];
        fVar5 = pfVar11[4];
        pfVar11[2] = fVar3 * local_30 + fVar2 * local_40 + fVar1 * local_50;
        pfVar11[1] = fVar2 * local_44 + fVar1 * local_54 + fVar3 * local_34;
        fVar1 = pfVar11[5];
        pfVar11[3] = fVar5 * local_48 + fVar4 * local_58 + fVar1 * local_38;
        pfVar11[5] = fVar1 * local_30 + fVar5 * local_40 + fVar4 * local_50;
        pfVar11[4] = fVar5 * local_44 + fVar4 * local_54 + fVar1 * local_34;
        pfVar11 = pfVar9;
      } while (pfVar9 != pfVar6);
    }
    lVar13 = *(long *)(prVar7 + 0x1c0);
    lVar8 = *(long *)(prVar7 + 0x1b8);
    if ((lVar13 - lVar8 >> 3) * -0x71c71c71c71c71c7 != 0) {
      do {
        fVar1 = *(float *)(lVar8 + 0x24);
        lVar10 = lVar8 + 0x48;
        fVar2 = *(float *)(lVar8 + 0x28);
        fVar3 = *(float *)(lVar8 + 0x2c);
        *(float *)(lVar8 + 0x24) = fVar2 * local_48 + fVar1 * local_58 + fVar3 * local_38;
        *(float *)(lVar8 + 0x2c) = fVar3 * local_30 + fVar2 * local_40 + fVar1 * local_50;
        *(float *)(lVar8 + 0x28) = fVar2 * local_44 + fVar1 * local_54 + fVar3 * local_34;
        lVar8 = lVar10;
      } while (lVar10 != lVar13);
    }
    if (0 < *(int *)(prVar7 + 0x270)) {
      puVar14 = *(undefined8 **)(prVar7 + 0x260);
      puVar15 = puVar14 + ((ulong)(*(int *)(prVar7 + 0x270) - 1) * 3 + 3) * 2;
      do {
        pfVar6 = (float *)puVar14[1];
        pfVar11 = (float *)*puVar14;
        if (((long)pfVar6 - (long)*puVar14 >> 2) * -0x5555555555555555 != 0) {
          do {
            fVar1 = *pfVar11;
            pfVar9 = pfVar11 + 3;
            fVar2 = pfVar11[1];
            fVar3 = pfVar11[2];
            *pfVar11 = fVar2 * local_48 + fVar1 * local_58 + fVar3 * local_38;
            pfVar11[2] = fVar3 * local_30 + fVar2 * local_40 + fVar1 * local_50;
            pfVar11[1] = fVar2 * local_44 + fVar1 * local_54 + fVar3 * local_34;
            pfVar11 = pfVar9;
          } while (pfVar9 != pfVar6);
        }
        pfVar6 = (float *)puVar14[4];
        pfVar11 = (float *)puVar14[3];
        if (((long)pfVar6 - (long)puVar14[3] >> 2) * -0x5555555555555555 != 0) {
          do {
            fVar1 = *pfVar11;
            pfVar9 = pfVar11 + 3;
            fVar2 = pfVar11[1];
            fVar3 = pfVar11[2];
            *pfVar11 = fVar2 * local_48 + fVar1 * local_58 + fVar3 * local_38;
            pfVar11[2] = fVar3 * local_30 + fVar2 * local_40 + fVar1 * local_50;
            pfVar11[1] = fVar2 * local_44 + fVar1 * local_54 + fVar3 * local_34;
            pfVar11 = pfVar9;
          } while (pfVar9 != pfVar6);
        }
        puVar14 = puVar14 + 6;
      } while (puVar14 != puVar15);
    }
    prVar7[0x2cc] = (rglMesh)0x1;
    rglMesh::recompute_bounding_box(prVar7);
  }
  if (local_70 * local_70 + local_74 * local_74 + local_78 * local_78 != 0.0) {
    rglMesh::translate_vertices(prVar7,(rglTrueVec3 *)&local_78);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return prVar7;
}

