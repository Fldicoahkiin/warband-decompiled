// rglTab_widget::handle_event(rglWindow_event)  Linux 0xdcf580

/* rglTab_widget::handle_event(rglWindow_event) */

undefined8 __thiscall rglTab_widget::handle_event(rglTab_widget *this,int param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0;
  if (param_2 == 0x10) {
    lVar3 = *(long *)(this + 0x3d8);
    uVar4 = 0;
    if (*(long *)(this + 0x3e0) - lVar3 >> 3 != 0) {
      do {
        if (*(code **)(*(long *)this + 0x200) == rglContainer_widget::is_over_widget) {
          cVar1 = rglContainer_widget::is_over_widget
                            ((rglContainer_widget *)this,*(rglWidget_base **)(lVar3 + uVar4 * 8),
                             (rglVec2 *)&DAT_020b0200);
        }
        else {
          cVar1 = (**(code **)(*(long *)this + 0x200))();
        }
        if (cVar1 != '\0') {
          rglWindow_manager::play_click_sound((rglWindow_manager *)&rgl_window_manager);
          iVar2 = *(int *)(*(long *)(*(long *)(this + 0x3d8) + uVar4 * 8) + 0x318);
          *(int *)(this + 0x3f4) = iVar2;
          goto LAB_00dcf686;
        }
        lVar3 = *(long *)(this + 0x3d8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (ulong)(*(long *)(this + 0x3e0) - lVar3 >> 3));
    }
    iVar2 = *(int *)(this + 0x3f4);
LAB_00dcf686:
    uVar5 = 1;
    if (*(int *)(this + 0x3f0) != iVar2) {
      if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
        *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
        *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
      }
      else {
        (**(code **)(*(long *)this + 0xc0))(this,0x10000);
      }
    }
  }
  if (((byte)this[0x1c4] & 3) != 0) {
    return uVar5;
  }
  cVar1 = FUN_00dcd850(this,param_2);
  if (cVar1 != '\0') {
    uVar5 = 1;
  }
  return uVar5;
}

