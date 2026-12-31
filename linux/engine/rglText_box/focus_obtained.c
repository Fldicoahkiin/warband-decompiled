// rglText_box::focus_obtained()  Linux 0xdd8510

/* rglText_box::focus_obtained() */

void __thiscall rglText_box::focus_obtained(rglText_box *this)

{
  if (DAT_020b01f8 != (rglText_box *)0x0) {
    if (DAT_020b01f8 == this) {
      return;
    }
    (**(code **)(*(long *)DAT_020b01f8 + 0x168))();
  }
  if (DAT_020b01f8 != this) {
    this[0x329] = (rglText_box)0x1;
    DAT_020b01f8 = this;
    *(undefined8 *)(this + 800) = (&rgl_cur_msec)[*(int *)(this + 0x318)];
    DAT_020b5084 = 1;
  }
  return;
}

