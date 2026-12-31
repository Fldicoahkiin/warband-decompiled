// Tableau_manager::tableau_add_game_mesh(int, rglMatrix_frame const&, rglVec3 const&, float const&, unsigned int const&)  Linux 0x1065ed0

/* Tableau_manager::tableau_add_game_mesh(int, rglMatrix_frame const&, rglVec3 const&, float const&,
   unsigned int const&) */

void __thiscall
Tableau_manager::tableau_add_game_mesh
          (Tableau_manager *this,int param_1,rglMatrix_frame *param_2,rglVec3 *param_3,
          float *param_4,uint *param_5)

{
  rglMesh rVar1;
  undefined8 *puVar2;
  uint uVar3;
  long *plVar4;
  rglMesh *this_00;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long in_FS_OFFSET;
  float __x;
  float fVar12;
  float __x_00;
  rglMesh *local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar4 = (long *)rglScene::add_entity
                             (*(rglScene **)
                               (*(long *)(this + 0x18) + -8 +
                               (*(long *)(this + 0x20) - *(long *)(this + 0x18) >> 3) * 8),9);
  this_00 = (rglMesh *)
            Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager,param_1);
  if ((((*(float *)param_3 < 0.99999) || (1.00001 <= *(float *)param_3)) ||
      (*(float *)(param_3 + 4) < 0.99999)) ||
     (((1.00001 <= *(float *)(param_3 + 4) || (*(float *)(param_3 + 8) < 0.99999)) ||
      (1.00001 <= *(float *)(param_3 + 8))))) {
    rglMesh::scale_vertices(this_00,param_3,false,1.0);
  }
  uVar11 = *param_5;
  if (uVar11 != 0xffffffff) {
    fVar12 = (float)(uVar11 >> 0x10 & 0xff) / 255.0;
    __x_00 = (float)(uVar11 >> 8 & 0xff) / 255.0;
    __x = (float)(uVar11 & 0xff) / 255.0;
    if (rgl_HLSL_mode != 0) {
      fVar12 = powf(fVar12,2.2);
      __x_00 = powf(__x_00,2.2);
      __x = powf(__x,2.2);
    }
    uVar3 = (uint)(long)(((float)(uVar11 >> 0x18) / 255.0) * 256.0);
    uVar11 = 0xff000000;
    if (uVar3 < 0xff) {
      uVar11 = uVar3 << 0x18;
    }
    uVar10 = (uint)(long)(fVar12 * 256.0);
    uVar3 = 0xff0000;
    if (uVar10 < 0xff) {
      uVar3 = uVar10 << 0x10;
    }
    uVar9 = (uint)(long)(__x_00 * 256.0);
    uVar10 = 0xff00;
    if (uVar9 < 0xff) {
      uVar10 = uVar9 << 8;
    }
    uVar9 = (uint)(long)(__x * 256.0);
    if (0xfe < uVar9) {
      uVar9 = 0xff;
    }
    if (this_00[0x231] == (rglMesh)0x0) {
      FUN_0102ac90(this_00);
    }
    lVar6 = *(long *)(this_00 + 0x1c0);
    lVar5 = *(long *)(this_00 + 0x1b8);
    if ((lVar6 - lVar5 >> 3) * -0x71c71c71c71c71c7 != 0) {
      do {
        *(uint *)(lVar5 + 0x3c) = uVar11 | uVar3 | uVar10 | uVar9;
        lVar5 = lVar5 + 0x48;
      } while (lVar5 != lVar6);
    }
    this_00[0x2cc] = (rglMesh)0x1;
  }
  fVar12 = *param_4;
  if (fVar12 < 0.99) {
    if (fVar12 < 0.0) {
      rVar1 = this_00[0x231];
      fVar12 = 0.0;
    }
    else {
      rVar1 = this_00[0x231];
      fVar12 = (float)((uint)fVar12 & -(uint)(fVar12 < 1.0) | ~-(uint)(fVar12 < 1.0) & 0x3f800000);
    }
    if (rVar1 == (rglMesh)0x0) {
      FUN_0102ac90(this_00);
    }
    lVar6 = *(long *)(this_00 + 0x1c0);
    lVar5 = *(long *)(this_00 + 0x1b8);
    if ((lVar6 - lVar5 >> 3) * -0x71c71c71c71c71c7 != 0) {
      uVar3 = (uint)(long)(fVar12 * 256.0);
      uVar11 = 0xff000000;
      if (uVar3 < 0xff) {
        uVar11 = uVar3 << 0x18;
      }
      do {
        uVar3 = *(uint *)(lVar5 + 0x3c);
        uVar8 = (uint)(long)(((float)(uVar3 >> 8 & 0xff) / 255.0) * 256.0);
        uVar10 = (uint)(long)(((float)(uVar3 >> 0x10 & 0xff) / 255.0) * 256.0);
        uVar9 = uVar10 << 0x10;
        if (0xfe < uVar10) {
          uVar9 = 0xff0000;
        }
        uVar10 = uVar8 << 8;
        if (0xfe < uVar8) {
          uVar10 = 0xff00;
        }
        uVar3 = (uint)(long)(((float)(uVar3 & 0xff) / 255.0) * 256.0);
        if (0xfe < uVar3) {
          uVar3 = 0xff;
        }
        lVar7 = lVar5 + 0x48;
        *(uint *)(lVar5 + 0x3c) = uVar9 | uVar11 | uVar10 | uVar3;
        lVar5 = lVar7;
      } while (lVar7 != lVar6);
    }
  }
  puVar2 = (undefined8 *)plVar4[0x25];
  local_48 = this_00;
  if (puVar2 == (undefined8 *)plVar4[0x26]) {
    std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar4 + 0x24),&local_48);
  }
  else {
    lVar6 = 0;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = this_00;
      lVar6 = plVar4[0x25];
    }
    plVar4[0x25] = lVar6 + 8;
  }
  (**(code **)(*plVar4 + 0x28))(plVar4);
  plVar4[0xd] = *(long *)param_2;
  plVar4[0xe] = *(long *)(param_2 + 8);
  plVar4[0xf] = *(long *)(param_2 + 0x10);
  plVar4[0x10] = *(long *)(param_2 + 0x18);
  plVar4[0x11] = *(long *)(param_2 + 0x20);
  plVar4[0x12] = *(long *)(param_2 + 0x28);
  plVar4[0x13] = *(long *)(param_2 + 0x30);
  plVar4[0x14] = *(long *)(param_2 + 0x38);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

