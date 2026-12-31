// rglCheck_box_widget::set_text_color(unsigned int const&)  macOS 0x100a1b6f4

void FUN_100a1b6f4(long param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x2e0) = *param_2;
  if (*(long **)(param_1 + 0x3d8) == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000100a1b717. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x3d8) + 0x180))();
  return;
}

