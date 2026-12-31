// _gethostbyname  macOS 0x100af0814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * _gethostbyname(char *param_1)

{
  hostent *phVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  phVar1 = (hostent *)(*(code *)PTR__gethostbyname_100c110d8)();
  return phVar1;
}

