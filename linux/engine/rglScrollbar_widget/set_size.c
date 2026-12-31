// rglScrollbar_widget::set_size(rglVec2 const&)  Linux 0xdd82e0

/* rglScrollbar_widget::set_size(rglVec2 const&) */

void __thiscall rglScrollbar_widget::set_size(rglScrollbar_widget *this,rglVec2 *param_1)

{
  long *plVar1;
  long lVar2;
  long in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 0x1b4) = *(undefined8 *)param_1;
  plVar1 = *(long **)(this + 0x2e8);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xe0))(plVar1,this);
  }
  if (*(long **)(this + 0x1c8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x1c8) + 8))();
    *(undefined8 *)(this + 0x1c8) = 0;
  }
  if (*(int *)(this + 0x6a8) == 0) {
    local_18 = *(undefined4 *)(this + 0x1b4);
    local_28 = 0;
    local_24 = 0;
    local_14 = *(undefined4 *)(this + 0x1b8);
    local_2c = 0;
    uVar3 = (**(code **)(*(long *)this + 0x148))
                      (this,&local_2c,this + 0x318,this + 0x3b0,this + 0x448,&local_28,&local_18);
    *(undefined4 *)(this + 0x1b4) = uVar3;
  }
  else {
    local_18 = *(undefined4 *)(this + 0x1b4);
    local_28 = 0;
    local_24 = 0;
    local_14 = *(undefined4 *)(this + 0x1b8);
    uVar3 = (**(code **)(*(long *)this + 0x140))
                      (this,0,this + 0x448,this + 0x3b0,this + 0x318,&local_28,&local_18);
    *(undefined4 *)(this + 0x1b8) = uVar3;
  }
  lVar2 = *(long *)(this + 0x1c8);
  *(undefined4 *)(lVar2 + 0x37c) = 0x87;
  *(undefined1 *)(lVar2 + 0x3c9) = 0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

