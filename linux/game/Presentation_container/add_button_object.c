// Presentation_container::add_button_object(rglString const&, int)  Linux 0x105fcc0

/* Presentation_container::add_button_object(rglString const&, int) */

int __thiscall
Presentation_container::add_button_object
          (Presentation_container *this,rglString *param_1,int param_2)

{
  code *pcVar1;
  long *plVar2;
  uint uVar3;
  rglWidget_base *this_00;
  long lVar4;
  long in_FS_OFFSET;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(800);
                    /* try { // try from 0105fcf2 to 0105fcf6 has its CatchHandler @ 0105fe78 */
  rglWidget_base::rglWidget_base(this_00);
  *(undefined4 *)(this_00 + 0x314) = 0;
  this_00[0x222] = (rglWidget_base)0x0;
  *(undefined ***)this_00 = &PTR__rglSimple_button_01417558;
  this_00[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(this_00 + 0x31c) = 0;
  local_38 = 0;
  local_34 = 0;
  rglWidget_base::set_position(this_00,(rglVec2 *)&local_38);
  uVar3 = (uint)((ushort)param_2 & 0x181c);
  pcVar1 = *(code **)(*(long *)this_00 + 0x110);
  local_40 = (rglWidget_base *)(CONCAT44(local_40._4_4_,uVar3) | 0x200);
  if (pcVar1 == rglWidget_base::set_text_flags) {
    *(uint *)(this_00 + 0x2dc) = uVar3 | 0x200;
    (**(code **)(*(long *)this_00 + 0x178))(this_00);
  }
  else {
    (*pcVar1)(this_00,&local_40);
  }
  lVar4 = *(long *)this_00;
  local_40 = (rglWidget_base *)CONCAT44(local_40._4_4_,0xff55ff50);
  if (*(code **)(lVar4 + 0x188) == rglWidget_base::set_highlight_text_color) {
    *(undefined4 *)(this_00 + 0x2e4) = 0xff55ff50;
  }
  else {
    (**(code **)(lVar4 + 0x188))(this_00,&local_40);
    lVar4 = *(long *)this_00;
  }
  local_38 = 0x3f800000;
  local_34 = 0x3f400000;
  (**(code **)(lVar4 + 0xf0))(this_00,&local_38);
  (**(code **)(*(long *)this_00 + 0x198))(this_00,param_1);
  if (*(int *)(this + 0x40) < 0) {
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),this_00);
  }
  else {
    plVar2 = *(long **)(*(long *)(*(long *)this + (long)*(int *)(this + 0x40) * 8) + 0x830);
    (**(code **)(*plVar2 + 0x1e8))(plVar2,this_00);
  }
  local_40 = this_00;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,
             (rglWidget_base **)&local_40);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}

