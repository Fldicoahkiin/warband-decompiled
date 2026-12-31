// _exit  macOS 0x100af0784

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000100af0784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__exit_100c11018)();
  return;
}

