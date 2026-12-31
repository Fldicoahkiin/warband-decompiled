// rglCheck_box_widget::set_text_color(unsigned int const&)  Linux 0xdd85b0

/* rglCheck_box_widget::set_text_color(unsigned int const&) */

void __thiscall rglCheck_box_widget::set_text_color(rglCheck_box_widget *this,uint *param_1)

{
  *(uint *)(this + 0x2e0) = *param_1;
  if (*(long **)(this + 0x3d8) == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00dd85c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x3d8) + 0x180))();
  return;
}

