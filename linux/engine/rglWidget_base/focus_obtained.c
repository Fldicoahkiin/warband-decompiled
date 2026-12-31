// rglWidget_base::focus_obtained()  Linux 0xdcbc30

/* rglWidget_base::focus_obtained() */

void __thiscall rglWidget_base::focus_obtained(rglWidget_base *this)

{
  if ((DAT_020b01f8 != this) && (DAT_020b01f8 != (rglWidget_base *)0x0)) {
    (**(code **)(*(long *)DAT_020b01f8 + 0x168))();
  }
  if (this != DAT_020b01f8) {
    DAT_020b01f8 = this;
  }
  return;
}

