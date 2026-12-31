// _difftime  macOS 0x100af077e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double _difftime(time_t param_1,time_t param_2)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af077e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = (double)(*(code *)PTR__difftime_100c11010)();
  return dVar1;
}

