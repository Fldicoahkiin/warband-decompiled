// rglText_box::focus_released()  Linux 0xdd96d0

/* rglText_box::focus_released() */

void __thiscall rglText_box::focus_released(rglText_box *this)

{
  DAT_020b01f8 = 0;
  this[0x329] = (rglText_box)0x0;
  DAT_020b5084 = 0;
  if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
    *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00dd9715. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0xc0))(this,0x10000);
  return;
}

