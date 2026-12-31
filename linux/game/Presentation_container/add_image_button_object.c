// Presentation_container::add_image_button_object(int, int)  Linux 0x1065a50

/* Presentation_container::add_image_button_object(int, int) */

int __thiscall
Presentation_container::add_image_button_object
          (Presentation_container *this,int param_1,int param_2)

{
  code *pcVar1;
  long *plVar2;
  int iVar3;
  rglWidget_base *this_00;
  undefined8 uVar4;
  long in_FS_OFFSET;
  rglWidget_base *local_50;
  undefined4 local_48;
  undefined4 local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(800);
                    /* try { // try from 01065a87 to 01065a8b has its CatchHandler @ 01065c72 */
  rglWidget_base::rglWidget_base(this_00);
  *(undefined4 *)(this_00 + 0x314) = 0;
  this_00[0x222] = (rglWidget_base)0x0;
  this_00[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(this_00 + 0x31c) = 0;
  *(undefined ***)this_00 = &PTR__rglImage_button_widget_0142f598;
  local_48 = 0;
  local_44 = 0;
  rglWidget_base::set_position(this_00,(rglVec2 *)&local_48);
  pcVar1 = *(code **)(*(long *)this_00 + 0x110);
  iVar3 = (-(uint)((*(uint *)(this + 0x1c) & 0x8000) == 0) & 0x100) + 0x200;
  local_50 = (rglWidget_base *)CONCAT44(local_50._4_4_,iVar3);
  if (pcVar1 == rglWidget_base::set_text_flags) {
    *(int *)(this_00 + 0x2dc) = iVar3;
    (**(code **)(*(long *)this_00 + 0x178))(this_00);
  }
  else {
    (*pcVar1)(this_00,&local_50);
  }
  pcVar1 = *(code **)(*(long *)this_00 + 0x130);
  uVar4 = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager,param_1);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1e8) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1e8) + 8))();
    }
    *(undefined8 *)(this_00 + 0x1e8) = uVar4;
  }
  else {
    (*pcVar1)(this_00,4,uVar4);
  }
  pcVar1 = *(code **)(*(long *)this_00 + 0x130);
  uVar4 = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager,param_2);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1e0) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1e0) + 8))();
    }
    *(undefined8 *)(this_00 + 0x1e0) = uVar4;
  }
  else {
    (*pcVar1)(this_00,3,uVar4);
  }
  (**(code **)(*(long *)this_00 + 0x48))(this_00);
  if (*(int *)(this + 0x40) < 0) {
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),this_00);
  }
  else {
    plVar2 = *(long **)(*(long *)(*(long *)this + (long)*(int *)(this + 0x40) * 8) + 0x830);
    (**(code **)(*plVar2 + 0x1e8))(plVar2,this_00);
  }
  local_50 = this_00;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_50);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}

