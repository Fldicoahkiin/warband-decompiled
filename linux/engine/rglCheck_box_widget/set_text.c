// rglCheck_box_widget::set_text(rglString const&)  Linux 0xddf9f0

/* rglCheck_box_widget::set_text(rglString const&) */

undefined8 __thiscall rglCheck_box_widget::set_text(rglCheck_box_widget *this,rglString *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long in_FS_OFFSET;
  undefined8 uVar4;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(code **)(*(long *)this + 0x1e0) == rglContainer_widget::clear_all) {
    plVar3 = *(long **)(this + 0x3b0);
    plVar2 = *(long **)(this + 0x3b8);
    if (plVar3 != plVar2) {
      do {
        if ((long *)*plVar3 != (long *)0x0) {
          (**(code **)(*(long *)*plVar3 + 8))();
        }
        plVar3 = plVar3 + 1;
      } while (*(long **)(this + 0x3b8) != plVar3);
      plVar2 = *(long **)(this + 0x3b0);
    }
    *(long **)(this + 0x3b8) = plVar2;
  }
  else {
    (**(code **)(*(long *)this + 0x1e0))();
  }
  uVar4 = rglWidget_base::set_text((rglWidget_base *)this,param_1);
  create_controls(this);
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

