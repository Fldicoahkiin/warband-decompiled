// _perror  macOS 0x100af091c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _perror(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000100af091c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__perror_100c11238)();
  return;
}

