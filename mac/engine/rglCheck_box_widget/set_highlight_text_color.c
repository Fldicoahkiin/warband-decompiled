// rglCheck_box_widget::set_highlight_text_color(unsigned int const&)  macOS 0x100a1b71c

void FUN_100a1b71c(long param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x2e4) = *param_2;
  if (*(long **)(param_1 + 0x3d8) == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000100a1b73f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x3d8) + 0x188))();
  return;
}

