// Game_screen::pop_active_window()  Linux 0xee5450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Game_screen::pop_active_window() */

void __thiscall Game_screen::pop_active_window(Game_screen *this)

{
  void *pvVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  rglString *this_00;
  rglString *prVar5;
  
  _DAT_020b0e50 = (&rgl_cur_msec)[DAT_020b0e48];
  if (DAT_020b0e40 != (long *)0x0) {
    (**(code **)(*DAT_020b0e40 + 8))();
  }
  _DAT_020b504c = 0xffffffff;
  _DAT_020b5050 = 0xff101010;
  this_00 = (rglString *)&DAT_020b1230;
  do {
    prVar5 = this_00 + 0x98;
    rglString::operator=(this_00,"");
    this_00 = prVar5;
  } while (prVar5 != (rglString *)&DAT_020b41b0);
  lVar4 = *(long *)(this + 0x130);
  _DAT_020b4484 = 0;
  _DAT_020b4488 = 0xbcf5c28f;
  _DAT_020b4480 = 0;
  DAT_020b0e40 = (long *)0x0;
  _DAT_020b5070 = 0;
  if (lVar4 == *(long *)(this + 0x138)) {
    lVar4 = *(long *)(*(long *)(this + 0x148) + -8) + 0x200;
  }
  (**(code **)(**(long **)(this + (long)*(int *)(lVar4 + -4) * 8) + 0x10))();
  pvVar1 = *(void **)(this + 0x130);
  if (pvVar1 == *(void **)(this + 0x138)) {
    ::operator_delete(pvVar1);
    lVar4 = *(long *)(this + 0x148);
    *(long *)(this + 0x148) = lVar4 + -8;
    lVar2 = *(long *)(lVar4 + -8);
    *(long *)(this + 0x138) = lVar2;
    lVar4 = lVar2 + 0x1fc;
    *(long *)(this + 0x130) = lVar4;
    *(long *)(this + 0x140) = lVar2 + 0x200;
    if (*(long *)(this + 0x110) == lVar4) {
      return;
    }
  }
  else {
    lVar4 = (long)pvVar1 + -4;
    *(long *)(this + 0x130) = lVar4;
    if (*(long *)(this + 0x110) == lVar4) {
      return;
    }
  }
  if (*(long *)(this + 0x138) == lVar4) {
    lVar4 = *(long *)(*(long *)(this + 0x148) + -8) + 0x200;
  }
  (**(code **)(**(long **)(this + (long)*(int *)(lVar4 + -4) * 8) + 0x28))();
  lVar4 = *(long *)(this + 0x130);
  if (lVar4 == *(long *)(this + 0x138)) {
    lVar4 = *(long *)(*(long *)(this + 0x148) + -8) + 0x200;
  }
  bVar3 = (bool)(**(code **)(**(long **)(this + (long)*(int *)(lVar4 + -4) * 8) + 0x58))();
  rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,bVar3);
  return;
}

