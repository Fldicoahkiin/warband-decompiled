// Game_screen::push_active_window(int)  Linux 0xf341c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Game_screen::push_active_window(int) */

void __thiscall Game_screen::push_active_window(Game_screen *this,int param_1)

{
  int *piVar1;
  bool bVar2;
  long lVar3;
  rglString *this_00;
  rglString *prVar4;
  int local_1c;
  
  _DAT_020b0e50 = (&rgl_cur_msec)[DAT_020b0e48];
  local_1c = param_1;
  if (DAT_020b0e40 != (long *)0x0) {
    (**(code **)(*DAT_020b0e40 + 8))();
  }
  _DAT_020b504c = 0xffffffff;
  _DAT_020b5050 = 0xff101010;
  this_00 = (rglString *)&DAT_020b1230;
  do {
    prVar4 = this_00 + 0x98;
    rglString::operator=(this_00,"");
    this_00 = prVar4;
  } while (prVar4 != (rglString *)&DAT_020b41b0);
  piVar1 = *(int **)(this + 0x130);
  _DAT_020b4484 = 0;
  _DAT_020b4488 = 0xbcf5c28f;
  _DAT_020b4480 = 0;
  DAT_020b0e40 = (long *)0x0;
  _DAT_020b5070 = 0;
  if (piVar1 == (int *)(*(long *)(this + 0x140) + -4)) {
    std::deque<int,std::allocator<int>>::_M_push_back_aux<int_const&>
              ((deque<int,std::allocator<int>> *)(this + 0x100),&local_1c);
  }
  else {
    if (piVar1 != (int *)0x0) {
      *piVar1 = local_1c;
    }
    *(int **)(this + 0x130) = piVar1 + 1;
  }
  (**(code **)(**(long **)(this + (long)local_1c * 8) + 0x18))();
  lVar3 = *(long *)(this + 0x130);
  if (lVar3 == *(long *)(this + 0x138)) {
    lVar3 = *(long *)(*(long *)(this + 0x148) + -8) + 0x200;
  }
  bVar2 = (bool)(**(code **)(**(long **)(this + (long)*(int *)(lVar3 + -4) * 8) + 0x58))();
  rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,bVar2);
  return;
}

