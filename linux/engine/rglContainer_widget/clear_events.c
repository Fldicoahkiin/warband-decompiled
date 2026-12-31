// rglContainer_widget::clear_events()  Linux 0xdd7f90

/* rglContainer_widget::clear_events() */

void __thiscall rglContainer_widget::clear_events(rglContainer_widget *this)

{
  long *plVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(this + 0x3b0);
  if (puVar2 != *(undefined8 **)(this + 0x3b8)) {
    do {
      plVar1 = (long *)*puVar2;
      puVar2 = puVar2 + 1;
      (**(code **)(*plVar1 + 0xb0))();
    } while (*(undefined8 **)(this + 0x3b8) != puVar2);
  }
  return;
}

