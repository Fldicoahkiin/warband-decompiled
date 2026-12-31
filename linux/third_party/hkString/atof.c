// hkString::atof(char const*)  Linux 0x10ff540

/* hkString::atof(char const*) */

undefined8 hkString::atof(char *param_1)

{
  double dVar1;
  
  dVar1 = strtod(param_1,(char **)0x0);
  return CONCAT44((float)dVar1,(float)dVar1);
}

