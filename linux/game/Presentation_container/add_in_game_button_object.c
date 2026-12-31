// Presentation_container::add_in_game_button_object(rglString const&)  Linux 0x10791a0

/* Presentation_container::add_in_game_button_object(rglString const&) */

int __thiscall
Presentation_container::add_in_game_button_object(Presentation_container *this,rglString *param_1)

{
  int iVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 *puVar4;
  rglWidget_base *this_00;
  rglMesh *prVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long in_FS_OFFSET;
  rglWidget_base *local_d8;
  rglWidget_base *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(0x328);
                    /* try { // try from 010791d6 to 010791da has its CatchHandler @ 01079529 */
  rglWidget_base::rglWidget_base(this_00);
  *(undefined4 *)(this_00 + 0x314) = 0;
  this_00[0x222] = (rglWidget_base)0x0;
  this_00[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(this_00 + 0x31c) = 0;
  *(undefined ***)this_00 = &PTR__rglGame_button_widget_0142f3a8;
  *(undefined4 *)(this_00 + 800) = 1;
  local_c8 = 0;
  local_c4 = 0;
  rglWidget_base::set_position(this_00,(rglVec2 *)&local_c8);
  pcVar2 = *(code **)(*(long *)this_00 + 0x110);
  local_d0 = (rglWidget_base *)CONCAT44(local_d0._4_4_,0x10);
  if (pcVar2 == rglWidget_base::set_text_flags) {
    *(undefined4 *)(this_00 + 0x2dc) = 0x10;
    (**(code **)(*(long *)this_00 + 0x178))(this_00);
  }
  else {
    (*pcVar2)(this_00,&local_d0);
  }
  rglString::rglString((rglString *)&local_c8,"mp_inventory_button");
                    /* try { // try from 01079276 to 01079282 has its CatchHandler @ 01079514 */
  prVar5 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar6 = rglMesh::create_copy(prVar5);
  rglString::~rglString((rglString *)&local_c8);
  if (*(code **)(*(long *)this_00 + 0x130) == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1e8) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1e8) + 8))();
    }
    *(undefined8 *)(this_00 + 0x1e8) = uVar6;
  }
  else {
    (**(code **)(*(long *)this_00 + 0x130))(this_00,4,uVar6);
  }
  rglString::rglString((rglString *)&local_c8,"mp_inventory_button");
                    /* try { // try from 010792d8 to 010792e4 has its CatchHandler @ 0107953c */
  prVar5 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar6 = rglMesh::create_copy(prVar5);
  rglString::~rglString((rglString *)&local_c8);
  lVar7 = *(long *)this_00;
  if (*(code **)(lVar7 + 0x130) == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1e0) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1e0) + 8))();
      lVar7 = *(long *)this_00;
    }
    *(undefined8 *)(this_00 + 0x1e0) = uVar6;
  }
  else {
    (**(code **)(lVar7 + 0x130))(this_00,3,uVar6);
    lVar7 = *(long *)this_00;
  }
  local_d0 = (rglWidget_base *)CONCAT44(local_d0._4_4_,0xff00ff00);
  if (*(code **)(lVar7 + 0x188) == rglWidget_base::set_highlight_text_color) {
    *(undefined4 *)(this_00 + 0x2e4) = 0xff00ff00;
  }
  else {
    (**(code **)(lVar7 + 0x188))(this_00,&local_d0);
    lVar7 = *(long *)this_00;
  }
  local_c8 = 0x3e59652c;
  local_c4 = 0x3d23d70a;
  (**(code **)(lVar7 + 0xf0))(this_00,&local_c8);
  (**(code **)(*(long *)this_00 + 0x198))(this_00,param_1);
  iVar1 = *(int *)(this + 0x40);
  *(undefined4 *)(this_00 + 0x19c) = 0x40a9d70a;
  *(undefined4 *)(this_00 + 0x1a0) = 0x3f800000;
  if (iVar1 < 0) {
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),this_00);
  }
  else {
    plVar3 = *(long **)(*(long *)(*(long *)this + (long)iVar1 * 8) + 0x830);
    lVar7 = *plVar3;
    if (*(code **)(lVar7 + 0x1e8) == rglContainer_widget::add_child) {
      puVar4 = (undefined8 *)plVar3[0x77];
      local_d0 = this_00;
      if (puVar4 == (undefined8 *)plVar3[0x78]) {
        std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
        _M_emplace_back_aux<rglWidget_base*>
                  ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar3 + 0x76),
                   &local_d0);
        lVar7 = *plVar3;
      }
      else {
        if (puVar4 == (undefined8 *)0x0) {
          lVar8 = 0;
        }
        else {
          *puVar4 = this_00;
          lVar8 = plVar3[0x77];
          lVar7 = *plVar3;
        }
        plVar3[0x77] = lVar8 + 8;
      }
      *(long **)(local_d0 + 0x2e8) = plVar3;
      (**(code **)(lVar7 + 0xe0))(plVar3);
    }
    else {
      (**(code **)(lVar7 + 0x1e8))(plVar3,this_00);
    }
  }
  local_d8 = this_00;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_d8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}

