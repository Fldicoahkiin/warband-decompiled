// rglContainer_widget::update_children()  Linux 0xdd7f40

/* rglContainer_widget::update_children() */

void __thiscall rglContainer_widget::update_children(rglContainer_widget *this)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(this + 0x3b0);
  if (puVar2 != *(undefined8 **)(this + 0x3b8)) {
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      (**(code **)(*(long *)this + 0xe0))(this,uVar1);
    } while (*(undefined8 **)(this + 0x3b8) != puVar2);
  }
  return;
}

