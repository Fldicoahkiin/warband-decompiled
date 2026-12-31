// rglContainer_widget::tick(float)  Linux 0xdd9800

/* rglContainer_widget::tick(float) */

void __thiscall rglContainer_widget::tick(rglContainer_widget *this,float param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  
  if (((byte)this[0x1c4] & 1) != 0) {
    return;
  }
  (**(code **)(*(long *)this + 0x20))();
  puVar2 = *(undefined8 **)(this + 0x3b0);
  if (puVar2 != *(undefined8 **)(this + 0x3b8)) {
    do {
      plVar1 = (long *)*puVar2;
      puVar2 = puVar2 + 1;
      (**(code **)(*plVar1 + 0x40))(param_1);
    } while (*(undefined8 **)(this + 0x3b8) != puVar2);
  }
  return;
}

