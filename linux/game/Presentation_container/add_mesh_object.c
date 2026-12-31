// Presentation_container::add_mesh_object(int)  Linux 0x1065890

/* Presentation_container::add_mesh_object(int) */

int __thiscall Presentation_container::add_mesh_object(Presentation_container *this,int param_1)

{
  code *pcVar1;
  long *plVar2;
  int iVar3;
  rglWidget_base *this_00;
  undefined8 uVar4;
  long lVar5;
  rglWidget_base *prVar6;
  long in_FS_OFFSET;
  byte bVar7;
  rglWidget_base *local_40;
  undefined4 local_38;
  undefined4 local_34;
  long local_30;
  
  bVar7 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(0x318);
  prVar6 = this_00;
  for (lVar5 = 99; lVar5 != 0; lVar5 = lVar5 + -1) {
    *(undefined8 *)prVar6 = 0;
    prVar6 = prVar6 + (ulong)bVar7 * -0x10 + 8;
  }
                    /* try { // try from 010658cf to 010658d3 has its CatchHandler @ 01065a3a */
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
  pcVar1 = *(code **)(*(long *)this_00 + 0x130);
  uVar4 = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager,param_1);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1c8) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1c8) + 8))();
    }
    *(undefined8 *)(this_00 + 0x1c8) = uVar4;
  }
  else {
    (*pcVar1)(this_00,0,uVar4);
  }
  (**(code **)(*(long *)this_00 + 0x48))(this_00);
  if (*(int *)(this + 0x40) < 0) {
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),this_00);
  }
  else {
    plVar2 = *(long **)(*(long *)(*(long *)this + (long)*(int *)(this + 0x40) * 8) + 0x830);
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

