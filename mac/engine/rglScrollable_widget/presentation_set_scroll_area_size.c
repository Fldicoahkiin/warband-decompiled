// rglScrollable_widget::presentation_set_scroll_area_size(rglVec2 const&)  macOS 0x10096f2ec

void FUN_10096f2ec(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  
  (**(code **)(*(long *)**(undefined8 **)(*(long *)(param_1 + 0x830) + 0x3b0) + 0xf0))();
  plVar1 = (long *)**(long **)(*(long *)(param_1 + 0x830) + 0x3b0);
  (**(code **)(*plVar1 + 0x100))(plVar1,plVar1 + 0x5a);
  *(undefined8 *)(param_1 + 0x840) = *param_2;
  (**(code **)(**(long **)(param_1 + 0x820) + 0xf0))();
  lVar2 = *(long *)(param_1 + 0x820);
  *(float *)(lVar2 + 0x6ac) = (*(float *)((long)param_2 + 4) / 0.642) * 0.31;
  plVar1 = *(long **)(lVar2 + 0x1e8);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
    *(undefined8 *)(*(long *)(param_1 + 0x820) + 0x1e8) = 0;
  }
  FUN_100937642(param_1);
  return;
}

