// rglScrollbar_widget::focus_released()  Linux 0xdd9680

/* rglScrollbar_widget::focus_released() */

void __thiscall rglScrollbar_widget::focus_released(rglScrollbar_widget *this)

{
  DAT_020b01f8 = 0;
  *(undefined4 *)(this + 0x6b4) = 0;
  if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
    *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00dd96c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0xc0))(this,0x10000);
  return;
}

