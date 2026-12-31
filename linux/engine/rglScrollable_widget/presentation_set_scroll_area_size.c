// rglScrollable_widget::presentation_set_scroll_area_size(rglVec2 const&)  Linux 0x1056a40

/* rglScrollable_widget::presentation_set_scroll_area_size(rglVec2 const&) */

void __thiscall
rglScrollable_widget::presentation_set_scroll_area_size(rglScrollable_widget *this,rglVec2 *param_1)

{
  long *plVar1;
  rglWidget_base *this_00;
  long lVar2;
  long in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)**(undefined8 **)(*(long *)(this + 0x830) + 0x3b0) + 0xf0))();
  plVar1 = (long *)**(long **)(*(long *)(this + 0x830) + 0x3b0);
  (**(code **)(*plVar1 + 0x100))(plVar1,plVar1 + 0x5a);
  this_00 = *(rglWidget_base **)(this + 0x820);
  *(undefined8 *)(this + 0x840) = *(undefined8 *)param_1;
  local_44 = *(undefined4 *)(param_1 + 4);
  local_48 = 0x3c23d70a;
  if (*(code **)(*(long *)this_00 + 0xf0) == rglScrollbar_widget::set_size) {
    rglWidget_base::set_size(this_00,(rglVec2 *)&local_48);
    if (*(long **)(this_00 + 0x1c8) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1c8) + 8))();
      *(undefined8 *)(this_00 + 0x1c8) = 0;
    }
    if (*(int *)(this_00 + 0x6a8) == 0) {
      local_38 = *(undefined4 *)(this_00 + 0x1b4);
      local_4c = 0;
      local_34 = *(undefined4 *)(this_00 + 0x1b8);
      local_28 = 0;
      local_24 = 0;
      uVar3 = (**(code **)(*(long *)this_00 + 0x148))
                        (this_00,&local_4c,this_00 + 0x318,this_00 + 0x3b0,this_00 + 0x448,&local_28
                         ,&local_38);
      *(undefined4 *)(this_00 + 0x1b4) = uVar3;
    }
    else {
      local_38 = *(undefined4 *)(this_00 + 0x1b4);
      local_34 = *(undefined4 *)(this_00 + 0x1b8);
      local_28 = 0;
      local_24 = 0;
      uVar3 = (**(code **)(*(long *)this_00 + 0x140))
                        (this_00,0,this_00 + 0x448,this_00 + 0x3b0,this_00 + 0x318,&local_28,
                         &local_38);
      *(undefined4 *)(this_00 + 0x1b8) = uVar3;
    }
    lVar2 = *(long *)(this_00 + 0x1c8);
    *(undefined4 *)(lVar2 + 0x37c) = 0x87;
    *(undefined1 *)(lVar2 + 0x3c9) = 0;
  }
  else {
    (**(code **)(*(long *)this_00 + 0xf0))();
  }
  plVar1 = *(long **)(*(long *)(this + 0x820) + 0x1e8);
  *(float *)(*(long *)(this + 0x820) + 0x6ac) = (*(float *)(param_1 + 4) / 0.642) * 0.31;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
    *(undefined8 *)(*(long *)(this + 0x820) + 0x1e8) = 0;
  }
  do_updates_for_size_change(this);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

