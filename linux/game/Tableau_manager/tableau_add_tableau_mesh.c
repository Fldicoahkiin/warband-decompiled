// Tableau_manager::tableau_add_tableau_mesh(int, int, rglMatrix_frame const&, rglVec3 const&)  Linux 0x1066ad0

/* Tableau_manager::tableau_add_tableau_mesh(int, int, rglMatrix_frame const&, rglVec3 const&) */

void __thiscall
Tableau_manager::tableau_add_tableau_mesh
          (Tableau_manager *this,int param_1,int param_2,rglMatrix_frame *param_3,rglVec3 *param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  rglMesh *this_00;
  long lVar3;
  rglMaterial *prVar4;
  long in_FS_OFFSET;
  int local_90;
  int local_8c [3];
  rglMesh *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_90 = param_2;
  local_8c[0] = param_1;
  plVar2 = (long *)rglScene::add_entity
                             (*(rglScene **)
                               (*(long *)(this + 0x18) + -8 +
                               (*(long *)(this + 0x20) - *(long *)(this + 0x18) >> 3) * 8),9);
  this_00 = ::operator_new(0x3d0);
                    /* try { // try from 01066b2e to 01066b32 has its CatchHandler @ 01066d2b */
  rglMesh::rglMesh(this_00);
  local_80 = (rglMesh *)CONCAT44(local_80._4_4_,0xffffffff);
  local_78 = 0x3f800000;
  local_74 = 0x3f800000;
  local_68 = 0;
  local_64 = 0;
  local_50 = 0;
  lVar3 = (long)local_8c[0] * 0x188 + *(long *)this;
  local_40 = 0;
  local_58 = *(undefined4 *)(lVar3 + 0xb8);
  local_54 = *(undefined4 *)(lVar3 + 0xbc);
  local_48 = *(undefined4 *)(lVar3 + 0xb0);
  local_44 = *(undefined4 *)(lVar3 + 0xb4);
  rglMesh::add_rect(this_00,(rglVec3 *)&local_48,(rglVec3 *)&local_58,(rglVec2 *)&local_68,
                    (rglVec2 *)&local_78,(uint *)&local_80);
  prVar4 = (rglMaterial *)get_tableau_material(this,local_8c,&local_90);
  rglMesh::set_material(this_00,prVar4);
  if ((((*(float *)param_4 < 0.99999) || (1.00001 <= *(float *)param_4)) ||
      (*(float *)(param_4 + 4) < 0.99999)) ||
     (((1.00001 <= *(float *)(param_4 + 4) || (*(float *)(param_4 + 8) < 0.99999)) ||
      (1.00001 <= *(float *)(param_4 + 8))))) {
    rglMesh::scale_vertices(this_00,param_4,false,1.0);
  }
  puVar1 = (undefined8 *)plVar2[0x25];
  local_80 = this_00;
  if (puVar1 == (undefined8 *)plVar2[0x26]) {
    std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar2 + 0x24),&local_80);
  }
  else {
    lVar3 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = this_00;
      lVar3 = plVar2[0x25];
    }
    plVar2[0x25] = lVar3 + 8;
  }
  (**(code **)(*plVar2 + 0x28))(plVar2);
  plVar2[0xd] = *(long *)param_3;
  plVar2[0xe] = *(long *)(param_3 + 8);
  plVar2[0xf] = *(long *)(param_3 + 0x10);
  plVar2[0x10] = *(long *)(param_3 + 0x18);
  plVar2[0x11] = *(long *)(param_3 + 0x20);
  plVar2[0x12] = *(long *)(param_3 + 0x28);
  plVar2[0x13] = *(long *)(param_3 + 0x30);
  plVar2[0x14] = *(long *)(param_3 + 0x38);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

