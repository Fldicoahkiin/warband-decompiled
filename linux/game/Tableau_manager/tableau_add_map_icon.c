// Tableau_manager::tableau_add_map_icon(int, rglMatrix_frame const&, float const&)  Linux 0x10696d0

/* Tableau_manager::tableau_add_map_icon(int, rglMatrix_frame const&, float const&) */

void __thiscall
Tableau_manager::tableau_add_map_icon
          (Tableau_manager *this,int param_1,rglMatrix_frame *param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  long *plVar5;
  rglMesh *prVar6;
  rglMesh *this_00;
  ulong uVar7;
  float *pfVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  rglMesh *prVar13;
  long in_FS_OFFSET;
  rglMesh *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  plVar5 = (long *)rglScene::add_entity
                             (*(rglScene **)
                               (*(long *)(this + 0x18) + -8 +
                               (*(long *)(this + 0x20) - *(long *)(this + 0x18) >> 3) * 8),9);
  prVar6 = (rglMesh *)
           rglResource_manager::get_mesh
                     ((rglResource_manager *)rgl_rm,
                      (rglString *)((long)param_1 * 0x168 + map_icons + 0xa0));
  this_00 = ::operator_new(0x3d0);
                    /* try { // try from 0106974a to 0106974e has its CatchHandler @ 01069ac0 */
  rglMesh::rglMesh(this_00);
  prVar13 = *(rglMesh **)(prVar6 + 0xb0);
  if (*(rglMesh **)(prVar6 + 0xb0) == (rglMesh *)0x0) {
    prVar13 = prVar6;
  }
  rglMesh::set_base_mesh(this_00,prVar13);
  lVar9 = *(long *)(prVar6 + 0x150);
  *(long *)(this_00 + 0x150) = lVar9;
  if (lVar9 != 0) {
    *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + 1;
  }
  *(undefined4 *)(this_00 + 0x158) = *(undefined4 *)(prVar6 + 0x158);
  *(undefined4 *)(this_00 + 0x164) = *(undefined4 *)(prVar6 + 0x164);
  uVar2 = *(undefined4 *)(prVar6 + 0x168);
  this_00[0x230] = (rglMesh)0x0;
  this_00[0x231] = (rglMesh)0x0;
  *(undefined4 *)(this_00 + 0x168) = uVar2;
  rglString::operator=((rglString *)(this_00 + 8),(rglString *)(prVar6 + 8));
  fVar1 = *param_3;
  *(undefined4 *)(this_00 + 0x390) = *(undefined4 *)(prVar6 + 0x390);
  if ((fVar1 < 0.99999) || (1.00001 <= fVar1)) {
    if (this_00[0x231] == (rglMesh)0x0) {
      FUN_0102ac90(this_00);
    }
    lVar9 = *(long *)(this_00 + 0x1e8);
    uVar7 = 0;
    uVar11 = (*(long *)(this_00 + 0x1f0) - lVar9 >> 3) * -0x5555555555555555;
    if (uVar11 != 0) {
      do {
        pfVar8 = (float *)(lVar9 + uVar7 * 0x18);
        *pfVar8 = *pfVar8 * fVar1;
        pfVar8[1] = pfVar8[1] * fVar1;
        pfVar8[2] = pfVar8[2] * fVar1;
        pfVar8[3] = pfVar8[3] * fVar1;
        pfVar8[4] = pfVar8[4] * fVar1;
        pfVar8[5] = pfVar8[5] * fVar1;
        uVar7 = (ulong)((int)uVar7 + 1);
      } while (uVar7 < uVar11);
    }
    uVar3 = *(uint *)(this_00 + 0x270);
    if (uVar3 != 0) {
      lVar9 = *(long *)(this_00 + 0x260);
      uVar7 = 0;
      do {
        puVar12 = (undefined8 *)(uVar7 * 0x30 + lVar9);
        pfVar4 = (float *)puVar12[1];
        for (pfVar8 = (float *)*puVar12; pfVar8 != pfVar4; pfVar8 = pfVar8 + 3) {
          *pfVar8 = *pfVar8 * fVar1;
          pfVar8[1] = pfVar8[1] * fVar1;
          pfVar8[2] = pfVar8[2] * fVar1;
        }
        uVar10 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar10;
      } while (uVar10 < uVar3);
    }
    this_00[0x2cc] = (rglMesh)0x1;
    *(float *)(this_00 + 0x394) = *(float *)(this_00 + 0x394) * fVar1;
    *(float *)(this_00 + 0x398) = *(float *)(this_00 + 0x398) * fVar1;
    *(float *)(this_00 + 0x39c) = *(float *)(this_00 + 0x39c) * fVar1;
    *(float *)(this_00 + 0x3a4) = *(float *)(this_00 + 0x3a4) * fVar1;
    *(float *)(this_00 + 0x3a8) = *(float *)(this_00 + 0x3a8) * fVar1;
    *(float *)(this_00 + 0x3ac) = *(float *)(this_00 + 0x3ac) * fVar1;
    *(float *)(this_00 + 0x3b4) = *(float *)(this_00 + 0x3b4) * fVar1;
    *(float *)(this_00 + 0x3b8) = *(float *)(this_00 + 0x3b8) * fVar1;
    *(float *)(this_00 + 0x3bc) = *(float *)(this_00 + 0x3bc) * fVar1;
    *(float *)(this_00 + 0x3c4) = fVar1 * *(float *)(this_00 + 0x3c4);
  }
  puVar12 = (undefined8 *)plVar5[0x25];
  local_38 = this_00;
  if (puVar12 == (undefined8 *)plVar5[0x26]) {
    std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar5 + 0x24),&local_38);
  }
  else {
    lVar9 = 0;
    if (puVar12 != (undefined8 *)0x0) {
      *puVar12 = this_00;
      lVar9 = plVar5[0x25];
    }
    plVar5[0x25] = lVar9 + 8;
  }
  (**(code **)(*plVar5 + 0x28))(plVar5);
  plVar5[0xd] = *(long *)param_2;
  plVar5[0xe] = *(long *)(param_2 + 8);
  plVar5[0xf] = *(long *)(param_2 + 0x10);
  plVar5[0x10] = *(long *)(param_2 + 0x18);
  plVar5[0x11] = *(long *)(param_2 + 0x20);
  plVar5[0x12] = *(long *)(param_2 + 0x28);
  plVar5[0x13] = *(long *)(param_2 + 0x30);
  plVar5[0x14] = *(long *)(param_2 + 0x38);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

