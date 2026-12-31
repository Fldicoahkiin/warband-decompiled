// rglSlider_widget::focus_released()  Linux 0xed1880

/* rglSlider_widget::focus_released() */

void __thiscall rglSlider_widget::focus_released(rglSlider_widget *this)

{
  DAT_020b01f8 = 0;
  *(undefined4 *)(this + 0x31c) = 0;
  if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
    *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ed18c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0xc0))(this,0x10000);
  return;
}

