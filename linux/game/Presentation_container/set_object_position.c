// Presentation_container::set_object_position(int, rglVec2 const&)  Linux 0x1058660

/* Presentation_container::set_object_position(int, rglVec2 const&) */

void __thiscall
Presentation_container::set_object_position
          (Presentation_container *this,int param_1,rglVec2 *param_2)

{
  uint uVar1;
  rglWidget_base *this_00;
  rglScrollable_widget *this_01;
  undefined8 uVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long in_FS_OFFSET;
  float local_28;
  float local_24;
  long local_20;
  
  lVar5 = (long)param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar4 = (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x1d8))();
  if (iVar4 == 8) {
    this_01 = *(rglScrollable_widget **)(*(long *)this + lVar5 * 8);
    uVar2 = *(undefined8 *)param_2;
    plVar3 = *(long **)(this_01 + 0x2e8);
    *(undefined8 *)(this_01 + 0x1ac) = uVar2;
    if (plVar3 == (long *)0x0) {
      *(undefined8 *)(this_01 + 0x1a4) = uVar2;
    }
    else {
      (**(code **)(*plVar3 + 0xe0))(plVar3,this_01);
    }
    lVar5 = *(long *)this_01;
    if (*(code **)(lVar5 + 0xe8) == rglContainer_widget::update_children) {
      puVar6 = *(undefined8 **)(this_01 + 0x3b0);
      if (puVar6 != *(undefined8 **)(this_01 + 0x3b8)) {
        while( true ) {
          uVar2 = *puVar6;
          puVar6 = puVar6 + 1;
          (**(code **)(lVar5 + 0xe0))(this_01,uVar2);
          if (*(undefined8 **)(this_01 + 0x3b8) == puVar6) break;
          lVar5 = *(long *)this_01;
        }
      }
    }
    else {
      (**(code **)(lVar5 + 0xe8))(this_01);
    }
    rglScrollable_widget::do_updates_for_size_change(this_01);
  }
  else {
    this_00 = *(rglWidget_base **)(*(long *)this + lVar5 * 8);
    uVar1 = *(uint *)(this_00 + 0x2dc);
    if ((uVar1 & 0x10) == 0) {
      local_28 = 0.0;
      if ((uVar1 & 8) != 0) {
        local_28 = *(float *)(this_00 + 0x1b4);
      }
    }
    else {
      local_28 = *(float *)(this_00 + 0x1b4) * 0.5;
    }
    local_24 = 0.0;
    if ((uVar1 & 0x1000) != 0) {
      local_24 = *(float *)(this_00 + 0x1b8) * 0.5;
    }
    local_24 = *(float *)(param_2 + 4) - local_24;
    local_28 = *(float *)param_2 - local_28;
    rglWidget_base::set_position(this_00,(rglVec2 *)&local_28);
    (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x178))();
    iVar4 = (**(code **)(**(long **)(*(long *)(*(long *)(*(long *)this + lVar5 * 8) + 0x2e8) + 0x2e8
                                    ) + 0x1d8))();
    if (iVar4 == 8) {
      rglScrollable_widget::do_updates_for_size_change
                (*(rglScrollable_widget **)
                  (*(long *)(*(long *)(*(long *)this + lVar5 * 8) + 0x2e8) + 0x2e8));
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

