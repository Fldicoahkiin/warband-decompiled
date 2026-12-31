// hkOstream::write(char const*, int)  Linux 0x10fc0f0

/* hkOstream::write(char const*, int) */

void hkOstream::write(char *param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x010fc0fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x30))();
  return;
}

