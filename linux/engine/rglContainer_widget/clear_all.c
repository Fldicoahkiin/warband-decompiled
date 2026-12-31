// rglContainer_widget::clear_all()  Linux 0xdd7ef0

/* rglContainer_widget::clear_all() */

void __thiscall rglContainer_widget::clear_all(rglContainer_widget *this)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x3b0);
  plVar1 = *(long **)(this + 0x3b8);
  if (plVar2 != plVar1) {
    do {
      if ((long *)*plVar2 != (long *)0x0) {
        (**(code **)(*(long *)*plVar2 + 8))();
      }
      plVar2 = plVar2 + 1;
    } while (*(long **)(this + 0x3b8) != plVar2);
    plVar1 = *(long **)(this + 0x3b0);
  }
  *(long **)(this + 0x3b8) = plVar1;
  return;
}

