// rglContainer_widget::remove_child(rglWidget_base*, bool const&)  Linux 0xdd8890

/* rglContainer_widget::remove_child(rglWidget_base*, bool const&) */

void __thiscall
rglContainer_widget::remove_child(rglContainer_widget *this,rglWidget_base *param_1,bool *param_2)

{
  void *__src;
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  void *pvVar6;
  
  pvVar6 = *(void **)(this + 0x3b8);
  plVar5 = *(long **)(this + 0x3b0);
  lVar3 = (long)pvVar6 - (long)plVar5 >> 3;
  if (lVar3 != 0) {
    if (param_1 == (rglWidget_base *)*plVar5) {
      lVar4 = 0;
    }
    else {
      lVar2 = 1;
      do {
        if (lVar2 == lVar3) {
          return;
        }
        lVar4 = lVar2 * 8;
        plVar1 = plVar5 + lVar2;
        lVar2 = lVar2 + 1;
      } while ((rglWidget_base *)*plVar1 != param_1);
    }
    if ((*param_2 != false) && (param_1 != (rglWidget_base *)0x0)) {
      (**(code **)(*(long *)param_1 + 8))(param_1);
      plVar5 = *(long **)(this + 0x3b0);
      pvVar6 = *(void **)(this + 0x3b8);
    }
    __src = (void *)((long)plVar5 + lVar4 + 8);
    if ((__src != pvVar6) && ((long)pvVar6 - (long)__src >> 3 != 0)) {
      memmove((void *)((long)plVar5 + lVar4),__src,(long)pvVar6 - (long)__src);
      pvVar6 = *(void **)(this + 0x3b8);
    }
    *(long *)(this + 0x3b8) = (long)pvVar6 + -8;
  }
  return;
}

