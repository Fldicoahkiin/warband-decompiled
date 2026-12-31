// FUN_1007b5770  macOS 0x1007b5770

void FUN_1007b5770(long *param_1,undefined8 param_2,char param_3)

{
  if (param_3 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001007b5781. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x60))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007b577b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x68))();
  return;
}

