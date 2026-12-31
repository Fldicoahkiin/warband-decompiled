// Presentation_container::add_mesh_object_with_tableau_material(int, int, int)  Linux 0x1066870

/* Presentation_container::add_mesh_object_with_tableau_material(int, int, int) */

int __thiscall
Presentation_container::add_mesh_object_with_tableau_material
          (Presentation_container *this,int param_1,int param_2,int param_3)

{
  code *pcVar1;
  long *plVar2;
  int iVar3;
  rglWidget_base *this_00;
  rglMesh *this_01;
  rglMaterial *prVar4;
  undefined8 uVar5;
  long lVar6;
  rglWidget_base *prVar7;
  long in_FS_OFFSET;
  byte bVar8;
  int local_50;
  int local_4c [3];
  rglWidget_base *local_40;
  undefined4 local_38;
  undefined4 local_34;
  long local_30;
  
  bVar8 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_50 = param_3;
  local_4c[0] = param_2;
  this_00 = ::operator_new(0x318);
  prVar7 = this_00;
  for (lVar6 = 99; lVar6 != 0; lVar6 = lVar6 + -1) {
    *(undefined8 *)prVar7 = 0;
    prVar7 = prVar7 + (ulong)bVar8 * -0x10 + 8;
  }
                    /* try { // try from 010668b7 to 010668bb has its CatchHandler @ 01066ab8 */
  rglWidget_base::rglWidget_base(this_00);
  *(undefined ***)this_00 = &PTR__rglImage_widget_0143c360;
  local_38 = 0;
  local_34 = 0;
  rglWidget_base::set_position(this_00,(rglVec2 *)&local_38);
  pcVar1 = *(code **)(*(long *)this_00 + 0x110);
  iVar3 = (-(uint)((*(uint *)(this + 0x1c) & 0x8000) == 0) & 0x100) + 0x200;
  local_40 = (rglWidget_base *)CONCAT44(local_40._4_4_,iVar3);
  if (pcVar1 == rglWidget_base::set_text_flags) {
    *(int *)(this_00 + 0x2dc) = iVar3;
    (**(code **)(*(long *)this_00 + 0x178))(this_00);
  }
  else {
    (*pcVar1)(this_00,&local_40);
  }
  if (param_1 < 0) {
    pcVar1 = *(code **)(*(long *)this_00 + 0x130);
    uVar5 = Tableau_manager::create_tableau_mesh
                      ((Tableau_manager *)&tableau_manager,local_4c,&local_50);
    if (pcVar1 == rglWidget_base::set_raw_mesh) {
      if (*(long **)(this_00 + 0x1c8) != (long *)0x0) {
        (**(code **)(**(long **)(this_00 + 0x1c8) + 8))();
      }
      *(undefined8 *)(this_00 + 0x1c8) = uVar5;
      (**(code **)(*(long *)this_00 + 0x48))(this_00);
      iVar3 = *(int *)(this + 0x40);
      goto joined_r0x01066a52;
    }
    (*pcVar1)(this_00,0,uVar5);
    lVar6 = *(long *)this_00;
  }
  else {
    this_01 = (rglMesh *)
              Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager,param_1);
    prVar4 = (rglMaterial *)
             Tableau_manager::get_tableau_material
                       ((Tableau_manager *)&tableau_manager,local_4c,&local_50);
    rglMesh::set_material(this_01,prVar4);
    lVar6 = *(long *)this_00;
    if (*(code **)(lVar6 + 0x130) == rglWidget_base::set_raw_mesh) {
      if (*(long **)(this_00 + 0x1c8) != (long *)0x0) {
        (**(code **)(**(long **)(this_00 + 0x1c8) + 8))();
        lVar6 = *(long *)this_00;
      }
      *(rglMesh **)(this_00 + 0x1c8) = this_01;
    }
    else {
      (**(code **)(lVar6 + 0x130))(this_00,0,this_01);
      lVar6 = *(long *)this_00;
    }
  }
  (**(code **)(lVar6 + 0x48))(this_00);
  iVar3 = *(int *)(this + 0x40);
joined_r0x01066a52:
  if (iVar3 < 0) {
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),this_00);
  }
  else {
    plVar2 = *(long **)(*(long *)(*(long *)this + (long)iVar3 * 8) + 0x830);
    (**(code **)(*plVar2 + 0x1e8))(plVar2,this_00);
  }
  local_40 = this_00;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_40);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}

