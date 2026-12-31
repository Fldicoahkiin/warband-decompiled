// rglWidget_base::add_text_flags(unsigned int const&)  macOS 0x10092b1a6

void FUN_10092b1a6(long *param_1,uint *param_2)

{
  *(uint *)((long)param_1 + 0x2dc) = *(uint *)((long)param_1 + 0x2dc) | *param_2;
                    /* WARNING: Could not recover jumptable at 0x00010092b1b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x178))();
  return;
}

