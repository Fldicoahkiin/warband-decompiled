// ___stack_chk_fail  macOS 0x100af0706

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000100af0706. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_100c10f70)();
  return;
}

