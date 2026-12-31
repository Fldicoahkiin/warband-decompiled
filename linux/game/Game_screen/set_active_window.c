// Game_screen::set_active_window(int)  Linux 0xf34310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Game_screen::set_active_window(int) */

void __thiscall Game_screen::set_active_window(Game_screen *this,int param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  char cVar5;
  rglString *this_00;
  rglString *prVar6;
  long lVar7;
  
  _DAT_020b0e50 = (&rgl_cur_msec)[DAT_020b0e48];
  if (DAT_020b0e40 != (long *)0x0) {
    (**(code **)(*DAT_020b0e40 + 8))();
  }
  _DAT_020b504c = 0xffffffff;
  _DAT_020b5050 = 0xff101010;
  this_00 = (rglString *)&DAT_020b1230;
  do {
    prVar6 = this_00 + 0x98;
    rglString::operator=(this_00,"");
    this_00 = prVar6;
  } while (prVar6 != (rglString *)&DAT_020b41b0);
  _DAT_020b4484 = 0;
  _DAT_020b4488 = 0xbcf5c28f;
  _DAT_020b4480 = 0;
  DAT_020b0e40 = (long *)0x0;
  _DAT_020b5070 = 0;
  cVar5 = (**(code **)(**(long **)(this + (long)param_1 * 8) + 0x50))();
  if (cVar5 != '\0') {
    lVar7 = *(long *)(this + 0x130);
    while (*(long *)(this + 0x110) != lVar7) {
      if (*(long *)(this + 0x138) == lVar7) {
        lVar7 = *(long *)(*(long *)(this + 0x148) + -8) + 0x200;
      }
      (**(code **)(**(long **)(this + (long)*(int *)(lVar7 + -4) * 8) + 0x10))();
      pvVar1 = *(void **)(this + 0x130);
      if (pvVar1 == *(void **)(this + 0x138)) {
        ::operator_delete(pvVar1);
        lVar7 = *(long *)(this + 0x148);
        *(long *)(this + 0x148) = lVar7 + -8;
        lVar3 = *(long *)(lVar7 + -8);
        *(long *)(this + 0x138) = lVar3;
        lVar7 = lVar3 + 0x1fc;
        *(long *)(this + 0x130) = lVar7;
        *(long *)(this + 0x140) = lVar3 + 0x200;
      }
      else {
        lVar7 = (long)pvVar1 + -4;
        *(long *)(this + 0x130) = lVar7;
      }
    }
    rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  }
  puVar4 = cur_presentation_container;
  if (cur_presentation_container != (undefined8 *)0x0) {
    uVar2 = *cur_presentation_container;
    cur_presentation_container = (undefined8 *)0x0;
    puVar4[1] = uVar2;
  }
  push_active_window(this,param_1);
  return;
}

