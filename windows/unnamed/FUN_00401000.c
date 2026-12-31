// FUN_00401000  Windows 0x401000

void FUN_00401000(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040100b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0086bac0 + 0x44))();
  return;
}

