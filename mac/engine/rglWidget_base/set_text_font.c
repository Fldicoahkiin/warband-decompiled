// rglWidget_base::set_text_font(rglFont*)  macOS 0x10092c31c

void FUN_10092c31c(long *param_1,long param_2)

{
  param_1[0x45] = param_2;
                    /* WARNING: Could not recover jumptable at 0x00010092c32b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x178))();
  return;
}

