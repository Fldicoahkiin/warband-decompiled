// _ftello  macOS 0x100af0808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

off_t _ftello(FILE *param_1)

{
  off_t oVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  oVar1 = (*(code *)PTR__ftello_100c110c8)();
  return oVar1;
}

