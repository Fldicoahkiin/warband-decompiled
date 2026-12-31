// _atof  macOS 0x100af0730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double _atof(char *param_1)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = (double)(*(code *)PTR__atof_100c10fa8)();
  return dVar1;
}

