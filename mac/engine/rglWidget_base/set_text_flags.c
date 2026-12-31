// rglWidget_base::set_text_flags(unsigned int const&)  macOS 0x10092b190

void FUN_10092b190(long *param_1,undefined4 *param_2)

{
  *(undefined4 *)((long)param_1 + 0x2dc) = *param_2;
                    /* WARNING: Could not recover jumptable at 0x00010092b1a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x178))();
  return;
}

